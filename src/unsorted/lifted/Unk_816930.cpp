// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23aca98 {
    virtual ~Unk_23aca98();
    Unk_23aca98(void*);
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23aca98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aca98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aca98, field_18, 0x18);
struct Unk_816930_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_816930_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_816930_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_816930_Arg1, field_10, 0x10);

// 0x7100816930
Unk_23aca98::Unk_23aca98(void* a0) {
    Unk_816930_Arg1* p1_ = static_cast<Unk_816930_Arg1*>(a0);
    field_8 = p1_->field_0;
    field_10 = p1_->field_8;
    field_18 = p1_->field_10;
}
