// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bb3670_Local28;
struct Unk_23d3130 {
    Unk_bb3670_Local28 Unk_ba72e0(u32);
};
struct Unk_bb3670_Local28_0;
struct Unk_bb3670_Local28 {
    Unk_bb3670_Local28() {}
    Unk_bb3670_Local28(const Unk_bb3670_Local28&);
    Unk_bb3670_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bb3670_Local28, field_0, 0x0);
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_bb3670_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bb3670_Self {
    u64 _0[0x37];
    Unk_23f6118* field_1b8;
    Unk_23d3130* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_bb3670_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_bb3670_Self, field_1c0, 0x1c0);
struct Unk_bb3670_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb3670_Local28_0, field_48, 0x48);
void Unk_eb75e0(u64);

// 0x7100bb3670
u64 Unk_bb3670(void* a0) {
    Unk_bb3670_Self* self = static_cast<Unk_bb3670_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_1b8));
    Unk_23f6118* p0 = self->field_1b8;
    Unk_bb3670_Local28 l0 = self->field_1c0->Unk_ba72e0(0);
    p0->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0));
    Unk_bb3670_Local28_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bb3670_Local28_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_23f6118* p2 = self->field_1b8;
    Unk_bb3670_Local28 l1 = self->field_1c0->Unk_ba72e0(1);
    p2->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_bb3670_Local28_0* p3 = l1.field_0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_bb3670_Local28_0_48*>(&p3->field_48)->vf3();
    l1.field_0 = nullptr;
    return r0;
}
