// Scope: common
// The static initialiser of a file of the camp: the places of the field that other files keep too
// (src/unsorted/Unk_12400d0.cpp), nn::ldn addresses, the field's edges, and the corners of two
// squares. The statics are one placeholder struct at the address the code uses, as in
// src/unsorted/Unk_12400d0.cpp. Placeholder names: rename once they're known.
#include <arm_neon.h>

#include <types.h>

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

struct Unk_118af60_Vector {
    void Set(f32 x, f32 y, f32 z, f32 w) {
        float32x4_t value = {x, y, z, w};
        vst1q_f32(v, value);
    }

    f32 v[4];
};

struct Unk_118af60_Address {
    u32 field_0;
    u16 field_4;
};

// Eight bytes at a multiple of four (the merged statics start at one).
struct __attribute__((packed, aligned(4))) Unk_118af60_Long {
    u64 field_0;
};

struct Unk_118af60_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    Unk_118af60_Address field_1c;
    Unk_118af60_Address field_24;
    Unk_118af60_Vector field_2c[7];
    Unk_118af60_Vector field_9c[4];
    Unk_118af60_Vector field_dc[4];
    u32 field_11c;
    Unk_118af60_Long field_120;
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_118af60_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_118af60_Data, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_118af60_Data, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_118af60_Data, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_118af60_Data, field_128, 0x128);

extern Unk_118af60_Data Unk_27eb1e4 __attribute__((visibility("hidden")));

// 0x710118af60
// NON_MATCHING: one instruction. The last sixteen bytes are stored as two xzr here, as wzr, xzr and
// wzr in the original.
void Unk_118af60_init() {
    Unk_27eb1e4.field_2c[0].Set(20000.0f, 0.0f, 20000.0f, 0.0f);
    Unk_27eb1e4.field_2c[1].Set(2000.0f, 0.0f, 2000.0f, 0.0f);
    Unk_27eb1e4.field_2c[2].Set(20000.0f, 0.0f, 19650.0f, 0.0f);
    Unk_27eb1e4.field_2c[3].Set(0.0f, 0.0f, 700.0f, 0.0f);
    Unk_27eb1e4.field_2c[4].Set(0.0f, 0.0f, -1100.0f, 0.0f);
    Unk_27eb1e4.field_2c[5].Set(-1200.0f, 0.0f, -250.0f, 0.0f);
    Unk_27eb1e4.field_2c[6].Set(1200.0f, 0.0f, -250.0f, 0.0f);
    Unk_27eb1e4.field_0 = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
    Unk_27eb1e4.field_4 = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
    Unk_27eb1e4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27eb1e4.field_1c.field_4 = 0;
    Unk_27eb1e4.field_1c.field_0 = 0;
    Unk_27eb1e4.field_24.field_4 = 0xffff;
    Unk_27eb1e4.field_24.field_0 = 0xffffffff;
    Unk_27eb1e4.field_c = Unk_27eb1e4.field_2c[5].v[0] + 400.0f;
    Unk_27eb1e4.field_10 = Unk_27eb1e4.field_2c[6].v[0] + -400.0f;
    Unk_27eb1e4.field_14 = Unk_27eb1e4.field_2c[4].v[2] + 400.0f;
    Unk_27eb1e4.field_18 = Unk_27eb1e4.field_2c[3].v[2] + -500.0f;
    Unk_27eb1e4.field_9c[0].Set(318.00003f, 0.0f, -318.00003f, 0.0f);
    Unk_27eb1e4.field_9c[1].Set(-318.00003f, 0.0f, -318.00003f, 0.0f);
    Unk_27eb1e4.field_9c[2].Set(318.00003f, 0.0f, 318.00003f, 0.0f);
    Unk_27eb1e4.field_9c[3].Set(-318.00003f, 0.0f, 318.00003f, 0.0f);
    Unk_27eb1e4.field_dc[0].Set(786.00006f, 0.0f, -786.00006f, 0.0f);
    Unk_27eb1e4.field_dc[1].Set(-786.00006f, 0.0f, -786.00006f, 0.0f);
    Unk_27eb1e4.field_dc[2].Set(786.00006f, 0.0f, 786.00006f, 0.0f);
    Unk_27eb1e4.field_dc[3].Set(786.00006f, 0.0f, -786.00006f, 0.0f);
    Unk_27eb1e4.field_11c = 0;
    Unk_27eb1e4.field_120.field_0 = 0;
    Unk_27eb1e4.field_128 = 0;
}
