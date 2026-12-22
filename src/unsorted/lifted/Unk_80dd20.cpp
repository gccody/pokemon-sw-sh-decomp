// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23aca58 {
    virtual ~Unk_23aca58();
    Unk_23aca58(void*);
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23aca58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aca58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aca58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23aca58, field_20, 0x20);
struct Unk_80dd20_Arg1 {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_80dd20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_80dd20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_80dd20_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_80dd20_Arg1, field_20, 0x20);

// 0x710080dd20
Unk_23aca58::Unk_23aca58(void* a0) {
    Unk_80dd20_Arg1* p1_ = static_cast<Unk_80dd20_Arg1*>(a0);
    field_8 = p1_->field_8;
    field_10 = p1_->field_10;
    field_18 = p1_->field_18;
    field_20 = p1_->field_20;
}
