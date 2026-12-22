// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_695ad0_Arg2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_695ad0_Arg2;
struct Unk_695b40_Result {
    Unk_695ad0_Arg2* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_695b40_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_695b40_Result, field_8, 0x8);
struct Unk_695ad0_Arg2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_695ad0_Arg2, field_48, 0x48);
struct Unk_695ad0_Self {
    u64 _0[0xc6];
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_695ad0_Self, field_630, 0x630);
Unk_695b40_Result* Unk_695b40(void*, void*);

// 0x7100695ad0
u64 Unk_695ad0(u64 a0, u64 a1, void* a2, u32 a3) {
    Unk_695ad0_Arg2* p2_ = static_cast<Unk_695ad0_Arg2*>(a2);
    u64 l0;
    l0 = a1;
    Unk_695b40_Result* r0 = Unk_695b40(reinterpret_cast<Unk_695ad0_Self*>(a0)->field_630, &l0);
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_695ad0_Arg2_48*>(&p2_->field_48)->vf2();
    }
    Unk_695ad0_Arg2* p0 = r0->field_0;
    r0->field_0 = p2_;
    u64 v0;
    if (p0 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_695ad0_Arg2_48*>(&p0->field_48)->vf3();
        v0 = r1;
    } else {
        v0 = 0;
    }
    r0->field_8 = a3;
    return v0;
}
