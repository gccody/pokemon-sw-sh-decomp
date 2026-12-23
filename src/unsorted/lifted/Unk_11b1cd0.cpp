// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

struct Unk_27eba74_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    f32 field_c;
    u8 _10[0x4];
    u32 field_14;
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_27eba74_Data, field_20, 0x20);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern Unk_27eba74_Data Unk_27eba74 __attribute__((visibility("hidden")));

// 0x71011b1cd0
void Unk_11b1cd0() {
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x2c) =
        float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x3c) =
        float32x4_t{2e+03f, 0.0f, 2e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x4c) =
        float32x4_t{2e+04f, 0.0f, 1.965e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x5c) =
        float32x4_t{0.0f, 0.0f, 7e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x6c) =
        float32x4_t{0.0f, 0.0f, -1.1e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x7c) =
        float32x4_t{-1.2e+03f, 0.0f, -2.5e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27eba74) + 0x8c) =
        float32x4_t{1.2e+03f, 0.0f, -2.5e+02f, 0.0f};
    Unk_27eba74.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27eba74.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27eba74.field_20 = -1;
    Unk_27eba74.field_8 = r0;
    Unk_27eba74.field_18 = 0;
    Unk_27eba74.field_14 = 0;
    Unk_27eba74.field_1c = static_cast<u32>(-1);
    Unk_27eba74.field_c = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 1.2e+02f;
}
