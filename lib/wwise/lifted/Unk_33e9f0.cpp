// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_33e9f0_Arg1 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47(s32, u32);
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_33e9f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33e9f0_Arg1, field_9c, 0x9c);
struct Unk_33e9f0_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_33e9f0_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33e9f0_Self_38, field_4, 0x4);
struct Unk_33e9f0_Self {
    u8 _0[0x36];
    u8 field_36;
    u8 _37[0x1];
    Unk_33e9f0_Self_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33e9f0_Self, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_33e9f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33e9f0_Self, field_40, 0x40);
struct Unk_33ea90_Arg1 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46(u64, s32, u32);
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_33ea90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33ea90_Arg1, field_9c, 0x9c);
struct Unk_33ea90_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_33ea90_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33ea90_Self_38, field_4, 0x4);
struct Unk_33ea90_Self {
    u8 _0[0x36];
    u8 field_36;
    u8 _37[0x1];
    Unk_33ea90_Self_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33ea90_Self, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_33ea90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33ea90_Self, field_40, 0x40);
u32 Unk_33e2d0(void*);

// 0x710033e9f0
void Unk_33e9f0(void* a0, void* a1) {
    Unk_33e9f0_Self* self = static_cast<Unk_33e9f0_Self*>(a0);
    Unk_33e9f0_Arg1* p1_ = static_cast<Unk_33e9f0_Arg1*>(a1);
    u32 v0 = self->field_40;
    Unk_33e9f0_Self_38* p0 = self->field_38;
    u32 v1 = p1_->field_10;
    Unk_33e9f0_Self_38* p1 = p0;
    while (p1 != &p0[v0]) {
        if (v1 == p1->field_0 && Unk_Flag<17, 0x1>(p1_->field_9c) == p1->field_4) {
            return;
        }
        p1 = p1 + 1;
    }
    p1_->vf47(self->field_36 & 0x1f, Unk_33e2d0(self));
}

// 0x710033ea90
void Unk_33ea90(void* a0, void* a1, u64 a2) {
    Unk_33ea90_Self* self = static_cast<Unk_33ea90_Self*>(a0);
    Unk_33ea90_Arg1* p1_ = static_cast<Unk_33ea90_Arg1*>(a1);
    u32 v0 = self->field_40;
    Unk_33ea90_Self_38* p0 = self->field_38;
    u32 v1 = p1_->field_10;
    Unk_33ea90_Self_38* p1 = p0;
    while (p1 != &p0[v0]) {
        if (v1 == p1->field_0 && Unk_Flag<17, 0x1>(p1_->field_9c) == p1->field_4) {
            return;
        }
        p1 = p1 + 1;
    }
    p1_->vf46(a2, self->field_36 & 0x1f, Unk_33e2d0(self));
}
