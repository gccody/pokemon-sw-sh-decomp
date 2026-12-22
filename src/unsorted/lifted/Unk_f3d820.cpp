// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f3d820_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3d820_Self_88;
struct Unk_f3d820_Self {
    u64 _0[0x11];
    Unk_f3d820_Self_88* field_88;
    Unk_f3d820_Self_88* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f3d820_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3d820_Self, field_90, 0x90);
struct Unk_f3d820_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3d820_Self_88, field_48, 0x48);
struct Unk_f3d820_S0 {
    u64 _0[0x1];
};
struct Unk_f3d820_S1 {
    u64 _0[0x1];
};
Unk_f3d820_Self_88* Unk_a7a360(void*, void*);
void Unk_eb96a0(void*, u64);

// 0x7100f3d820
void Unk_f3d820(void* a0, void* a1) {
    Unk_f3d820_Self* self = static_cast<Unk_f3d820_Self*>(a0);
    Unk_f3d820_S1 l1;
    Unk_f3d820_S0 l0;
    Unk_f3d820_Self_88* r0 = Unk_a7a360(&l0, a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f3d820_Self_88_48*>(&r0->field_48)->vf2();
    }
    Unk_f3d820_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3d820_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = r0;
    Unk_f3d820_Self_88* r1 = Unk_a7a360(&l1, a1);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f3d820_Self_88_48*>(&r1->field_48)->vf2();
    }
    Unk_f3d820_Self_88* p1 = self->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f3d820_Self_88_48*>(&p1->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r1;
    Unk_eb96a0(self->field_88, 0xb3c8d624e9a15103);
    Unk_eb96a0(self->field_90, 0xd38213751f8cbe3b);
}
