// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1046490;
struct Unk_27e36a4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27e36a4_Data, field_18, 0x18);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_1046490_call(Unk_1046490*);
extern Unk_27e36a4_Data Unk_27e36a4 __attribute__((visibility("hidden")));
extern bool Unk_27e3668;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71010475e0
void Unk_10475e0() {
    Unk_27e36a4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27e36a4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27e36a4.field_10 = -1;
    Unk_27e36a4.field_8 = r0;
    Unk_27e36a4.field_c = static_cast<u32>(-1);
    Unk_27e36a4.field_18 = 0;
    Unk_27e36a4.field_14 = 0;
    Unk_27e3668 = false;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_1046490_call), &Unk_27e3668, &__dso_handle);
}
