// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_84fdc0_Arg2 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_84fdc0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84fdc0_Arg2, field_8, 0x8);
void Unk_84fdf0(void*, void*, void*);
void Unk_850000(void*, void*);

// 0x710084fdc0
void Unk_84fdc0(void* a0, void*, void* a2) {
    Unk_84fdc0_Arg2* p2_ = static_cast<Unk_84fdc0_Arg2*>(a2);
    Unk_84fdf0(a0, p2_->field_0, p2_->field_8);
    Unk_850000(a0, p2_->field_0);
}
