// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1652940 {
    Unk_1652940* operator=(const Unk_1652940&);
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1652940, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1652940, field_4, 0x4);
struct Unk_1652950_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1652950_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1652950_Arg1, field_4, 0x4);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101652950
Unk_1652940* Unk_1652940::operator=(const Unk_1652940& a0) {
    void* p0 = reinterpret_cast<Unk_1652950_Arg1*>(const_cast<Unk_1652940*>(&a0))->field_4;
    void* p1 = field_4;
    field_0 = reinterpret_cast<Unk_1652950_Arg1*>(const_cast<Unk_1652940*>(&a0))->field_0;
    memcpy(p1, static_cast<const void*>(p0), 0x10);
    return this;
}
