// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_611220;
struct Unk_27e0a78_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27e0a78_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e0a78_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e0a78_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e0a78_Data, field_18, 0x18);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27e0a78_Data Unk_27e0a78;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100eaf490
void Unk_eaf490() {
    Unk_27e0a78.field_0 = 0x1d68cc5b07165742;
    Unk_27e0a78.field_8 = "WK_EV_REAL_DAYS";
    Unk_27e0a78.field_10 = 0xf;
    Unk_27e0a78.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27e0a78, &__dso_handle);
}
