// Scope: common
// The start values of what the field's constants hold: the addresses of a connection, three
// angles and the names of the files that stay loaded.
#include <nn/util.h>
#include <types.h>

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

#pragma pack(push, 4)
// A name with its hash (64-bit FNV-1a).
struct Unk_ca52b0_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_27da5fc_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u32 _18;
    u32 field_1c;
    u16 field_20;
    s32 field_24;
    u16 field_28;
    Unk_ca52b0_Name field_2c[12];
};
#pragma pack(pop)
PKMN_OFFSET_ASSERT(Unk_27da5fc_Data, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_27da5fc_Data, field_2c, 0x2c);
PKMN_SIZE_ASSERT(Unk_27da5fc_Data, 0x1ac);

extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
void Unk_ca5140(void*) __attribute__((visibility("hidden")));
extern Unk_27da5fc_Data Unk_27da5fc __attribute__((visibility("hidden")));

inline f32 Unk_Radians(f32 degrees) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees;
}

// 0x7100ca52b0
void Unk_ca52b0() {
    Unk_27da5fc_Data& data = Unk_27da5fc;
    data.field_2c[0] = {0xfd67dd1c92f2acc5, "bin/archive/field/resident/skybox.gfpak", 0x27, 0};
    data.field_2c[1] = {0x8e7c2d7d3d5200b3, "bin/field/model/buildmodel/skybox_01/", 0x25, 0};
    data.field_2c[2] = {0xa59fad1cba51fa67, "skybox_01", 9, 0};
    data.field_2c[3] = {0x72608583c0b2a1fb, "bin/archive/field/model/unit_obj_door_pc_01.gfpak",
                        0x31, 0};
    data.field_2c[4] = {0x92e4e49d56f6b4bd, "bin/field/model/unit_obj/unit_obj_door_pc_01/", 0x2d,
                        0};
    data.field_2c[5] = {0x16efccb44ccb1e24, "unit_obj_door_pc_01", 0x13, 0};
    data.field_2c[6] = {0xebee1432c2d9065c, "bin/archive/field/model/unit_obj_itemred01.gfpak",
                        0x30, 0};
    data.field_2c[7] = {0xed1d0d151995eac4, "bin/field/model/unit_obj/unit_obj_itemred01/", 0x2c,
                        0};
    data.field_2c[8] = {0x664123dd0391a54f, "unit_obj_itemred01", 0x12, 0};
    data.field_2c[9] = {0xf035e7b1b108d70d, "bin/archive/field/model/unit_obj_itemyel01.gfpak",
                        0x30, 0};
    data.field_2c[10] = {0x569cd2804fa1ce0b, "bin/field/model/unit_obj/unit_obj_itemyel01/", 0x2c,
                         0};
    data.field_2c[11] = {0xd62ee1bfd5ca2bb2, "unit_obj_itemyel01", 0x12, 0};
    __cxa_atexit(&Unk_ca5140, nullptr, &__dso_handle);
    data.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    data.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    data.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    data.field_20 = 0;
    data.field_1c = 0;
    data.field_28 = 0xffff;
    data.field_24 = -1;
    data.field_c = Unk_Radians(47.0f);
    data.field_10 = Unk_Radians(29.0f);
    data.field_14 = Unk_Radians(25.0f);
}
