// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6de8e0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 _8[0x4c];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6de8e0_Self_18, field_54, 0x54);
struct Unk_6de8e0_Self {
    u8 _0[0x18];
    Unk_6de8e0_Self_18* field_18;
    Unk_6de8e0_Self_18* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6de8e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6de8e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6de8e0_Self, field_30, 0x30);
struct Unk_6de930_Self_18;
struct Unk_6de930_Self {
    u8 _0[0x18];
    Unk_6de930_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6de930_Self, field_18, 0x18);
struct Unk_6de930_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6de930_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6de930_Self_18, field_48, 0x48);
struct Unk_240ce88 {
    virtual ~Unk_240ce88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_240ce88() {}
};

// 0x71006de8e0
bool Unk_6de8e0(void* a0) {
    Unk_6de8e0_Self* self = static_cast<Unk_6de8e0_Self*>(a0);
    Unk_6de8e0_Self_18* p0 = self->field_18;
    Unk_6de8e0_Self_18* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6de8e0_Self_18* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = p0;
    }
    Unk_6de8e0_Self_18* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_6de8e0_Self_18*>(self->field_30) : p2;
    p3->vf2();
    return true;
}

// 0x71006de930
void Unk_6de930(void* a0) {
    Unk_6de930_Self* self = static_cast<Unk_6de930_Self*>(a0);
    new (self) Unk_240ce88;
    Unk_6de930_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6de930_Self_18_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
