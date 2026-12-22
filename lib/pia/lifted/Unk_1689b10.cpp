// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_168f1e0_arg1 {
    bool Unk_1689b10();
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0xf];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168f1e0_arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_168f1e0_arg1, field_18, 0x18);
bool Unk_16936b0(void*);

// 0x7101689b10
bool Unk_168f1e0_arg1::Unk_1689b10() {
    if (field_8 == 0) {
        return false;
    }
    void* p0 = field_18;
    if (p0 == nullptr) {
        return false;
    }
    return Unk_16936b0(p0);
}
