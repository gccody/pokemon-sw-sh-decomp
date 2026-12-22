// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d0e100_Self {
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
    virtual bool vf49();
};
struct Unk_d0e3c0_Self {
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
    virtual bool vf49();
};
struct Unk_d0e770_Self {
    u8 _0[0x480];
    u32 field_480;
    u8 _484[0x1c];
    u8 field_4a0;
    u8 _4a1[0x3f];
    u8 field_4e0;
    u8 _4e1[0x3];
    u32 field_4e4;
    f32 field_4e8;
    u32 field_4ec;
    f32 field_4f0;
    u32 field_4f4;
};
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4ec, 0x4ec);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_d0e770_Self, field_4f4, 0x4f4);
void Unk_d0e150(void*);
void Unk_c88ef0(void*);
void Unk_c88f00(void*);
void Unk_d0e410(void*);
void Unk_c88f10(void*);

// 0x7100d0e100
void Unk_d0e100(void* a0) {
    Unk_d0e100_Self* self = static_cast<Unk_d0e100_Self*>(a0);
    if (!self->vf49()) {
        return;
    }
    Unk_d0e150(self);
    Unk_c88ef0(self);
}

// 0x7100d0e3c0
void Unk_d0e3c0(void* a0) {
    Unk_d0e3c0_Self* self = static_cast<Unk_d0e3c0_Self*>(a0);
    if (!self->vf49()) {
        return;
    }
    Unk_c88f00(self);
    Unk_d0e410(self);
    Unk_c88f10(self);
}

// 0x7100d0e770
void Unk_d0e770(void* a0, u32 a1, u32 a2, f32 a3) {
    Unk_d0e770_Self* self = static_cast<Unk_d0e770_Self*>(a0);
    if (a1 == 0) {
        return;
    }
    if (self->field_4a0 == 0) {
        return;
    }
    self->field_4e0 = 1;
    u32 v0 = self->field_480;
    self->field_4e4 = 0;
    self->field_4e8 = 1.0f / static_cast<f32>(a1);
    self->field_4ec = v0;
    self->field_4f0 = a3;
    self->field_4f4 = a2;
}
