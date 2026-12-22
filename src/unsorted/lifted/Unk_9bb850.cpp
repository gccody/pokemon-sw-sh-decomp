// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_9bb850_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bb850_Self_8;
struct Unk_9bb850_Self_118;
struct Unk_9bb850_Self_220;
struct Unk_9bb850_Self {
    u8 _0[0x8];
    Unk_9bb850_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_9bb850_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    Unk_9bb850_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_9bb850_Self, field_220, 0x220);
struct Unk_9bb850_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bb850_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9bb850_Self_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bb850_Self_220, field_48, 0x48);
struct Unk_9bb850_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bb850_Self_118, field_48, 0x48);
struct Unk_9bb850_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bb850_Self_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71009bb850
Unk_9bb850_Self_8* Unk_9bb850(void* a0) {
    Unk_9bb850_Self* self = static_cast<Unk_9bb850_Self*>(a0);
    Unk_9bb850_Self_220* p0 = self->field_220;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9bb850_Self_220_48*>(&p0->field_48)->vf3();
        self->field_220 = nullptr;
    }
    Unk_9bb850_Self_118* p1 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_236d3d8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_110);
        Unk_9bb850_Self_118* p2 = self->field_118;
        self->field_118 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9bb850_Self_118_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v0 = self->field_1a8;
    if (v0 != 0) {
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_1c0);
    }
    u64 v1 = self->field_128;
    if (v1 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_140);
    }
    Unk_9bb850_Self_118* p3 = self->field_118;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_9bb850_Self_118_48*>(&p3->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_9bb850_Self_8* p4 = self->field_8;
    new (self) Unk_23c14c0;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self);
        Unk_9bb850_Self_8* p5 = self->field_8;
        self->field_8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_9bb850_Self_8_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v2 = self->field_98;
    if (v2 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_b0);
    }
    u64 v3 = self->field_18;
    if (v3 != 0) {
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_30);
    }
    Unk_9bb850_Self_8* p6 = self->field_8;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9bb850_Self_8_48*>(&p6->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_9bb850_Self_8*>(r0);
    }
    return p6;
}
