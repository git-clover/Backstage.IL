#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const char CHARSET[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";

// Added 'max_length' parameter to control the exact output size
char* encode_to_base62(const char *vendor, const char *type, const char *name, size_t max_length) {
    size_t combined_len = strlen(vendor) + strlen(type) + strlen(name) + 3;
    char *combined = malloc(combined_len);
    if (!combined) return NULL;

    snprintf(combined, combined_len, "%s/%s/%s", vendor, type, name);

    size_t len = strlen(combined);
    unsigned char *bytes = malloc(len);
    size_t max_out = len * 2 + 2;
    char *temp = malloc(max_out);

    // Allocate enough space for either the full result or your requested max_length
    size_t final_alloc = (max_length > max_out) ? max_length + 1 : max_out;
    char *output = malloc(final_alloc);

    if (!bytes || !temp || !output) {
        free(combined); free(bytes); free(temp); free(output);
        return NULL;
    }

    for (size_t i = 0; i < len; i++) {
        bytes[i] = (unsigned char)combined[i];
    }

    size_t out_count = 0;
    while (len > 0) {
        int remainder = 0;
        size_t next_len = 0;

        for (size_t i = 0; i < len; i++) {
            int current = remainder * 256 + bytes[i];
            int digit = current / 62;
            remainder = current % 62;

            if (next_len > 0 || digit > 0) {
                bytes[next_len++] = (unsigned char)digit;
            }
        }
        temp[out_count++] = CHARSET[remainder];
        len = next_len;
    }

    // Reverse into output
    for (size_t i = 0; i < out_count; i++) {
        output[i] = temp[out_count - 1 - i];
    }
    output[out_count] = '\0';

    // --- NEW: Enforce exact character limit ---
    if (max_length > 0) {
        if (out_count > max_length) {
            // If it's too long, chop it off at max_length
            output[max_length] = '\0';
        } else if (out_count < max_length) {
            // If it's too short, pad the end with '0's
            for (size_t i = out_count; i < max_length; i++) {
                output[i] = '0';
            }
            output[max_length] = '\0';
        }
    }

    free(combined);
    free(bytes);
    free(temp);

    return output;
}

int main(int argc, char *argv[]) {
    const char *vendor = argv[1];
    const char *type   = argv[2];
    const char *name   = argv[3];
    char *result = encode_to_base62(vendor, type, name, 16);

    if (result != NULL) {
        printf("16-Char Base62 Result: %s\n", result);
        free(result);
    }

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
