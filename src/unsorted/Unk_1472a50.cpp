// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f0ec4_Data {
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
};
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_27f0ec4_Data, field_194, 0x194);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_14728e0(void*) __attribute__((visibility("hidden")));
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern Unk_27f0ec4_Data Unk_27f0ec4 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7101472a50
void Unk_1472a50() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x1c) = 0xfd67dd1c92f2acc5;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x24) =
        "bin/archive/field/resident/skybox.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x2c) = 0x27;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x3c) = 0x8e7c2d7d3d5200b3;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x44) =
        "bin/field/model/buildmodel/skybox_01/";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x4c) = 0x25;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x54) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x5c) = 0xa59fad1cba51fa67;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x64) = "skybox_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x6c) = 9;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x74) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x7c) = 0x72608583c0b2a1fb;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x84) =
        "bin/archive/field/model/unit_obj_door_pc_01.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x8c) = 0x31;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x94) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0x9c) = 0x92e4e49d56f6b4bd;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xa4) =
        "bin/field/model/unit_obj/unit_obj_door_pc_01/";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xac) = 0x2d;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xb4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xbc) = 0x16efccb44ccb1e24;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xc4) =
        "unit_obj_door_pc_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xcc) = 0x13;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xd4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xdc) = 0xebee1432c2d9065c;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xe4) =
        "bin/archive/field/model/unit_obj_itemred01.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xec) = 0x30;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xf4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27f0ec4) + 0xfc) = 0xed1d0d151995eac4;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27f0ec4.field_104)) =
        "bin/field/model/unit_obj/unit_obj_itemred01/";
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_10c) = 0x2c;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_114) = 0;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_11c) = 0x664123dd0391a54f;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27f0ec4.field_124)) =
        "unit_obj_itemred01";
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_12c) = 0x12;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_134) = 0;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_13c) = 0xf035e7b1b108d70d;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27f0ec4.field_144)) =
        "bin/archive/field/model/unit_obj_itemyel01.gfpak";
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_14c) = 0x30;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_154) = 0;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_15c) = 0x569cd2804fa1ce0b;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27f0ec4.field_164)) =
        "bin/field/model/unit_obj/unit_obj_itemyel01/";
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_16c) = 0x2c;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_174) = 0;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_17c) = 0xd62ee1bfd5ca2bb2;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27f0ec4.field_184)) =
        "unit_obj_itemyel01";
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_18c) = 0x12;
    *reinterpret_cast<u64*>(Unk_27f0ec4.field_194) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_14728e0), nullptr, &__dso_handle);
    Unk_27f0ec4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27f0ec4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27f0ec4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27f0ec4.field_10 = 0;
    Unk_27f0ec4.field_c = 0;
    Unk_27f0ec4.field_18 = -1;
    Unk_27f0ec4.field_14 = static_cast<u32>(-1);
}
