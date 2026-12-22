// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1421ed0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1421ed0_Local30_0;
struct Unk_1421ed0_Local30 {
    Unk_1421ed0_Local30() {}
    Unk_1421ed0_Local30(const Unk_1421ed0_Local30&);
    Unk_1421ed0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Local30, field_0, 0x0);
struct Unk_1421ed0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1421ed0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1421ed0_Local38_0;
struct Unk_1421ed0_Local38 {
    Unk_1421ed0_Local38() {}
    Unk_1421ed0_Local38(const Unk_1421ed0_Local38&);
    Unk_1421ed0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Local38, field_0, 0x0);
struct Unk_1421ed0_Local28_0;
struct Unk_1421ed0_Self_548 {
    u64 _0[0xb];
    Unk_1421ed0_Local28_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Self_548, field_58, 0x58);
struct Unk_1421ed0_Self {
    u64 _0[0xa9];
    Unk_1421ed0_Self_548* field_548;
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_1421ed0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1421ed0_Self, field_700, 0x700);
struct Unk_1421ed0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Local30_0, field_48, 0x48);
struct Unk_1421ed0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Local28_0, field_48, 0x48);
struct Unk_1421ed0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1421ed0_Local38_0, field_48, 0x48);
void Unk_e7c0f0(void*, void*, u64);
Unk_1421ed0_Local30 Unk_78f150(void*);
void Unk_1421fa0(void*);
Unk_1421ed0_Local38 Unk_a7b850(void*, void*, void*, void*);
void Unk_ebb020(void*, u64);

// 0x7101421ed0
u64 Unk_1421ed0(void* a0) {
    Unk_1421ed0_Self* self = static_cast<Unk_1421ed0_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_1421ed0_Local28_0* l1;
    Unk_1421ed0_Local30 l0 = Unk_78f150(self);
    Unk_1421ed0_Local30_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1421ed0_Local30_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1421fa0(self);
    Unk_1421ed0_Self_548* p1 = self->field_548;
    Unk_1421ed0_Local28_0* p2 = p1->field_58;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1421ed0_Local28_0_48*>(&p2->field_48)->vf2();
    }
    Unk_1421ed0_Local38 l2 = Unk_a7b850(p1, &l1, nullptr, const_cast<char*>("TipsView"));
    Unk_1421ed0_Local28_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1421ed0_Local28_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_ebb020(l2.field_0, self->field_700);
    Unk_1421ed0_Local38_0* p4 = l2.field_0;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1421ed0_Local38_0_48*>(&p4->field_48)->vf3();
    l2.field_0 = nullptr;
    return r0;
}
