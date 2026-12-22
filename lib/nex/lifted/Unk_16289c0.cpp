// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16289c0_Arg1_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_16289c0_Arg1 {
    u64 _0[0x18];
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x18];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_16289c0_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16289c0_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16289c0_Arg1, field_e8, 0xe8);

// 0x71016289c0
bool Unk_16289c0(void*, void* a1) {
    Unk_16289c0_Arg1* p1_ = static_cast<Unk_16289c0_Arg1*>(a1);
    reinterpret_cast<Unk_16289c0_Arg1_e8*>(&p1_->field_e8)->vf2();
    u32 v0 = p1_->field_c0 == p1_->field_c8;
    reinterpret_cast<Unk_16289c0_Arg1_e8*>(&p1_->field_e8)->vf4();
    return v0 != 0;
}
