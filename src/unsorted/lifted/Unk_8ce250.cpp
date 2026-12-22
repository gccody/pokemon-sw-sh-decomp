// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ce0d0;
struct Unk_27d1988_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27d1988_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d1988_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d1988_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d1988_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d1988_Data, field_20, 0x20);
struct Unk_27d19b0_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27d19b0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d19b0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d19b0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d19b0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d19b0_Data, field_20, 0x20);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_8ce0d0_call(Unk_8ce0d0*);
void Unk_8ce110() __attribute__((visibility("hidden")));
void Unk_8ce1b0() __attribute__((visibility("hidden")));
extern u64 Unk_27d1980;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
extern Unk_27d1988_Data Unk_27d1988;
extern Unk_27d19b0_Data Unk_27d19b0;

// 0x71008ce250
void Unk_8ce250() {
    Unk_27d1980 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_8ce0d0_call), &Unk_27d1980, &__dso_handle);
    Unk_27d1988.field_18 = 0;
    Unk_27d1988.field_20 = 0;
    Unk_27d1988.field_0 = 0;
    Unk_27d1988.field_8 = 0;
    Unk_27d1988.field_10 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_8ce110), nullptr, &__dso_handle);
    Unk_27d19b0.field_0 = 0;
    Unk_27d19b0.field_18 = 0;
    Unk_27d19b0.field_20 = 0;
    Unk_27d19b0.field_8 = 0;
    Unk_27d19b0.field_10 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_8ce1b0), nullptr, &__dso_handle);
}
