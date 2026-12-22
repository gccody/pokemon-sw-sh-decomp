// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_340ab0_Self_38;
struct Unk_340ab0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*);
    u8 _8[0x30];
    Unk_340ab0_Self_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_340ab0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_340ab0_Self, field_40, 0x40);
struct Unk_340ab0_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_340ab0_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_340ab0_Self_38, field_4, 0x4);
struct Unk_340ab0_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_340ab0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_340ab0_Arg1, field_9c, 0x9c);
struct Unk_340b10_Self_38;
struct Unk_340b10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*, u64);
    u8 _8[0x30];
    Unk_340b10_Self_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_340b10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_340b10_Self, field_40, 0x40);
struct Unk_340b10_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_340b10_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_340b10_Self_38, field_4, 0x4);
struct Unk_340b10_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_340b10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_340b10_Arg1, field_9c, 0x9c);

// 0x7100340ab0
void Unk_340ab0(void* a0, void* a1) {
    Unk_340ab0_Self* self = static_cast<Unk_340ab0_Self*>(a0);
    Unk_340ab0_Arg1* p1_ = static_cast<Unk_340ab0_Arg1*>(a1);
    u32 v0 = self->field_40;
    Unk_340ab0_Self_38* p0 = self->field_38;
    u32 v1 = p1_->field_10;
    Unk_340ab0_Self_38* p1 = p0;
    while (p1 != &p0[v0]) {
        if (v1 == p1->field_0 && Unk_Flag<17, 0x1>(p1_->field_9c) == p1->field_4) {
            return;
        }
        p1 = p1 + 1;
    }
    self->vf16(p1_);
}

// 0x7100340b10
void Unk_340b10(void* a0, void* a1, u64 a2) {
    Unk_340b10_Self* self = static_cast<Unk_340b10_Self*>(a0);
    Unk_340b10_Arg1* p1_ = static_cast<Unk_340b10_Arg1*>(a1);
    u32 v0 = self->field_40;
    Unk_340b10_Self_38* p0 = self->field_38;
    u32 v1 = p1_->field_10;
    Unk_340b10_Self_38* p1 = p0;
    while (p1 != &p0[v0]) {
        if (v1 == p1->field_0 && Unk_Flag<17, 0x1>(p1_->field_9c) == p1->field_4) {
            return;
        }
        p1 = p1 + 1;
    }
    self->vf17(p1_, a2);
}
