// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_6aa3b0_Self_18;
struct Unk_6aa3b0_Self_20;
struct Unk_6aa3b0_Self_50;
struct Unk_6aa3b0_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6aa3b0_Self_18* field_18;
    Unk_6aa3b0_Self_20* field_20;
    bool field_28;
    u8 _29[0x27];
    Unk_6aa3b0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self, field_50, 0x50);
struct Unk_6aa3b0_Local38 {
    u64 _0[0x3];
};
struct Unk_6aa3b0_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Arg1, field_58, 0x58);
struct Unk_6aa3b0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self_18, field_54, 0x54);
struct Unk_6aa3b0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(bool);
    virtual void vf5(void*, u32);
    virtual void vf6();
};
struct Unk_6aa3b0_Self_50 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_6aa3b0_Self_50, field_9, 0x9);
u32 Unk_6a6120_call(void*);

// 0x71006aa3b0
void Unk_6aa3b0(void* a0, void* a1) {
    Unk_6aa3b0_Self* self = static_cast<Unk_6aa3b0_Self*>(a0);
    Unk_6aa3b0_Arg1* p1_ = static_cast<Unk_6aa3b0_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6aa3b0_Self_18* p0 = self->field_18;
        if (p0 == nullptr) {
            return;
        }
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
            return;
        }
        Unk_6aa3b0_Self_20* p1 = self->field_20;
        if (p1 == nullptr) {
            return;
        }
        p1->vf6();
        return;
    }
    if (v0 != 3) {
        Unk_6aa3b0_Self_18* p2 = self->field_18;
        if (p2 == nullptr) {
            return;
        }
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) == 0) {
            return;
        }
        Unk_6aa3b0_Self_20* p3 = self->field_20;
        if (p3 == nullptr) {
            return;
        }
        Unk_6aa3b0_Self_50* p4 = self->field_50;
        p3->vf4(p4 != nullptr && p4->field_9 != 0);
        return;
    }
    Unk_6aa3b0_Local38 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
    Unk_6aa3b0_Self_18* p5 = self->field_18;
    if (p5 != nullptr) {
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6aa3b0_Self_20* p6 = self->field_20;
            if (p6 != nullptr) {
                p6->vf5(&l0, Unk_6a6120_call(&l0));
            }
        }
    }
}
