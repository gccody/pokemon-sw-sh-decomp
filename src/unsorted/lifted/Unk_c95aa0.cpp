// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c95aa0_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_c95aa0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c95aa0_Self, field_64, 0x64);
struct Unk_c95ad0_Self_88;
struct Unk_c95ad0_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x4];
    bool field_68;
    u8 _69[0x1];
    bool field_6a;
    u8 _6b[0x1d];
    Unk_c95ad0_Self_88* field_88;
    u8 _90[0x158];
    u32 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_c95ad0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c95ad0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c95ad0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_c95ad0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c95ad0_Self, field_1e8, 0x1e8);
struct Unk_c95ad0_Self_88 {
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
    virtual f32 vf47(void*, f32);
};
struct Unk_c95d30_Self_70 {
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
    virtual void vf48(void*, f32);
};
struct Unk_c95d30_Self {
    u8 _0[0x70];
    Unk_c95d30_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c95d30_Self, field_70, 0x70);
struct Unk_c99b80_Self {
    u8 _0[0xc4];
    u8 field_c4;
    u8 _c5[0x3];
    f32 field_c8;
    f32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_c99b80_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_c99b80_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c99b80_Self, field_cc, 0xcc);
bool Unk_d42e80_call(void*);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fec;
extern f32 Unk_1f24fe8;

// 0x7100c95aa0
void Unk_c95aa0(void* a0) {
    Unk_c95aa0_Self* self = static_cast<Unk_c95aa0_Self*>(a0);
    self->field_64 = self->field_60;
    self->vf13();
}

// 0x7100c95ad0
void Unk_c95ad0(void* a0) {
    Unk_c95ad0_Self* self = static_cast<Unk_c95ad0_Self*>(a0);
    self->field_68 = false;
    self->field_60 = 0;
    self->field_6a = false;
    Unk_c95ad0_Self_88* p0 = self->field_88;
    self->field_1e8 = 0;
    if (!Unk_d42e80_call(p0)) {
        return;
    }
    Unk_c95ad0_Self_88* p1 = self->field_88;
    if (!(p1->vf47(&Unk_27d9bd0, 0.0f) >= Unk_1f24fec)) {
        return;
    }
    self->field_60 = 2;
    self->field_6a = false;
}

// 0x7100c95d30
void Unk_c95d30(void* a0) {
    Unk_c95d30_Self* self = static_cast<Unk_c95d30_Self*>(a0);
    Unk_c95d30_Self_70* p0 = self->field_70;
    p0->vf48(&Unk_27d9bd0, Unk_1f24fe8);
}

// 0x7100c99b80
f32 Unk_c99b80(void* a0, f32 a1, f32 a2) {
    Unk_c99b80_Self* self = static_cast<Unk_c99b80_Self*>(a0);
    self->field_c4 = 1;
    self->field_c8 = a1;
    self->field_cc = a2 < 0.0f ? 0.1f : a2;
    return a2 < 0.0f ? 0.1f : a2;
}
