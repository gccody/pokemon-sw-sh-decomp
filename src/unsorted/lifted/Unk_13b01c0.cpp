// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13b01c0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13b01c0_Arg1, field_8, 0x8);
bool Unk_136d3c0(void*);

// 0x71013b01c0
u64 Unk_13b01c0(void*, void* a1) {
    Unk_13b01c0_Arg1* p1_ = static_cast<Unk_13b01c0_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    return Unk_136d3c0(&l0);
}
