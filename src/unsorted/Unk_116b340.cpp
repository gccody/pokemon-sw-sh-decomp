// Scope: common
// The static initialisers of three files that include the same headers: three places of the field,
// the files of its skybox and items (the same twelve as src/unsorted/init/Unk_deddd0.cpp), and
// nn::ldn addresses. The statics are one placeholder struct at the address the code uses, as in
// src/unsorted/Unk_12400d0.cpp. The arrays' destructors are in src/unsorted/releases. Placeholder
// names: rename once they're known.
#include <arm_neon.h>

#include <types.h>

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

struct Unk_116b340_Vector {
    void Set(f32 x, f32 y, f32 z, f32 w) {
        float32x4_t value = {x, y, z, w};
        vst1q_f32(v, value);
    }

    f32 v[4];
};

// A file: its path's hash, the path and its length, and the resource once it's loaded. The merged
// statics start at a multiple of four, so the file does here.
struct __attribute__((packed, aligned(4))) Unk_116b340_File {
    void Set(u64 hash, const char* path, u64 length) {
        field_0 = hash;
        field_8 = path;
        field_10 = length;
        field_18 = nullptr;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
PKMN_SIZE_ASSERT(Unk_116b340_File, 0x20);

struct Unk_116b340_Address {
    u32 field_0;
    u16 field_4;
};

struct Unk_116b340_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    Unk_116b340_Address field_c;
    Unk_116b340_Address field_14;
    Unk_116b340_Vector vectors[3];
    Unk_116b340_File files[12];
};
PKMN_OFFSET_ASSERT(Unk_116b340_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_116b340_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_116b340_Data, vectors, 0x1c);
PKMN_OFFSET_ASSERT(Unk_116b340_Data, files, 0x4c);

namespace {

// Release: the files' destructor.
template <void (*Release)(void*)>
void Unk_116b340_Init(Unk_116b340_Data& data) {
    data.vectors[0].Set(20000.0f, 0.0f, 20000.0f, 0.0f);
    data.vectors[1].Set(2000.0f, 0.0f, 2000.0f, 0.0f);
    data.vectors[2].Set(20000.0f, 0.0f, 19650.0f, 0.0f);
    data.files[0].Set(0xfd67dd1c92f2acc5, "bin/archive/field/resident/skybox.gfpak", 39);
    data.files[1].Set(0x8e7c2d7d3d5200b3, "bin/field/model/buildmodel/skybox_01/", 37);
    data.files[2].Set(0xa59fad1cba51fa67, "skybox_01", 9);
    data.files[3].Set(0x72608583c0b2a1fb, "bin/archive/field/model/unit_obj_door_pc_01.gfpak", 49);
    data.files[4].Set(0x92e4e49d56f6b4bd, "bin/field/model/unit_obj/unit_obj_door_pc_01/", 45);
    data.files[5].Set(0x16efccb44ccb1e24, "unit_obj_door_pc_01", 19);
    data.files[6].Set(0xebee1432c2d9065c, "bin/archive/field/model/unit_obj_itemred01.gfpak", 48);
    data.files[7].Set(0xed1d0d151995eac4, "bin/field/model/unit_obj/unit_obj_itemred01/", 44);
    data.files[8].Set(0x664123dd0391a54f, "unit_obj_itemred01", 18);
    data.files[9].Set(0xf035e7b1b108d70d, "bin/archive/field/model/unit_obj_itemyel01.gfpak", 48);
    data.files[10].Set(0x569cd2804fa1ce0b, "bin/field/model/unit_obj/unit_obj_itemyel01/", 44);
    data.files[11].Set(0xd62ee1bfd5ca2bb2, "unit_obj_itemyel01", 18);
    __cxa_atexit(Release, nullptr, &__dso_handle);
    data.field_0 = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
    data.field_4 = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
    data.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    data.field_c.field_4 = 0;
    data.field_c.field_0 = 0;
    data.field_14.field_4 = 0xffff;
    data.field_14.field_0 = 0xffffffff;
}

}  // namespace

void Unk_116b1d0(void*) __attribute__((visibility("hidden")));
void Unk_1182c10(void*) __attribute__((visibility("hidden")));
void Unk_11bb4e0(void*) __attribute__((visibility("hidden")));
extern Unk_116b340_Data Unk_27eaa84 __attribute__((visibility("hidden")));
extern Unk_116b340_Data Unk_27eb014 __attribute__((visibility("hidden")));
extern Unk_116b340_Data Unk_27ebdc4 __attribute__((visibility("hidden")));

// 0x710116b340
void Unk_116b340_init() {
    Unk_116b340_Init<Unk_116b1d0>(Unk_27eaa84);
}

// 0x7101182d80
void Unk_1182d80_init() {
    Unk_116b340_Init<Unk_1182c10>(Unk_27eb014);
}

// 0x71011bb650
void Unk_11bb650_init() {
    Unk_116b340_Init<Unk_11bb4e0>(Unk_27ebdc4);
}
