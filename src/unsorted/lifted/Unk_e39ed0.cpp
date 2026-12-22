// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_611220;
struct Unk_27dfdc0_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dfdc0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dfdc0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dfdc0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dfdc0_Data, field_18, 0x18);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27dfdc0_Data Unk_27dfdc0 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100e39ed0
void Unk_e39ed0() {
    Unk_27dfdc0.field_0 = 0xb6b1c324775b830a;
    Unk_27dfdc0.field_8 = "bin/field/param/nest_hole_table/nest_hole_level.bin";
    Unk_27dfdc0.field_10 = 0x33;
    Unk_27dfdc0.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dfdc0, &__dso_handle);
}
