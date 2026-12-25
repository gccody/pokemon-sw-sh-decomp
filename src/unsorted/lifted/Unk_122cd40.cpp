// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_27ed0e4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27ed0e4_Data, field_18, 0x18);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
float32x4_t Unk_972c70(f32, f32, f32);
extern Unk_27ed0e4_Data Unk_27ed0e4 __attribute__((visibility("hidden")));

// 0x710122cd40
void Unk_122cd40() {
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x1c) =
        float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x2c) =
        float32x4_t{2e+03f, 0.0f, 2e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x3c) =
        float32x4_t{2e+04f, 0.0f, 1.965e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x4c) =
        float32x4_t{0.0f, 0.0f, 7e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x7c) =
        float32x4_t{0.0f, 0.0f, -1.1e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x8c) =
        float32x4_t{-1.2e+03f, 0.0f, -2.5e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x9c) =
        float32x4_t{1.2e+03f, 0.0f, -2.5e+02f, 0.0f};
    Unk_27ed0e4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27ed0e4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27ed0e4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27ed0e4.field_10 = 0;
    Unk_27ed0e4.field_18 = -1;
    Unk_27ed0e4.field_14 = static_cast<u32>(-1);
    Unk_27ed0e4.field_c = 0;
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x5c) =
        float32x4_t{7.8f, 3.0f, 3.0f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ed0e4) + 0x6c) =
        Unk_972c70(5.340708f, 5.183628f, 3.1415927f);
}
