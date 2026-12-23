// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_766530_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766530_Self, field_98, 0x98);
u32 Unk_773210(void*, u8);
void Unk_779db0(void*, u8, u16);
void Unk_77a070(void*, u8, u8);
void Unk_779f10(void*, u8, u8);

// 0x7100766530
void Unk_766530(Unk_766530_Self* a0) {
    u32 r0 = Unk_773210(a0->field_98, 0);
    if (r0 != 0) {
        if (Unk_773210(a0->field_98, 1) == r0) {
            Unk_779db0(a0->field_98, 1, 0);
            Unk_77a070(a0->field_98, 1, 0);
            Unk_779f10(a0->field_98, 1, 0);
        }
        if (Unk_773210(a0->field_98, 2) == r0) {
            Unk_779db0(a0->field_98, 2, 0);
            Unk_77a070(a0->field_98, 2, 0);
            Unk_779f10(a0->field_98, 2, 0);
        }
        if (Unk_773210(a0->field_98, 3) == r0) {
            Unk_779db0(a0->field_98, 3, 0);
            Unk_77a070(a0->field_98, 3, 0);
            Unk_779f10(a0->field_98, 3, 0);
        }
    }
    u32 r1 = Unk_773210(a0->field_98, 1);
    if (r1 != 0) {
        if (Unk_773210(a0->field_98, 2) == r1) {
            Unk_779db0(a0->field_98, 2, 0);
            Unk_77a070(a0->field_98, 2, 0);
            Unk_779f10(a0->field_98, 2, 0);
        }
        if (Unk_773210(a0->field_98, 3) == r1) {
            Unk_779db0(a0->field_98, 3, 0);
            Unk_77a070(a0->field_98, 3, 0);
            Unk_779f10(a0->field_98, 3, 0);
        }
    }
    u32 r2 = Unk_773210(a0->field_98, 2);
    if (r2 == 0) {
        return;
    }
    if (Unk_773210(a0->field_98, 3) != r2) {
        return;
    }
    Unk_779db0(a0->field_98, 3, 0);
    Unk_77a070(a0->field_98, 3, 0);
    Unk_779f10(a0->field_98, 3, 0);
}
