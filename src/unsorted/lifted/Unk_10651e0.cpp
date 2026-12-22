// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>

struct Unk_10651e0_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10651e0_Self_1b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_10651e0_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10651e0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_10651e0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10651e0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_10651e0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10651e0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_10651e0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10651e0_Self {
    Unk_10651e0_Self_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x30];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u8 _58[0x8];
    Unk_10651e0_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x20];
    Unk_10651e0_Self_90* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u8 _a8[0x8];
    u64 field_b0;
    u8 _b8[0x8];
    Unk_10651e0_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_10651e0_Self_f0* field_f0;
    u8 _f8[0x8];
    u64 field_100;
    u8 _108[0x8];
    u64 field_110;
    u8 _118[0x8];
    Unk_10651e0_Self_120* field_120;
    u8 _128[0x8];
    u8 field_130[0x20];
    Unk_10651e0_Self_150* field_150;
    u8 _158[0x8];
    u64 field_160;
    u8 _168[0x8];
    u64 field_170;
    u8 _178[0x8];
    Unk_10651e0_Self_180* field_180;
    u8 _188[0x8];
    u8 field_190[0x20];
    Unk_10651e0_Self_1b0* field_1b0;
    u8 _1b8[0x8];
    u64 field_1c0;
    u8 _1c8[0x8];
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_10651e0_Self, field_1d0, 0x1d0);

// 0x71010651e0
void Unk_10651e0(void* a0) {
    Unk_10651e0_Self* self = static_cast<Unk_10651e0_Self*>(a0);
    u64 v0 = self->field_1d0;
    if (v0 != 0) {
        u64 v1 = self->field_1c0;
        self->field_180->vf3(v1, v0 + (v0 << 2) << 3, 8);
    }
    Unk_10651e0_Self_1b0* p0 = self->field_1b0;
    if (static_cast<void*>(reinterpret_cast<Unk_10651e0_Self_1b0*>(self->field_190)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    u64 v2 = self->field_170;
    if (v2 != 0) {
        u64 v3 = self->field_160;
        self->field_120->vf3(v3, v2 + (v2 << 2) << 3, 8);
    }
    Unk_10651e0_Self_150* p1 = self->field_150;
    if (static_cast<void*>(reinterpret_cast<Unk_10651e0_Self_150*>(self->field_130)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    u64 v4 = self->field_110;
    if (v4 != 0) {
        u64 v5 = self->field_100;
        self->field_c0->vf3(v5, v4 + (v4 << 2) << 3, 8);
    }
    Unk_10651e0_Self_f0* p2 = self->field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_10651e0_Self_f0*>(self->field_d0)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    u64 v6 = self->field_b0;
    if (v6 != 0) {
        u64 v7 = self->field_a0;
        self->field_60->vf3(v7, v6 + (v6 << 2) << 3, 8);
    }
    Unk_10651e0_Self_90* p3 = self->field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_10651e0_Self_90*>(self->field_70)) != p3) {
        if (p3 != nullptr) {
            p3->vf5();
        }
    } else {
        p3->vf4();
    }
    u64 v8 = self->field_50;
    if (v8 != 0) {
        u64 v9 = self->field_40;
        self->field_0->vf3(v9, v8 + (v8 << 2) << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_10)->~function();
}
