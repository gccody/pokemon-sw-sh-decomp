// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8a7ab0_Handle;
struct Unk_8c9ec0_Self_8;
struct Unk_8c9ec0_Self_28;
struct Unk_8c9ec0_Self_48;
struct Unk_8c9ec0_Self_68;
struct Unk_8c9ec0_Self_88;
struct Unk_8c9ec0_Self_a0;
struct Unk_8c9ec0_Self {
    Unk_8a7ab0_Handle* field_0;
    Unk_8c9ec0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    Unk_8a7ab0_Handle* field_20;
    Unk_8c9ec0_Self_28* field_28;
    u64 field_30;
    u64 field_38;
    Unk_8a7ab0_Handle* field_40;
    Unk_8c9ec0_Self_48* field_48;
    u64 field_50;
    u64 field_58;
    Unk_8a7ab0_Handle* field_60;
    Unk_8c9ec0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_8a7ab0_Handle* field_80;
    Unk_8c9ec0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_8c9ec0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self, field_a0, 0xa0);
struct Unk_8a7ab0_Handle {
    ~Unk_8a7ab0_Handle();
};
struct Unk_8c9ec0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c9ec0_Self_a0* vf3(void*, u64, u64);
};
struct Unk_8c9ec0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c9ec0_Self_a0* vf3(void*, u64, u64);
};
struct Unk_8c9ec0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c9ec0_Self_a0* vf3(void*, u64, u64);
};
struct Unk_8c9ec0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c9ec0_Self_a0* vf3(void*, u64, u64);
};
struct Unk_8c9ec0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c9ec0_Self_a0* vf3(void*, u64, u64);
};
struct Unk_8c9ec0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c9ec0_Self_a0* vf3();
};
struct Unk_8c9ec0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c9ec0_Self_a0, field_48, 0x48);

// 0x71008c9ec0
Unk_8c9ec0_Self_a0* Unk_8c9ec0(void* a0) {
    Unk_8c9ec0_Self* self = static_cast<Unk_8c9ec0_Self*>(a0);
    Unk_8a7ab0_Handle* p0 = self->field_0;
    self->field_0 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_8a7ab0_Handle();
        self->field_8->vf3(p0, self->field_10, self->field_18);
    }
    Unk_8a7ab0_Handle* p1 = self->field_20;
    self->field_20 = nullptr;
    if (p1 != nullptr) {
        p1->~Unk_8a7ab0_Handle();
        self->field_28->vf3(p1, self->field_30, self->field_38);
    }
    Unk_8a7ab0_Handle* p2 = self->field_40;
    self->field_40 = nullptr;
    if (p2 != nullptr) {
        p2->~Unk_8a7ab0_Handle();
        self->field_48->vf3(p2, self->field_50, self->field_58);
    }
    Unk_8a7ab0_Handle* p3 = self->field_60;
    self->field_60 = nullptr;
    if (p3 != nullptr) {
        p3->~Unk_8a7ab0_Handle();
        self->field_68->vf3(p3, self->field_70, self->field_78);
    }
    Unk_8a7ab0_Handle* p4 = self->field_80;
    self->field_80 = nullptr;
    if (p4 != nullptr) {
        p4->~Unk_8a7ab0_Handle();
        self->field_88->vf3(p4, self->field_90, self->field_98);
    }
    Unk_8c9ec0_Self_a0* p5 = self->field_a0;
    Unk_8c9ec0_Self_a0* p6;
    if (p5 != nullptr) {
        Unk_8c9ec0_Self_a0* r0 = reinterpret_cast<Unk_8c9ec0_Self_a0_48*>(&p5->field_48)->vf3();
        self->field_a0 = nullptr;
        p6 = r0;
    } else {
        p6 = p5;
    }
    Unk_8a7ab0_Handle* p7 = self->field_80;
    self->field_80 = nullptr;
    Unk_8c9ec0_Self_a0* p8;
    if (p7 != nullptr) {
        p7->~Unk_8a7ab0_Handle();
        Unk_8c9ec0_Self_a0* r1 = self->field_88->vf3(p7, self->field_90, self->field_98);
        p8 = r1;
    } else {
        p8 = p6;
    }
    Unk_8a7ab0_Handle* p9 = self->field_60;
    self->field_60 = nullptr;
    Unk_8c9ec0_Self_a0* p10;
    if (p9 != nullptr) {
        p9->~Unk_8a7ab0_Handle();
        Unk_8c9ec0_Self_a0* r2 = self->field_68->vf3(p9, self->field_70, self->field_78);
        p10 = r2;
    } else {
        p10 = p8;
    }
    Unk_8a7ab0_Handle* p11 = self->field_40;
    self->field_40 = nullptr;
    Unk_8c9ec0_Self_a0* p12;
    if (p11 != nullptr) {
        p11->~Unk_8a7ab0_Handle();
        Unk_8c9ec0_Self_a0* r3 = self->field_48->vf3(p11, self->field_50, self->field_58);
        p12 = r3;
    } else {
        p12 = p10;
    }
    Unk_8a7ab0_Handle* p13 = self->field_20;
    self->field_20 = nullptr;
    Unk_8c9ec0_Self_a0* p14;
    if (p13 != nullptr) {
        p13->~Unk_8a7ab0_Handle();
        Unk_8c9ec0_Self_a0* r4 = self->field_28->vf3(p13, self->field_30, self->field_38);
        p14 = r4;
    } else {
        p14 = p12;
    }
    Unk_8a7ab0_Handle* p15 = self->field_0;
    self->field_0 = nullptr;
    if (p15 == nullptr) {
        return p14;
    }
    p15->~Unk_8a7ab0_Handle();
    return self->field_8->vf3(p15, self->field_10, self->field_18);
}
