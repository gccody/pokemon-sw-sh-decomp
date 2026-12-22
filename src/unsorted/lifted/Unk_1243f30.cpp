// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_1243f30_Self_18;
struct Unk_1243f30_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
    Unk_1243f30_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1243f30_Self, field_c0, 0xc0);
struct Unk_1243f30_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1243f30_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1243f30_Self_18, field_48, 0x48);
struct Unk_241bfb0 {
    virtual ~Unk_241bfb0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_241bfb0() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_1244cd0_Self_90 {
    u8 _0[0x390];
    u64 field_390;
    u8 _398[0x18];
    u8 field_3b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1244cd0_Self_90, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1244cd0_Self_90, field_3b0, 0x3b0);
struct Unk_1244cd0_Self {
    u8 _0[0x90];
    Unk_1244cd0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1244cd0_Self, field_90, 0x90);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7101243f30
void Unk_1243f30(void* a0) {
    Unk_1243f30_Self* self = static_cast<Unk_1243f30_Self*>(a0);
    new (self) Unk_241bfb0;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_1243f30_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_1243f30_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1243f30_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_c0);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_40);
    }
    Unk_1243f30_Self_18* p2 = self->field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1243f30_Self_18_48*>(&p2->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7101244cd0
void Unk_1244cd0(void* a0) {
    Unk_1244cd0_Self* self = static_cast<Unk_1244cd0_Self*>(a0);
    Unk_1244cd0_Self_90* p0 = self->field_90;
    u64 v0 = p0->field_390;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(p0->field_3b0);
}
