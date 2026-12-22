// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_611220;
struct Unk_27dad58_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dad58_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dad58_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dad58_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dad58_Data, field_18, 0x18);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27dad58_Data Unk_27dad58 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100ce0650
void Unk_ce0650() {
    Unk_27dad58.field_0 = 0x761ad4382812a1a4;
    Unk_27dad58.field_8 = "bin/field/param/ground_attribute/field_attribute_table.bin";
    Unk_27dad58.field_10 = 0x3a;
    Unk_27dad58.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dad58, &__dso_handle);
}
