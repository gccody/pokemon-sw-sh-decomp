// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ad038 {
    virtual ~Unk_23ad038();
    Unk_23ad038(void*);
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23ad038, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ad038, field_10, 0x10);
struct Unk_830dc0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_830dc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_830dc0_Arg1, field_8, 0x8);

// 0x7100830dc0
Unk_23ad038::Unk_23ad038(void* a0) {
    Unk_830dc0_Arg1* p1_ = static_cast<Unk_830dc0_Arg1*>(a0);
    field_8 = p1_->field_0;
    field_10 = p1_->field_8;
}
