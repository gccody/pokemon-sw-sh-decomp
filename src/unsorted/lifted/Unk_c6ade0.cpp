// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_239ca40;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
struct Unk_c6ade0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c6ade0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ade0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c6ade0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c6ade0_Arg1, field_18, 0x18);
struct Unk_c6ade0_Self_400;
struct Unk_c6ade0_Self {
    u8 _0[0x400];
    Unk_c6ade0_Self_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self, field_400, 0x400);
struct Unk_c6ade0_Self_400_60;
struct Unk_c6ade0_Self_400 {
    u8 _0[0x60];
    Unk_c6ade0_Self_400_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self_400, field_60, 0x60);
struct Unk_c6ade0_Self_400_60_b8 {
    u8 _0[0x1b0];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self_400_60_b8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self_400_60_b8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self_400_60_b8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self_400_60_b8, field_1c8, 0x1c8);
struct Unk_c6ade0_Self_400_60 {
    u8 _0[0xb8];
    Unk_c6ade0_Self_400_60_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c6ade0_Self_400_60, field_b8, 0xb8);
struct Unk_c6da40_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c6da40_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x30];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c6da40_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c6da40_Local38_0, field_80, 0x80);
struct Unk_c6da40_S0 {
    u8 _0[0x8];
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_c6da40_Local38_0* Unk_c6fcd0(void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_59e990(void*, void*);

// 0x7100c6ade0
bool Unk_c6ade0(void* a0, void* a1) {
    Unk_c6ade0_Self* self = static_cast<Unk_c6ade0_Self*>(a0);
    Unk_c6ade0_Arg1* p1_ = static_cast<Unk_c6ade0_Arg1*>(a1);
    Unk_c6ade0_Self_400* p0 = self->field_400;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c6ade0_Self_400_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return false;
    }
    if (!Unk_61a530<Unk_239ca40>(reinterpret_cast<Unk_239a498*>(p1))) {
        return false;
    }
    Unk_c6ade0_Self_400_60_b8* p2 = p1->field_b8;
    u64 v0 = p2->field_1b8;
    p1_->field_18 = p2->field_1c8;
    p1_->field_8 = v0;
    u64 v1 = p2->field_1b0;
    p1_->field_10 = p2->field_1c0;
    p1_->field_0 = v1;
    return true;
}

// 0x7100c6da40
void Unk_c6da40(u64 a0, u64 a1, u64 a2) {
    Unk_c6da40_S0 l0;
    Unk_c6da40_Local38_0* r0 = Unk_c6fcd0(&l0, reinterpret_cast<void*>(a2));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c6da40_Local38_0_48*>(&r0->field_48)->vf2();
    }
    Unk_c6da40_Local38_0* l1;
    l1 = r0;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_c6da40_Local38_0* p0 = l1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c6da40_Local38_0_48*>(&p0->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_59e990(r0->field_80, reinterpret_cast<void*>(a1));
}
