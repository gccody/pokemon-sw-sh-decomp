// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178f8d0;
struct Unk_1791000;
struct Unk_17ae050_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_17ae050_Self_70;
struct Unk_17ae050_Self_78;
struct Unk_17ae050_Self_80;
struct Unk_17ae050_Self_88;
struct Unk_17ae050_Self {
    u64 _0[0x9];
    Unk_17ae050_Self_48* field_48;
    u8 _50[0x20];
    Unk_17ae050_Self_70* field_70;
    Unk_17ae050_Self_78* field_78;
    Unk_17ae050_Self_80* field_80;
    Unk_17ae050_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_17ae050_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17ae050_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17ae050_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17ae050_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17ae050_Self, field_88, 0x88);
struct Unk_17ae050_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_17ae050_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_17ae050_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_17ae050_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_17bb3d0_Self_a0;
struct Unk_17bb3d0_Self {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u8 field_58[0x48];
    Unk_17bb3d0_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17bb3d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17bb3d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17bb3d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17bb3d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17bb3d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17bb3d0_Self, field_a8, 0xa8);
struct Unk_17bb3d0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u64);
};
void Unk_17adf40(void*, u64);
u64 Unk_179cd30(u64);
void Unk_1791000_set(Unk_1791000*, u64);
void Unk_178f8d0_set(Unk_178f8d0*, u64);
void Unk_178f6f0_update(u64);
extern u64 Unk_27fd7b0;
extern u64 Unk_27fd7a8;

// 0x71017ae050
u64 Unk_17ae050(void* a0, u64 a1) {
    Unk_17ae050_Self* self = static_cast<Unk_17ae050_Self*>(a0);
    Unk_17adf40(self, a1);
    Unk_17ae050_Self_48* p0 = self->field_48;
    if (p0 != nullptr) {
        if (p0->vf6()) {
            self->field_48->vf3(a1);
        }
        Unk_179cd30(reinterpret_cast<u64>(self->field_48));
        self->field_48 = nullptr;
    }
    Unk_17ae050_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        if (p1->vf6()) {
            self->field_78->vf3(a1);
        }
        Unk_179cd30(reinterpret_cast<u64>(self->field_78));
        self->field_78 = nullptr;
    }
    Unk_17ae050_Self_80* p2 = self->field_80;
    if (p2 != nullptr) {
        if (p2->vf6()) {
            self->field_80->vf3(a1);
        }
        Unk_179cd30(reinterpret_cast<u64>(self->field_80));
        self->field_80 = nullptr;
    }
    Unk_17ae050_Self_88* p3 = self->field_88;
    if (p3 != nullptr) {
        if (p3->vf6()) {
            self->field_88->vf3(a1);
        }
        Unk_179cd30(reinterpret_cast<u64>(self->field_88));
        self->field_88 = nullptr;
    }
    Unk_17ae050_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return 0;
    }
    if (p4->vf6()) {
        self->field_70->vf3(a1);
    }
    u64 r0 = Unk_179cd30(reinterpret_cast<u64>(self->field_70));
    self->field_70 = nullptr;
    return r0;
}

// 0x71017bb3d0
u64 Unk_17bb3d0(void* a0, u64 a1) {
    Unk_17bb3d0_Self* self = static_cast<Unk_17bb3d0_Self*>(a0);
    Unk_1791000_set(reinterpret_cast<Unk_1791000*>(self->field_58), a1);
    reinterpret_cast<void (*)(u64, u64, u64, u64, u64, u32)>(Unk_27fd7a8)(self->field_40, self->field_48, self->field_50, 0, Unk_27fd7b0, 0);
    void* p0 = self->field_a8;
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_40 = 0;
    if (p0 != nullptr) {
        Unk_178f8d0_set(static_cast<Unk_178f8d0*>(p0), a1);
        void* p1 = self->field_a8;
        if (p1 != nullptr) {
            Unk_178f6f0_update(reinterpret_cast<u64>(p1));
            Unk_179cd30(reinterpret_cast<u64>(p1));
        }
        self->field_a8 = nullptr;
    }
    Unk_17bb3d0_Self_a0* p2 = self->field_a0;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = p2->vf3(a1);
    Unk_17bb3d0_Self_a0* p3 = self->field_a0;
    u64 v0;
    if (p3 != nullptr) {
        p3->vf1();
        u64 r1 = Unk_179cd30(reinterpret_cast<u64>(p3));
        v0 = r1;
    } else {
        v0 = r0;
    }
    self->field_a0 = nullptr;
    return v0;
}
