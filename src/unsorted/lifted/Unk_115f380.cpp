// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_115a250;
struct Unk_27ea744_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27ea744_Data, field_18, 0x18);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_115a250_call(Unk_115a250*);
extern Unk_27ea744_Data Unk_27ea744 __attribute__((visibility("hidden")));
extern u64 Unk_27ea710;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
extern u64 Unk_27ea718;

// 0x710115f380
void Unk_115f380() {
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x1c) =
        float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x2c) =
        float32x4_t{2e+03f, 0.0f, 2e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x3c) =
        float32x4_t{2e+04f, 0.0f, 1.965e+04f, 0.0f};
    Unk_27ea744.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27ea744.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27ea744.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27ea744.field_c = 0;
    Unk_27ea744.field_10 = 0;
    Unk_27ea744.field_18 = -1;
    Unk_27ea744.field_14 = static_cast<u32>(-1);
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x4c) =
        float32x4_t{0.0f, 0.0f, 7e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x5c) =
        float32x4_t{0.0f, 0.0f, -1.1e+03f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x6c) =
        float32x4_t{-1.2e+03f, 0.0f, -2.5e+02f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ea744) + 0x7c) =
        float32x4_t{1.2e+03f, 0.0f, -2.5e+02f, 0.0f};
    Unk_27ea710 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_115a250_call), &Unk_27ea710, &__dso_handle);
    Unk_27ea718 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_115a250_call), &Unk_27ea718, &__dso_handle);
}
