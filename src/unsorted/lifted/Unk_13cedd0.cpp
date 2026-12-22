// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5b90b0;
struct Unk_5b9220_Motion;
struct Unk_13cedd0_Arg1_20;
struct Unk_13cedd0_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_13cedd0_Arg1_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13cedd0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Local58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Local58, field_28, 0x28);
struct Unk_13cedd0_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13cedd0_Self_0 {
    u64 _0[0x20];
    u64 field_100;
    u8 _108[0x30];
    u8 field_138;
};
PKMN_OFFSET_ASSERT(Unk_13cedd0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Self_0, field_138, 0x138);
struct Unk_13cedd0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_13cedd0_Arg1_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1, field_28, 0x28);
struct Unk_13cedd0_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13cedd0_Arg1_20, field_48, 0x48);
u64 Unk_5b90f0(const Unk_5b90b0&);
void* Unk_5b95e0(void*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);

// 0x71013cedd0
u64 Unk_13cedd0(void* a0, void* a1) {
    Unk_13cedd0_Self_0** self = static_cast<Unk_13cedd0_Self_0**>(a0);
    Unk_13cedd0_Arg1* p1_ = static_cast<Unk_13cedd0_Arg1*>(a1);
    u64 l1;
    Unk_13cedd0_Local58 l0;
    l0.field_0 = p1_->field_0;
    l0.field_8 = p1_->field_8;
    l0.field_10 = p1_->field_10;
    u64 v0 = p1_->field_18;
    Unk_13cedd0_Arg1_20* p0 = p1_->field_20;
    l0.field_18 = v0;
    l0.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13cedd0_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    l0.field_28 = p1_->field_28;
    Unk_13cedd0_Self_0* p1 = *self;
    l1 = Unk_5b90f0(*static_cast<Unk_5b90b0*>(Unk_5b95e0(&l0)));
    if (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l1)) == p1->field_100) {
        p1->field_138 = 1;
    }
    Unk_13cedd0_Arg1_20* p2 = l0.field_20;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_13cedd0_Arg1_20_48*>(&p2->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}
