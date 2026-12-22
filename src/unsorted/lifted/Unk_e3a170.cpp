// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_611220;
struct Unk_27dfde8_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dfde8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dfde8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dfde8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dfde8_Data, field_18, 0x18);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27dfde8_Data Unk_27dfde8 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100e3a170
void Unk_e3a170() {
    Unk_27dfde8.field_0 = 0xa5963232100f7dee;
    Unk_27dfde8.field_8 = "bin/field/param/nest_hole_table/nest_hole_encount.bin";
    Unk_27dfde8.field_10 = 0x35;
    Unk_27dfde8.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dfde8, &__dso_handle);
}
