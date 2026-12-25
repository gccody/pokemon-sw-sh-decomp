// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a4130_Arg1 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a4130_Arg1, field_10, 0x10);
struct Unk_NodeKey;
void Unk_3a4140(void*, const Unk_NodeKey&);

// 0x71003a4130
void Unk_3a4130(void* a0, void* a1) {
    Unk_3a4130_Arg1* p1_ = static_cast<Unk_3a4130_Arg1*>(a1);
    Unk_3a4140(a0, reinterpret_cast<const Unk_NodeKey&>(p1_->field_10));
}
