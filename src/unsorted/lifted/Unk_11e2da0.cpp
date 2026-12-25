// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_27ec3b4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0xf2];
    u8 field_10c[0x10];
    u8 field_11c[0x10];
    u8 field_12c[0x10];
    u8 field_13c[0x10];
    u8 field_14c[0x10];
    u8 field_15c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_27ec3b4_Data, field_15c, 0x15c);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern Unk_27ec3b4_Data Unk_27ec3b4 __attribute__((visibility("hidden")));

// 0x71011e2da0
void Unk_11e2da0() {
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x1c) =
        float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x2c) =
        float32x4_t{2e+03f, 0.0f, 2e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x3c) =
        float32x4_t{2e+04f, 0.0f, 1.965e+04f, 0.0f};
    Unk_27ec3b4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27ec3b4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27ec3b4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27ec3b4.field_c = 0;
    Unk_27ec3b4.field_10 = 0;
    Unk_27ec3b4.field_18 = -1;
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x6c) =
        float32x4_t{0.0f, 1.2e+02f, 3.1e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x7c) =
        float32x4_t{0.0f, 1.2e+02f, -3.1e+02f, 0.0f};
    Unk_27ec3b4.field_14 = static_cast<u32>(-1);
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x8c) =
        float32x4_t{-3.1e+02f, 1.2e+02f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x9c) =
        float32x4_t{3.1e+02f, 1.2e+02f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0xac) =
        float32x4_t{0.0f, 8e+01f, 274.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0xbc) =
        float32x4_t{0.0f, 8e+01f, -274.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0xcc) =
        float32x4_t{-274.0f, 8e+01f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0xdc) =
        float32x4_t{274.0f, 8e+01f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0xec) =
        float32x4_t{0.0f, 235.0f, 1.3e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0xfc) =
        float32x4_t{0.0f, 235.0f, -1.3e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(Unk_27ec3b4.field_10c) =
        float32x4_t{-1.3e+02f, 235.0f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(Unk_27ec3b4.field_11c) =
        float32x4_t{1.3e+02f, 235.0f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(Unk_27ec3b4.field_12c) =
        float32x4_t{0.0f, 163.0f, 3e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(Unk_27ec3b4.field_13c) =
        float32x4_t{0.0f, 163.0f, -3e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(Unk_27ec3b4.field_14c) =
        float32x4_t{-3e+02f, 163.0f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(Unk_27ec3b4.field_15c) =
        float32x4_t{3e+02f, 163.0f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x4c) =
        float32x4_t{0.0f, 55.5f, 0.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b4) + 0x5c) =
        float32x4_t{0.0f, 76.0f, 0.0f, 0.0f};
}
