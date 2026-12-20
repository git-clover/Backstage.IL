#ifndef MYPYC_NATIVE_H
#define MYPYC_NATIVE_H
#include <Python.h>
#include <CPy.h>
#ifndef MYPYC_DECLARED_tuple_T3OOO
#define MYPYC_DECLARED_tuple_T3OOO
typedef struct tuple_T3OOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
} tuple_T3OOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2OO
#define MYPYC_DECLARED_tuple_T2OO
typedef struct tuple_T2OO {
    PyObject *f0;
    PyObject *f1;
} tuple_T2OO;
#endif

#ifndef MYPYC_DECLARED_tuple_T4OOOO
#define MYPYC_DECLARED_tuple_T4OOOO
typedef struct tuple_T4OOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
} tuple_T4OOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T1O
#define MYPYC_DECLARED_tuple_T1O
typedef struct tuple_T1O {
    PyObject *f0;
} tuple_T1O;
#endif

#ifndef MYPYC_DECLARED_tuple_T4CIOO
#define MYPYC_DECLARED_tuple_T4CIOO
typedef struct tuple_T4CIOO {
    char f0;
    CPyTagged f1;
    PyObject *f2;
    PyObject *f3;
} tuple_T4CIOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T0
#define MYPYC_DECLARED_tuple_T0
typedef struct tuple_T0 {
    int empty_struct_error_flag;
} tuple_T0;
#endif

#ifndef MYPYC_DECLARED_tuple_T8OOOOOOOO
#define MYPYC_DECLARED_tuple_T8OOOOOOOO
typedef struct tuple_T8OOOOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
    PyObject *f6;
    PyObject *f7;
} tuple_T8OOOOOOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T6OOOOOO
#define MYPYC_DECLARED_tuple_T6OOOOOO
typedef struct tuple_T6OOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
} tuple_T6OOOOOO;
#endif

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} fastpt___DuplicateKeyErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m_PRINT_CONFIG_CPP;
    PyObject *_source;
    PyObject *_members;
} fastpt____variant_scheme_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___members__variant_scheme_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_source;
    PyObject *_enum_map;
    PyObject *_rewrites;
} fastpt____variant_names_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___enum_map__variant_names_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___rewrites__variant_names_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__vendor_dir;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__sub;
    PyObject *m___mypyc_generator_frame_attribute__root;
    PyObject *m___mypyc_temp__2_fastpt___iter_profile_files_gen_0;
    PyObject *m___mypyc_temp__2_fastpt___iter_profile_files_gen_1;
    PyObject *m___mypyc_temp__2_fastpt___iter_profile_files_gen_2;
} fastpt___iter_profile_files_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
} fastpt___check_filament_ids_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__0_check_filament_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__1_check_filament_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__2_check_filament_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__profiles_dir;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__vendor;
    PyObject *m___mypyc_temp__2_fastpt___iter_machine_models_gen_0;
    PyObject *m___mypyc_temp__2_fastpt___iter_machine_models_gen_1;
} fastpt___iter_machine_models_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
} fastpt____variant_presets_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    PyObject *m___mypyc_generator_frame_attribute__profiles_dir;
    PyObject *m___mypyc_generator_frame_attribute__vendor;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__presets;
    PyObject *m___mypyc_generator_frame_attribute__library;
    PyObject *m___mypyc_generator_frame_attribute__ptype;
    PyObject *m___mypyc_generator_frame_attribute__ofl_presets;
    PyObject *m___mypyc_generator_frame_attribute__cache;
    PyObject *m___mypyc_temp__2_fastpt____variant_presets_gen_0;
    PyObject *m___mypyc_temp__2_fastpt____variant_presets_gen_1;
} fastpt____variant_presets_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__3__variant_presets_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_key;
    PyObject *_value;
    PyObject *_line;
} fastpt___insert_key_line_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___line_insert_key_line_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_new_value;
} fastpt___replace_key_value_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__4_replace_key_value_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_new_id;
} fastpt___write_filament_id_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__5_write_filament_id_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_old_id;
    PyObject *_new_id;
} fastpt___rewrite_filament_id_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__6_rewrite_filament_id_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
} fastpt___generate_filament_ids_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__7_generate_filament_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_edits;
    PyObject *_new_id;
    PyObject *_path;
    PyObject *_sid;
    PyObject *_typo;
    PyObject *_apply;
} fastpt___generate_setting_ids_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__8_generate_setting_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *_new;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__9_generate_setting_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *_old;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__10_generate_setting_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *_new;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__11_generate_setting_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *_new;
    PyObject *_old;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__12_generate_setting_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m__edits;
    PyObject *m__path;
    vectorcallfunc vectorcall;
} fastpt___apply_generate_setting_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_new_id;
    PyObject *_old_id;
} fastpt___generate_model_ids_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *_new;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__13_generate_model_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *_new;
    PyObject *_old;
    vectorcallfunc vectorcall;
} fastpt_____mypyc_lambda__14_generate_model_ids_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__directory;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__root;
    PyObject *m___mypyc_temp__2_fastpt____walk_json_gen_0;
    PyObject *m___mypyc_temp__2_fastpt____walk_json_gen_1;
} fastpt____walk_json_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_arrays;
    PyObject *_fit;
    PyObject *_apply;
} fastpt___fix_variant_arrays_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___fit_fix_variant_arrays_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m__arrays;
    vectorcallfunc vectorcall;
} fastpt___apply_fix_variant_arrays_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_instantiated;
} fastpt____flatten_presets_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___instantiated__flatten_presets_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_new_printers;
    PyObject *_shares_variant;
} fastpt___legacy_compatible_printers_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___shares_variant_legacy_compatible_printers_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_code;
} fastpt____gcode_diff_section_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___code__gcode_diff_section_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_profiles_dir;
    PyObject *_blobs;
    PyObject *_load;
} fastpt___gcode_diff_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___load_gcode_diff_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_profiles_dir;
    PyObject *_blobs;
    PyObject *_index_version;
} fastpt___version_check_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___index_version_version_check_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_commands;
    PyObject *_add;
} fastpt___build_parser_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} fastpt___add_build_parser_objObject;

#endif
