// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6aade0_Self_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6aade0_Self_30;
struct Unk_6aade0_Self_70;
struct Unk_6aade0_Self_90;
struct Unk_6aade0_Self_b0;
struct Unk_6aade0_Self {
    u8 _0[0x8];
    Unk_6aade0_Self_8* field_8;
    u8 _10[0x20];
    Unk_6aade0_Self_30* field_30;
    u8 _38[0x38];
    Unk_6aade0_Self_70* field_70;
    u8 _78[0x18];
    Unk_6aade0_Self_90* field_90;
    u8 _98[0x18];
    Unk_6aade0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6aade0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6aade0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6aade0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6aade0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6aade0_Self, field_b0, 0xb0);
struct Unk_6aade0_Self_30 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6aade0_Self_70 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6aade0_Self_90 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6aade0_Self_b0 {
    virtual void vf0();
    virtual u64 vf1();
};
void Unk_6aaac0(void*, f64);
void Unk_15b6e10(void*);

// 0x71006aabb0
void Unk_6aabb0(void* a0, f64 a1) {
    Unk_6aaac0(a0, a1);
    Unk_15b6e10(a0);
}

// 0x71006aade0
Unk_6aade0_Self_b0* Unk_6aade0(void* a0) {
    Unk_6aade0_Self* self = static_cast<Unk_6aade0_Self*>(a0);
    Unk_6aade0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf1();
        self->field_8 = nullptr;
    }
    Unk_6aade0_Self_30* p1 = self->field_30;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_30 = nullptr;
    }
    Unk_6aade0_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        p2->vf1();
        self->field_70 = nullptr;
    }
    Unk_6aade0_Self_90* p3 = self->field_90;
    if (p3 != nullptr) {
        p3->vf1();
        self->field_90 = nullptr;
    }
    Unk_6aade0_Self_b0* p4 = self->field_b0;
    if (p4 != nullptr) {
        u64 r0 = p4->vf1();
        self->field_b0 = nullptr;
        return reinterpret_cast<Unk_6aade0_Self_b0*>(r0);
    }
    return p4;
}
