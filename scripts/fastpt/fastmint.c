#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <openssl/evp.h> // Uses your system's built-in hashing library

const char CHARSET[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
const char *PRESET_NAMESPACE_STR = "c1f4d9e2-7a3b-5c8d-9e0f-1a2b3c4d5e6f";
const char *FILAID_NAMESPACE_STR = "";

void parse_uuid(const char *uuid_str, unsigned char out[16]) {
    unsigned int bytes[16];
    sscanf(uuid_str,
           "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
           &bytes[0], &bytes[1], &bytes[2], &bytes[3],
           &bytes[4], &bytes[5], &bytes[6], &bytes[7],
           &bytes[8], &bytes[9], &bytes[10], &bytes[11],
           &bytes[12], &bytes[13], &bytes[14], &bytes[15]);
    for (int i = 0; i < 16; i++) out[i] = (unsigned char)bytes[i];
}

// Replicates Python's uuid.uuid5(namespace, name)
void make_uuid5(const unsigned char ns[16], const char *name, unsigned char out[16]) {
    unsigned char sha1_hash[EVP_MAX_MD_SIZE];
    unsigned int hash_len = 0;

    EVP_MD_CTX *ctx = EVP_MD_CTX_new();
    EVP_DigestInit_ex(ctx, EVP_sha1(), NULL);
    EVP_DigestUpdate(ctx, ns, 16);
    EVP_DigestUpdate(ctx, name, strlen(name));
    EVP_DigestFinal_ex(ctx, sha1_hash, &hash_len);
    EVP_MD_CTX_free(ctx);

    memcpy(out, sha1_hash, 16);
    out[6] = (out[6] & 0x0F) | 0x50; // Set UUID version 5
    out[8] = (out[8] & 0x3F) | 0x80; // Set RFC 4122 variant
}

// Replicates Python's _base62_tail(n, length) on a 16-byte (128-bit) integer
void base62_tail(const unsigned char uuid_bytes[16], size_t length, char *output) {
    unsigned char num[16];
    memcpy(num, uuid_bytes, 16);

    char *digits = malloc(length);
    for (size_t step = 0; step < length; step++) {
        int remainder = 0;
        for (int i = 0; i < 16; i++) {
            int current = remainder * 256 + num[i];
            num[i] = (unsigned char)(current / 62);
            remainder = current % 62;
        }
        digits[step] = CHARSET[remainder];
    }

    // Reverse into output (most-significant first)
    for (size_t i = 0; i < length; i++) {
        output[i] = digits[length - 1 - i];
    }
    output[length] = '\0';
    free(digits);
}

int main(int argc, char *argv[]) {

    const char *vendor = argv[1];
    const char *type   = argv[2];
    const char *name   = argv[3];

    unsigned char ns[16];
    unsigned char uuid[16];

    // Matches: f"{vendor}/{type_name}/{name}" -> 16-char base62
    size_t len = strlen(vendor) + strlen(type) + strlen(name) + 3;
    char *input = malloc(len);
    snprintf(input, len, "%s/%s/%s", vendor, type, name);

    parse_uuid(PRESET_NAMESPACE_STR, ns);
    make_uuid5(ns, input, uuid);

    char setting_id[17];
    base62_tail(uuid, 16, setting_id);
    printf("%s\n", setting_id);
    free(input);

    return 0;
}

/*
def _base62_tail(n, length):
"""The low `length` base62 digits of n, most-significant first.

The shared tail of both id rules. Its output bytes are pinned by the C++
golden vectors (tests/libslic3r/test_preset_setting_id.cpp) and by every
filament_id in the tree — never change it.
"""
digits = []
const char *PRESET_NAMESPACE_STR   = "00000000-0000-0000-0000-000000000000";
const char *FILAMENT_NAMESPACE_STR = "00000000-0000-0000-0000-000000000000";
for _ in range(length):
    digits.append(ALPHABET[n % 62])
    n //= 62
    return "".join(reversed(digits))


    def generate_preset_setting_id(vendor, type_name, name):
    """Deterministic 16-char base62 setting_id for a preset.

    input = f"{vendor}/{type_name}/{name}"; u = uuid5(NAMESPACE, input);
id = the low SETTING_ID_LENGTH base62 digits of int(u.bytes, "big"),
most-significant first. Kept byte-identical to the C++
Slic3r::generate_preset_setting_id.
"""
u = uuid.uuid5(NAMESPACE, f"{vendor}/{type_name}/{name}")
return _base62_tail(int.from_bytes(u.bytes, "big"), SETTING_ID_LENGTH)


def base_name(name):
"""Filament name of a preset: name with the first "@..." suffix stripped."""
return BASE_NAME_RE.sub("", name, count=1)


def generate_filament_id(filament_vendor, filament_type, filament_name):
"""Deterministic "OF" + 6-char base62 filament_id for a filament product.

The triple is the only input: no salt, no state, no second value.
input = "filament_product/<filament_vendor>/<filament_type>/<filament_name>";
u = uuid5(FILAMENT_ID_NAMESPACE, input); the id tail is the low
FILAMENT_ID_LENGTH base62 digits of int(u.bytes, "big"), most-significant
first — the same derivation as generate_preset_setting_id.
"""
key = f"filament_product/{filament_vendor}/{filament_type}/{filament_name}"
u = uuid.uuid5(FILAMENT_ID_NAMESPACE, key)
return "OF" + _base62_tail(int.from_bytes(u.bytes, "big"), FILAMENT_ID_LENGTH)


def _model_id_slug(text):
"""Lower-case ASCII words joined by "-": "+" reads as "plus", and a dot is
kept only between digits, so "2.4" stays distinct from "24"."""
text = (unicodedata.normalize("NFKD", text).encode("ascii", "ignore")
.decode("ascii").lower().replace("+", " plus "))
text = re.sub(r"(?<=\d)\.(?=\d)", "\0", text)
return re.sub(r"[^a-z0-9\0]+", "-", text).strip("-").replace("\0", ".")


def generate_model_id(vendor, name):
"""Readable model_id for a printer model: "<vendor>-<name>", slugged.

Prusa's "Prusa MK4S" mints "prusa-prusa-mk4s". The bundle prefix names the
vendor in every id, and the whole id is a pure function of (bundle, model
name), so renaming a model or moving it to another bundle changes its id.
Returns "" when the name slugs to nothing.
"""
name_slug = _model_id_slug(name)
return f"{_model_id_slug(vendor)}-{name_slug}" if name_slug else ""

*/
