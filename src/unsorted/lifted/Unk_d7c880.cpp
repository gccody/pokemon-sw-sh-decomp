// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d7c880_Arg1_18;
struct Unk_d7c880_Local98 {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_d7c880_Arg1_18* field_20;
    u8 field_28[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d7c880_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7c880_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d7c880_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7c880_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d7c880_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d7c880_Local98, field_28, 0x28);
struct Unk_d7c880_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7c880_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d7c880_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d7c880_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7c880_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d7c880_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7c880_Arg1, field_18, 0x18);
struct Unk_d7c880_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7c880_Arg1_18, field_48, 0x48);
struct Unk_d7c880_S0 {
    u64 _0[0x3];
};
struct Unk_d7c880_S1 {
    Unk_d7c880_S1() {}
    Unk_d7c880_S1(const Unk_d7c880_S1&);
};
Unk_d7c880_S1 Unk_106fa30();
Unk_d7c880_S0 Unk_d7c3d0(void*, void*);

// 0x7100d7c880
Unk_d7c880_S0 Unk_d7c880(void* a0, void* a1) {
    Unk_d7c880_Arg1* p1_ = static_cast<Unk_d7c880_Arg1*>(a1);
    Unk_d7c880_S0 result;
    Unk_d7c880_Local98 l0;
    l0.field_0 = 0;
    l0.field_8 = p1_->field_0;
    l0.field_10 = p1_->field_8;
    u64 v0 = p1_->field_10;
    Unk_d7c880_Arg1_18* p0 = p1_->field_18;
    l0.field_18 = v0;
    l0.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d7c880_Arg1_18_48*>(&p0->field_48)->vf2();
    }
    new (reinterpret_cast<Unk_d7c880_S1*>(l0.field_28)) Unk_d7c880_S1(Unk_106fa30());
    new (&result) Unk_d7c880_S0(Unk_d7c3d0(a0, &l0));
    Unk_d7c880_Arg1_18* p1 = l0.field_20;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d7c880_Arg1_18_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
    return result;
}
