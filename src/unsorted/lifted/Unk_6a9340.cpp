// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_244d698 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64);
    Unk_244d698();
};
struct Unk_23a2990;
struct Unk_6a9340_Self_40;
struct Unk_6a9340_Self_48;
struct Unk_6a9340_Self_50;
struct Unk_6a9340_Self {
    u64 _0[0x1];
    Unk_244d698* field_8;
    u8 _10[0x20];
    Unk_23a2990* field_30;
    Unk_23a2990* field_38;
    Unk_6a9340_Self_40* field_40;
    Unk_6a9340_Self_48* field_48;
    Unk_6a9340_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_6a9340_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self, field_50, 0x50);
struct Unk_23a2990 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2990();
};
struct Unk_6a9340_Self_40 {
    virtual void vf0();
    virtual void vf1();
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x18];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_40, field_28, 0x28);
struct Unk_6a9340_Self_48 {
    virtual void vf0();
    virtual void vf1();
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_48, field_38, 0x38);
struct Unk_6a9340_Self_50 {
    virtual void vf0();
    virtual void vf1();
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a9340_Self_50, field_20, 0x20);
struct Unk_23a29d0_Parent {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29d0_Parent();
    u8 _8[0x8];
    u8 field_10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23a29d0_Parent, field_10, 0x10);
struct Unk_23a29d0 : Unk_23a29d0_Parent {
    void vf0();
    Unk_23a29d0();
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23a29d0, field_28, 0x28);
struct Unk_23a2a10 {
    virtual ~Unk_23a2a10();
    Unk_23a2a10();
    u8 _8[0x4];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_23a2a10, field_c, 0xc);
struct Unk_23a2a50 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2a50();
};
void* Unk_15b6dc0(u64);
inline Unk_23a29d0_Parent::Unk_23a29d0_Parent() {
    memset(field_10, 0, 0x18);
}

inline Unk_23a29d0::Unk_23a29d0() : Unk_23a29d0_Parent() {
    field_28 = 0;
}

inline Unk_23a2a10::Unk_23a2a10() {
    field_c = 0;
}

inline Unk_23a2a50::Unk_23a2a50() {}

// 0x71006a9340
bool Unk_6a9340(void* a0, u64 a1) {
    Unk_6a9340_Self* self = static_cast<Unk_6a9340_Self*>(a0);
    if (self->field_8 != nullptr) {
        return false;
    }
    Unk_244d698* r0 = static_cast<Unk_244d698*>(Unk_15b6dc0(0x1d8));
    if (r0 != nullptr) {
        new (r0) Unk_244d698();
    }
    self->field_8 = r0;
    Unk_23a2990* r1 = static_cast<Unk_23a2990*>(Unk_15b6dc0(0x98));
    if (r1 != nullptr) {
        new (r1) Unk_23a2990();
    }
    self->field_30 = r1;
    Unk_23a2990* r2 = static_cast<Unk_23a2990*>(Unk_15b6dc0(0x98));
    if (r2 != nullptr) {
        new (r2) Unk_23a2990();
    }
    self->field_38 = r2;
    Unk_6a9340_Self_40* r3 = static_cast<Unk_6a9340_Self_40*>(Unk_15b6dc0(0x30));
    if (r3 != nullptr) {
        r3->field_8 = false;
        new (r3) Unk_23a29d0();
    }
    self->field_40 = r3;
    Unk_6a9340_Self_48* r4 = static_cast<Unk_6a9340_Self_48*>(Unk_15b6dc0(0x40));
    if (r4 != nullptr) {
        r4->field_8 = false;
        r4->field_28 = 0;
        r4->field_10 = 0;
        r4->field_38 = 0;
        r4->field_18 = 0;
        new (r4) Unk_23a2a10();
        r4->field_30 = 0;
        r4->field_20 = 0;
    }
    self->field_48 = r4;
    Unk_6a9340_Self_50* r5 = static_cast<Unk_6a9340_Self_50*>(Unk_15b6dc0(0x28));
    if (r5 != nullptr) {
        r5->field_8 = 0;
        r5->field_20 = 0;
        new (r5) Unk_23a2a50();
        r5->field_10 = 0;
        r5->field_18 = 0;
    }
    self->field_50 = r5;
    Unk_244d698* p0 = self->field_8;
    if (p0 != nullptr) {
        if (p0->vf3(a1)) {
            return true;
        }
        Unk_244d698* p1 = self->field_8;
        if (p1 != nullptr) {
            p1->vf1();
            self->field_8 = nullptr;
        }
    }
    Unk_23a2990* p2 = self->field_30;
    if (p2 != nullptr) {
        p2->vf1();
        self->field_30 = nullptr;
    }
    Unk_23a2990* p3 = self->field_38;
    if (p3 != nullptr) {
        p3->vf1();
        self->field_38 = nullptr;
    }
    Unk_6a9340_Self_40* p4 = self->field_40;
    if (p4 != nullptr) {
        p4->vf1();
        self->field_40 = nullptr;
    }
    Unk_6a9340_Self_48* p5 = self->field_48;
    if (p5 != nullptr) {
        p5->vf1();
        self->field_48 = nullptr;
    }
    Unk_6a9340_Self_50* p6 = self->field_50;
    if (p6 == nullptr) {
        return false;
    }
    p6->vf1();
    self->field_50 = nullptr;
    return false;
}
