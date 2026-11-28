// Scope: common
//
// The end of a TU of game/pokecamp (0x7101238d90 to 0x7101240830, the rest in
// src/unsorted/Unk_1238d90.cpp): its static initialiser. The statics it sets
// are a header's (the same constants and the same three nn::ldn addresses as
// src/unsorted/init/Unk_12433a0.cpp's, in the next TU), written the way
// tools/initgen.py writes initialisers: one placeholder struct at the address
// its code uses, the start of the TU's merged statics (the types' statics of
// the classes in Unk_1238d90.cpp follow at +0x1c).
#include <arm_neon.h>

#include <types.h>

namespace nn {
namespace ldn {
u64 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

// Four floats stored together.
struct Unk_Init_Vec4 {
    void Set(f32 x, f32 y, f32 z, f32 w) {
        float32x4_t value = {x, y, z, w};
        vst1q_f32(v, value);
    }

    f32 v[4];
};

struct Unk_27ed5a4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0xd2];
    Unk_Init_Vec4 field_ec;
    Unk_Init_Vec4 field_fc;
    Unk_Init_Vec4 field_10c;
    Unk_Init_Vec4 field_11c;
    Unk_Init_Vec4 field_12c;
    Unk_Init_Vec4 field_13c;
    Unk_Init_Vec4 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_27ed5a4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ed5a4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27ed5a4_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27ed5a4_Data, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_27ed5a4_Data, field_14c, 0x14c);

extern Unk_27ed5a4_Data Unk_27ed5a4 __attribute__((visibility("hidden")));

// 0x7101240740
void Unk_1240740_init() {
    Unk_27ed5a4.field_ec.Set(2e+04f, 0, 2e+04f, 0);
    Unk_27ed5a4.field_fc.Set(2e+03f, 0, 2e+03f, 0);
    Unk_27ed5a4.field_10c.Set(2e+04f, 0, 1.965e+04f, 0);
    u32 r0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27ed5a4.field_0 = r0;
    u32 r1 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27ed5a4.field_4 = r1;
    u32 r2 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27ed5a4.field_18 = 0xffff;
    Unk_27ed5a4.field_14 = 0xffffffff;
    Unk_27ed5a4.field_10 = 0;
    Unk_27ed5a4.field_8 = r2;
    Unk_27ed5a4.field_c = 0;
    Unk_27ed5a4.field_11c.Set(0, 0, 7e+02f, 0);
    Unk_27ed5a4.field_12c.Set(0, 0, -1.1e+03f, 0);
    Unk_27ed5a4.field_13c.Set(-1.2e+03f, 0, -2.5e+02f, 0);
    Unk_27ed5a4.field_14c.Set(1.2e+03f, 0, -2.5e+02f, 0);
}
