// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770fe0_Arg1 {
    u64 _0[0x29];
    u8 field_148[0x8];
};
PKMN_OFFSET_ASSERT(Unk_770fe0_Arg1, field_148, 0x148);
void Unk_770ff0(void*, void*, void*);

// 0x7100770fe0
void Unk_770fe0(void* a0, void* a1) {
    Unk_770fe0_Arg1* p1_ = static_cast<Unk_770fe0_Arg1*>(a1);
    Unk_770ff0(a0, p1_, p1_->field_148);
}
