// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_611220;
struct Unk_27dbef8_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_18, 0x18);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27dbef8_Data Unk_27dbef8 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100d0c7d0
void Unk_d0c7d0() {
    Unk_27dbef8.field_0 = 0x4da3a6c1e39b2904;
    Unk_27dbef8.field_8 = "WildCommon";
    Unk_27dbef8.field_10 = 0xa;
    Unk_27dbef8.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dbef8, &__dso_handle);
}
