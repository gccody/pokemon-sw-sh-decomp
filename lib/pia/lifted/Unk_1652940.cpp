// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1652940 {
    Unk_1652940();
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1652940, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1652940, field_4, 0x4);
extern "C" void* memset(void*, int, unsigned long);

// 0x7101652940
Unk_1652940::Unk_1652940() {
    void* p0 = field_4;
    field_0 = 0;
    memset(p0, 0, 0x10);
}
