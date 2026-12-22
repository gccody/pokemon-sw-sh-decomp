// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e96410_Arg1_80;
struct Unk_e96410_Arg1_90;
struct Unk_e96410_Arg1_c0;
struct Unk_e96410_Arg1_d0_0;
struct Unk_e96410_Arg1 {
    u64 _0[0xc];
    u8 field_60[0x20];
    Unk_e96410_Arg1_80* field_80;
    u8 _88[0x8];
    Unk_e96410_Arg1_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x20];
    Unk_e96410_Arg1_c0* field_c0;
    u8 _c8[0x8];
    Unk_e96410_Arg1_d0_0** field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1, field_e0, 0xe0);
struct Unk_e96410_Arg1_d0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e96410_Arg1_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e96410_Arg1_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e96410_Arg1_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e96410_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e96410_Self {
    Unk_e96410_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_e96410_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96410_Self, field_10, 0x10);
struct Unk_e96410_Arg1_d0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e96410_Arg1_d0_0, field_48, 0x48);
struct Unk_23f4c50 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4c50() {}
};

// 0x7100e96410
void Unk_e96410(void* a0, void* a1) {
    Unk_e96410_Self* self = static_cast<Unk_e96410_Self*>(a0);
    Unk_e96410_Arg1* p1_ = static_cast<Unk_e96410_Arg1*>(a1);
    u64 v0 = p1_->field_d8;
    new (p1_) Unk_23f4c50;
    if (v0 != 0) {
        Unk_e96410_Arg1_d0_0** p0 = p1_->field_d0;
        Unk_e96410_Arg1_d0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_e96410_Arg1_d0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e96410_Arg1_d0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = p1_->field_e0;
    if (v3 != 0) {
        void* p3 = p1_->field_d0;
        p1_->field_90->vf3(p3, v3 << 3, 8);
    }
    Unk_e96410_Arg1_c0* p4 = p1_->field_c0;
    if (static_cast<void*>(reinterpret_cast<Unk_e96410_Arg1_c0*>(p1_->field_a0)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_e96410_Arg1_80* p5 = p1_->field_80;
    if (static_cast<void*>(reinterpret_cast<Unk_e96410_Arg1_80*>(p1_->field_60)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    u64 v4 = self->field_8;
    u64 v5 = self->field_10;
    self->field_0->vf3(p1_, v4, v5);
}
