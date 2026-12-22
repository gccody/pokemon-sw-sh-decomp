// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d5d310_Self_78 {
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
    virtual void vf49();
    virtual void vf50(void*, u32);
};
struct Unk_d5d310_Self {
    u8 _0[0x78];
    Unk_d5d310_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_d5d310_Self, field_78, 0x78);
struct Unk_d5dfc0_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x4];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_d5dfc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d5dfc0_Self, field_68, 0x68);
struct Unk_d5dfe0_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x4];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d5dfe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d5dfe0_Self, field_68, 0x68);
void Unk_d1b3c0(void*);
extern u8 Unk_27d9c70;

// 0x7100d5d310
void Unk_d5d310(void* a0) {
    Unk_d5d310_Self* self = static_cast<Unk_d5d310_Self*>(a0);
    Unk_d1b3c0(self);
    Unk_d5d310_Self_78* p0 = self->field_78;
    p0->vf50(&Unk_27d9c70, 0);
}

// 0x7100d5dfc0
void Unk_d5dfc0(void* a0) {
    Unk_d5dfc0_Self* self = static_cast<Unk_d5dfc0_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_68 = false;
    if (v0 != 2) {
        return;
    }
    self->vf18();
}

// 0x7100d5dfe0
void Unk_d5dfe0(void* a0) {
    Unk_d5dfe0_Self* self = static_cast<Unk_d5dfe0_Self*>(a0);
    if (self->field_60 == 2) {
        self->vf19();
    }
    self->field_68 = 1;
}
