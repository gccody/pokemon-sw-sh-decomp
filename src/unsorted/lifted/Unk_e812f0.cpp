// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e812f0_Arg1_80_10 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80_10, field_a0, 0xa0);
struct Unk_e812f0_Arg1_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e812f0_Arg1_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e812f0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e812f0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e812f0_Arg1_80;
struct Unk_e812f0_Arg1 {
    u64 _0[0x2];
    u8 field_10[0x20];
    Unk_e812f0_Arg1_30* field_30;
    u8 _38[0x8];
    Unk_e812f0_Arg1_40* field_40;
    u8 _48[0x8];
    u8 field_50[0x20];
    Unk_e812f0_Arg1_70* field_70;
    u8 _78[0x8];
    Unk_e812f0_Arg1_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1, field_90, 0x90);
struct Unk_e812f0_Self {
    Unk_e812f0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_e812f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e812f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e812f0_Self, field_10, 0x10);
struct Unk_e812f0_Arg1_80 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e812f0_Arg1_80, field_10, 0x10);

// 0x7100e812f0
void Unk_e812f0(void* a0, void* a1) {
    Unk_e812f0_Self* self = static_cast<Unk_e812f0_Self*>(a0);
    Unk_e812f0_Arg1* p1_ = static_cast<Unk_e812f0_Arg1*>(a1);
    u64 v0 = p1_->field_88;
    if (v0 != 0) {
        Unk_e812f0_Arg1_80* p0 = p1_->field_80;
        Unk_e812f0_Arg1_80_10* p1 = reinterpret_cast<Unk_e812f0_Arg1_80_10*>(p0->field_10);
        u64 v1 = v0;
        do {
            u64 v2 = p1->field_88;
            if (v2 != 0) {
                p1->field_90 = 0;
                p1->field_98 = 0;
                p1->field_80 = 0;
                p1->field_88 = 0;
                reinterpret_cast<void (*)(void*)>(v2)(p1->field_a0);
            }
            u64 v3 = p1->field_8;
            u64 v4 = v1 - 1;
            if (v3 != 0) {
                void* p2 = p1->field_20;
                p1->field_10 = 0;
                p1->field_18 = 0;
                p1->field_0 = 0;
                p1->field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v3)(p2);
            }
            p1 = p1 + 1;
            v1 = v4;
        } while (v1 != 0);
    }
    u64 v5 = p1_->field_90;
    if (v5 != 0) {
        void* p3 = p1_->field_80;
        p1_->field_40->vf3(p3, v5 + (v5 << 4) << 4, 0x10);
    }
    Unk_e812f0_Arg1_70* p4 = p1_->field_70;
    if (static_cast<void*>(reinterpret_cast<Unk_e812f0_Arg1_70*>(p1_->field_50)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_e812f0_Arg1_30* p5 = p1_->field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_e812f0_Arg1_30*>(p1_->field_10)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    u64 v6 = self->field_8;
    u64 v7 = self->field_10;
    self->field_0->vf3(p1_, v6, v7);
}
