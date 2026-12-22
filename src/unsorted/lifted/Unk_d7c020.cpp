// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_27dd8e4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0xea];
    u8 field_104[0x8];
    u8 field_10c[0x8];
    u8 field_114[0x8];
    u8 field_11c[0x8];
    u8 field_124[0x8];
    u8 field_12c[0x8];
    u8 field_134[0x8];
    u8 field_13c[0x8];
    u8 field_144[0x8];
    u8 field_14c[0x8];
    u8 field_154[0x8];
    u8 field_15c[0x8];
    u8 field_164[0x8];
    u8 field_16c[0x8];
    u8 field_174[0x8];
    u8 field_17c[0x8];
    u8 field_184[0x8];
    u8 field_18c[0x8];
    u8 field_194[0x8];
    u8 field_19c[0x8];
    u8 field_1a4[0x8];
    u8 field_1ac[0x8];
    u8 field_1b4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_27dd8e4_Data, field_1b4, 0x1b4);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_d7beb0(void*) __attribute__((visibility("hidden")));
float32x4_t Unk_972c70(f32, f32, f32);
extern Unk_27dd8e4_Data Unk_27dd8e4 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100d7c020
void Unk_d7c020() {
    Unk_27dd8e4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27dd8e4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27dd8e4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27dd8e4.field_18 = -1;
    Unk_27dd8e4.field_10 = 0;
    Unk_27dd8e4.field_c = 0;
    Unk_27dd8e4.field_14 = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x3c) = 0xfd67dd1c92f2acc5;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x44) =
        "bin/archive/field/resident/skybox.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x54) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x4c) = 0x27;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x5c) = 0x8e7c2d7d3d5200b3;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x64) =
        "bin/field/model/buildmodel/skybox_01/";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x6c) = 0x25;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x74) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x7c) = 0xa59fad1cba51fa67;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x84) = "skybox_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x8c) = 9;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x94) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x9c) = 0x72608583c0b2a1fb;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xa4) =
        "bin/archive/field/model/unit_obj_door_pc_01.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xac) = 0x31;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xb4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xbc) = 0x92e4e49d56f6b4bd;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xc4) =
        "bin/field/model/unit_obj/unit_obj_door_pc_01/";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xcc) = 0x2d;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xd4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xdc) = 0x16efccb44ccb1e24;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xe4) =
        "unit_obj_door_pc_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xec) = 0x13;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xf4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0xfc) = 0xebee1432c2d9065c;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd8e4.field_104)) =
        "bin/archive/field/model/unit_obj_itemred01.gfpak";
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_10c) = 0x30;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_114) = 0;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_11c) = 0xed1d0d151995eac4;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd8e4.field_124)) =
        "bin/field/model/unit_obj/unit_obj_itemred01/";
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_12c) = 0x2c;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_134) = 0;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_13c) = 0x664123dd0391a54f;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd8e4.field_144)) =
        "unit_obj_itemred01";
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_14c) = 0x12;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_154) = 0;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_15c) = 0xf035e7b1b108d70d;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd8e4.field_164)) =
        "bin/archive/field/model/unit_obj_itemyel01.gfpak";
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_16c) = 0x30;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_174) = 0;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_17c) = 0x569cd2804fa1ce0b;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd8e4.field_184)) =
        "bin/field/model/unit_obj/unit_obj_itemyel01/";
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_18c) = 0x2c;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_194) = 0;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_19c) = 0xd62ee1bfd5ca2bb2;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd8e4.field_1a4)) =
        "unit_obj_itemyel01";
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_1ac) = 0x12;
    *reinterpret_cast<u64*>(Unk_27dd8e4.field_1b4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_d7beb0), nullptr, &__dso_handle);
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x1c) =
        float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27dd8e4) + 0x2c) =
        Unk_972c70(-1.5707964f, 0.0f, 0.0f);
}
