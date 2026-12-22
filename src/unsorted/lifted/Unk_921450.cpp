// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_921450_Arg1_80;
struct Unk_921450_Arg1_88;
struct Unk_921450_Arg1 {
    u64 _0[0x10];
    Unk_921450_Arg1_80* field_80;
    Unk_921450_Arg1_88* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_921450_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1, field_98, 0x98);
struct Unk_921450_Arg1_80_80;
struct Unk_921450_Arg1_80_88;
struct Unk_921450_Arg1_80_a8;
struct Unk_921450_Arg1_80 {
    u64 _0[0x10];
    Unk_921450_Arg1_80_80* field_80;
    Unk_921450_Arg1_80_88* field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    Unk_921450_Arg1_80_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80, field_a8, 0xa8);
struct Unk_921450_Arg1_80_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_921450_Arg1_80_80_90_0;
struct Unk_921450_Arg1_80_80_90 {
    Unk_921450_Arg1_80_80_90_0* field_0;
    u8 _8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80_80_90, field_0, 0x0);
struct Unk_921450_Arg1_80_80_90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_921450_Arg1_80_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_921450_Arg1_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_921450_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_921450_Self {
    Unk_921450_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_921450_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_921450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_921450_Self, field_10, 0x10);
struct Unk_921450_Arg1_80_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80_a8, field_48, 0x48);
struct Unk_921450_Arg1_80_80_90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80_80_90_0, field_48, 0x48);
struct Unk_921450_Arg1_80_80 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_921450_Arg1_80_80, field_90, 0x90);
struct Unk_23beaa0 {
    virtual ~Unk_23beaa0();
    virtual void vf2();
    Unk_23beaa0() {}
};
struct Unk_23beb08 {
    virtual ~Unk_23beb08();
    virtual void vf2();
    Unk_23beb08() {}
};
struct Unk_23bec00 {
    virtual ~Unk_23bec00();
    virtual void vf2();
    Unk_23bec00() {}
};

// 0x7100921450
void Unk_921450(void* a0, void* a1) {
    Unk_921450_Self* self = static_cast<Unk_921450_Self*>(a0);
    Unk_921450_Arg1* p1_ = static_cast<Unk_921450_Arg1*>(a1);
    Unk_921450_Arg1_80* p0 = p1_->field_80;
    new (p1_) Unk_23beaa0;
    p1_->field_80 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_23beb08;
        Unk_921450_Arg1_80_a8* p1 = p0->field_a8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_921450_Arg1_80_a8_48*>(&p1->field_48)->vf3();
            p0->field_a8 = nullptr;
        }
        Unk_921450_Arg1_80_80* p2 = p0->field_80;
        p0->field_80 = nullptr;
        if (p2 != nullptr) {
            u64 v0 = p0->field_90;
            if (v0 >= 0xa8) {
                u64 v1 = v0 / 168;
                Unk_921450_Arg1_80_80_90* p3 =
                    reinterpret_cast<Unk_921450_Arg1_80_80_90*>(p2->field_90);
                u64 v2 = 0;
                do {
                    Unk_921450_Arg1_80_80_90_0* p4 = p3->field_0;
                    new (reinterpret_cast<u8*>(p3) - 0x90) Unk_23bec00;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_921450_Arg1_80_80_90_0_48*>(&p4->field_48)->vf3();
                        p3->field_0 = nullptr;
                    }
                    p3 = p3 + 1;
                    v2 = v2 + 1;
                } while (v2 < v1);
            }
            p0->field_88->vf3(p2, p0->field_90, p0->field_98);
        }
        p1_->field_88->vf3(p0, p1_->field_90, p1_->field_98);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}
