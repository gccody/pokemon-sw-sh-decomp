// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14e1840_Self_10;
struct Unk_14e1840_Self_18;
struct Unk_14e1840_Self {
    u8 _0[0x10];
    Unk_14e1840_Self_10* field_10;
    Unk_14e1840_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e1840_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e1840_Self, field_18, 0x18);
struct Unk_14e1840_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e1840_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e1840_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e1840_Self_18, field_48, 0x48);
struct Unk_14e1840_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e1840_Self_10, field_48, 0x48);
struct Unk_2444528 {
    virtual ~Unk_2444528();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2444528() {}
};
struct Unk_23c1530 {
    virtual ~Unk_23c1530();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c1530() {}
};
struct Unk_14e18b0_Self_10;
struct Unk_14e18b0_Self_18;
struct Unk_14e18b0_Self {
    u8 _0[0x10];
    Unk_14e18b0_Self_10* field_10;
    Unk_14e18b0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e18b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e18b0_Self, field_18, 0x18);
struct Unk_14e18b0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e18b0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e18b0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e18b0_Self_18, field_48, 0x48);
struct Unk_14e18b0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e18b0_Self_10, field_48, 0x48);

// 0x71014e1840
Unk_14e1840_Self_10* Unk_14e1840(void* a0) {
    Unk_14e1840_Self* self = static_cast<Unk_14e1840_Self*>(a0);
    new (self) Unk_2444528;
    Unk_14e1840_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e1840_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_14e1840_Self_10* p1 = self->field_10;
    new (self) Unk_23c1530;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e1840_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_14e1840_Self_10*>(r0);
    }
    return p1;
}

// 0x71014e18b0
void Unk_14e18b0(void* a0) {
    Unk_14e18b0_Self* self = static_cast<Unk_14e18b0_Self*>(a0);
    new (self) Unk_2444528;
    Unk_14e18b0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e18b0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_14e18b0_Self_10* p1 = self->field_10;
    new (self) Unk_23c1530;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e18b0_Self_10_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}
