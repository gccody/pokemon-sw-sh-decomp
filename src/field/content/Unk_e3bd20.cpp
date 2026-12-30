// Scope: common
// The file names of this TU's statics: the field's resident skybox and three
// unit objects (a door and two items), each an archive, the directory of its
// model and the model's name, and the Pokémon Center's recovery parameters.
// Its static initialiser (0x7100e3be90) and the array's destructor
// (0x7100e3bd20, internal like the compiler's __cxx_global_array_dtor),
// written out as functions: the names' destructor is Unk_611220_call, a free
// function here, so the compiler's own wouldn't call it. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "field/content/Unk_e3b230.h"

Unk_e3bd20_Names Unk_27dff10;

// 0x7100e3bd20 (Shield 0x7100e3bd50)
// The array's destructor (Unk_611220_call on each, inlined, last
// first).
static void Unk_e3bd20(void*) {
    for (Unk_e3b230_Name* name = Unk_27dff10.field_20 + 12; name != Unk_27dff10.field_20;) {
        --name;
        if (name->field_18 != nullptr) {
            static_cast<Unk_239a458*>(name->field_18)->vf5();
            name->field_18 = nullptr;
        }
    }
}

static inline void Unk_e3bd20_Set(Unk_e3b230_Name& name, u64 hash, const char* path, u64 size) {
    name.field_0 = hash;
    name.field_8 = path;
    name.field_10 = size;
    name.field_18 = nullptr;
}

// 0x7100e3be90 (Shield 0x7100e3bec0)
void Unk_e3be90_init() {
    Unk_e3bd20_Set(Unk_27dff10.field_20[0], 0xfd67dd1c92f2acc5,
                   "bin/archive/field/resident/skybox.gfpak", 0x27);
    Unk_e3bd20_Set(Unk_27dff10.field_20[1], 0x8e7c2d7d3d5200b3,
                   "bin/field/model/buildmodel/skybox_01/", 0x25);
    Unk_e3bd20_Set(Unk_27dff10.field_20[2], 0xa59fad1cba51fa67, "skybox_01", 9);
    Unk_e3bd20_Set(Unk_27dff10.field_20[3], 0x72608583c0b2a1fb,
                   "bin/archive/field/model/unit_obj_door_pc_01.gfpak", 0x31);
    Unk_e3bd20_Set(Unk_27dff10.field_20[4], 0x92e4e49d56f6b4bd,
                   "bin/field/model/unit_obj/unit_obj_door_pc_01/", 0x2d);
    Unk_e3bd20_Set(Unk_27dff10.field_20[5], 0x16efccb44ccb1e24, "unit_obj_door_pc_01", 0x13);
    Unk_e3bd20_Set(Unk_27dff10.field_20[6], 0xebee1432c2d9065c,
                   "bin/archive/field/model/unit_obj_itemred01.gfpak", 0x30);
    Unk_e3bd20_Set(Unk_27dff10.field_20[7], 0xed1d0d151995eac4,
                   "bin/field/model/unit_obj/unit_obj_itemred01/", 0x2c);
    Unk_e3bd20_Set(Unk_27dff10.field_20[8], 0x664123dd0391a54f, "unit_obj_itemred01", 0x12);
    Unk_e3bd20_Set(Unk_27dff10.field_20[9], 0xf035e7b1b108d70d,
                   "bin/archive/field/model/unit_obj_itemyel01.gfpak", 0x30);
    Unk_e3bd20_Set(Unk_27dff10.field_20[10], 0x569cd2804fa1ce0b,
                   "bin/field/model/unit_obj/unit_obj_itemyel01/", 0x2c);
    Unk_e3bd20_Set(Unk_27dff10.field_20[11], 0xd62ee1bfd5ca2bb2, "unit_obj_itemyel01", 0x12);
    __cxa_atexit(Unk_e3bd20, nullptr, &__dso_handle);
    Unk_e3bd20_Set(Unk_27dff10.field_0, 0x5c333558fbca99e5,
                   "bin/field/param/pokecenter/recovery.bin", 0x27);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_611220_call), &Unk_27dff10.field_0,
                 &__dso_handle);
}
