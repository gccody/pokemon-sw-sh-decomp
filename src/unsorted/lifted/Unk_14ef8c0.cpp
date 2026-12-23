// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14f7960;
struct Unk_14ef8c0_Local28;
struct Unk_14ef8c0_Local38 {
    Unk_14ef8c0_Local28* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ef8c0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ef8c0_Local38, field_8, 0x8);
struct Unk_14ef8c0_Local28_0;
struct Unk_14ef8c0_Local28 {
    Unk_14ef8c0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14ef8c0_Local28, field_0, 0x0);
struct Unk_14ef8c0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, u64);
};
struct Unk_14ef8c0_Local28_0 {
    u64 _0[0x11];
    Unk_14ef8c0_Local28* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14ef8c0_Local28_0, field_88, 0x88);
struct Unk_14ef8c0_Self {
    u64 _0[0x13];
    Unk_14ef8c0_Self_98* field_98;
    u8 _a0[0x638];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ef8c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14ef8c0_Self, field_6d8, 0x6d8);
u64* Unk_14f7960_findUsed(Unk_14f7960*, s32);
struct Unk_239a418;
void Unk_14e9160(Unk_239a418*, void*, bool);

// 0x71014ef8c0
void Unk_14ef8c0(void* a0, u32 a1, u64 a2) {
    Unk_14ef8c0_Self* self = static_cast<Unk_14ef8c0_Self*>(a0);
    u64 v0 = *Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), a1);
    Unk_14ef8c0_Local28 l0;
    l0.field_0 = nullptr;
    Unk_14ef8c0_Local38 l1;
    l1.field_0 = &l0;
    l1.field_8 = v0;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
    Unk_14ef8c0_Local28* p0 = l0.field_0->field_88;
    Unk_14ef8c0_Self_98* p1 = self->field_98;
    l1.field_0 = p0;
    p1->vf5(&l1, a2);
}
