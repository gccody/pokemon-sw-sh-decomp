// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_245b538 {
    void vf9();
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245b538, field_10, 0x10);
extern "C" void* memset(void*, int, unsigned long);

// 0x7101686e00
void Unk_1686e00(void* a0) {
    static_cast<Unk_245b538*>(a0)->vf9();
    memset(static_cast<Unk_245b538*>(a0)->field_10, 0, 0x168);
}
