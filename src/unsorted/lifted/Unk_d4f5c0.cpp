// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d4f5c0_Self {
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
    u8 _8[0x230];
    u8 field_238;
    u8 field_239;
    u8 _23a[0x3d6];
    u64 field_610;
    u8 _618[0x194];
    u8 field_7ac;
};
PKMN_OFFSET_ASSERT(Unk_d4f5c0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d4f5c0_Self, field_239, 0x239);
PKMN_OFFSET_ASSERT(Unk_d4f5c0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_d4f5c0_Self, field_7ac, 0x7ac);
struct Unk_d4fae0_Self {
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
    virtual void vf47();
    virtual void vf48();
    virtual u32 vf49(void*, u32);
};
struct Unk_d4fbe0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Arg1, field_18, 0x18);
struct Unk_d4fbe0_Self {
    u8 _0[0x5e8];
    u8 field_5e8;
    u8 _5e9[0x7];
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
};
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_d4fbe0_Self, field_608, 0x608);
void Unk_cefdd0(void*);
bool Unk_c6c1b0(void*);
bool Unk_c6c5c0(void*, void*);
extern u8 Unk_27dca68;
extern u8 Unk_27dca88;
extern u8 Unk_27dcb08;
extern u8 Unk_27dcae8;
bool Unk_c6ade0(void*, void*);

// 0x7100d4f5c0
void Unk_d4f5c0(void* a0) {
    Unk_d4f5c0_Self* self = static_cast<Unk_d4f5c0_Self*>(a0);
    Unk_cefdd0(self);
    if (self->field_610 == 0xcbf29ce484222645) {
        return;
    }
    if (self->field_7ac == 0) {
        return;
    }
    if (self->field_239 == 0 && self->field_238 != 0) {
        return;
    }
    self->vf16();
}

// 0x7100d4fae0
bool Unk_d4fae0(void* a0) {
    Unk_d4fae0_Self* self = static_cast<Unk_d4fae0_Self*>(a0);
    if (Unk_c6c1b0(self)) {
        return true;
    }
    u32 r0 = self->vf49(&Unk_27dca68, 0);
    if (r0 != 1) {
        if (r0 != 2) {
            if (r0 != 3) {
                return false;
            }
            return Unk_c6c5c0(self, &Unk_27dca88);
        }
        return Unk_c6c5c0(self, &Unk_27dcb08);
    }
    return Unk_c6c5c0(self, &Unk_27dcae8);
}

// 0x7100d4fbe0
bool Unk_d4fbe0(void* a0, void* a1) {
    Unk_d4fbe0_Self* self = static_cast<Unk_d4fbe0_Self*>(a0);
    Unk_d4fbe0_Arg1* p1_ = static_cast<Unk_d4fbe0_Arg1*>(a1);
    if (self->field_5e8 != 0) {
        u64 v0 = self->field_5f8;
        p1_->field_18 = self->field_608;
        p1_->field_8 = v0;
        u64 v1 = self->field_5f0;
        p1_->field_10 = self->field_600;
        p1_->field_0 = v1;
        return true;
    }
    return Unk_c6ade0(self, p1_);
}
