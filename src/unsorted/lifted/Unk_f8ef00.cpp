// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f8ef00_Self {
    u8 _0[0x1f8];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_f8ef00_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8ef00_Self, field_1fc, 0x1fc);
struct Unk_f8f7b0_Self {
    u8 _0[0x240];
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u8 field_260[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f8f7b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_f8f7b0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_f8f7b0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_f8f7b0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_f8f7b0_Self, field_260, 0x260);
struct Unk_24016b8_0 {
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
    u8 _8[0x40];
};
struct Unk_24016b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24016b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_24016b8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
};
struct Unk_24016b8 : Unk_24016b8_0, Unk_24016b8_48, Unk_24016b8_50, Unk_24016b8_78 {
    void vf0();
    Unk_24016b8() {}
};
void Unk_f88ca0(void*);

// 0x7100f8ef00
void Unk_f8ef00(void* a0, u32 a1) {
    Unk_f8ef00_Self* self = static_cast<Unk_f8ef00_Self*>(a0);
    if (a1 != 3) {
        return;
    }
    self->field_1fc = 0;
    self->field_1f8 = 1;
}

// 0x7100f8f7b0
void Unk_f8f7b0(void* a0) {
    Unk_f8f7b0_Self* self = static_cast<Unk_f8f7b0_Self*>(a0);
    new (self) Unk_24016b8;
    u64 v0 = self->field_248;
    if (v0 != 0) {
        self->field_258 = 0;
        self->field_250 = 0;
        self->field_248 = 0;
        self->field_240 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_260);
    }
    Unk_f88ca0(self);
}
