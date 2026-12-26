// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d1b6a0;
struct Unk_d1b6b0;
struct Unk_d18d90_Self {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d18d90_Self, field_60, 0x60);
struct Unk_d1a890_Self {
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
PKMN_OFFSET_ASSERT(Unk_d1a890_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1a890_Self, field_68, 0x68);
struct Unk_d1a8b0_Self {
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
PKMN_OFFSET_ASSERT(Unk_d1a8b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1a8b0_Self, field_68, 0x68);
void Unk_d1b6a0_clearField9e(Unk_d1b6a0*);
void Unk_d1b6b0_call(Unk_d1b6b0*);
struct Unk_23e8c40_Self;
void Unk_d18df0(Unk_23e8c40_Self*);
void Unk_d1b6f0(void*);
void Unk_d19e10(void*);

// 0x7100d18d90
void Unk_d18d90(void* a0) {
    Unk_d18d90_Self* self = static_cast<Unk_d18d90_Self*>(a0);
    Unk_d1b6a0_clearField9e(reinterpret_cast<Unk_d1b6a0*>(self));
    u32 v0 = self->field_60;
    if (v0 != 2) {
        if (v0 != 1) {
            return;
        }
        Unk_d1b6b0_call(reinterpret_cast<Unk_d1b6b0*>(self));
        Unk_d18df0(reinterpret_cast<Unk_23e8c40_Self*>(self));
        return;
    }
    Unk_d1b6f0(self);
}

// 0x7100d1a890
void Unk_d1a890(void* a0) {
    Unk_d1a890_Self* self = static_cast<Unk_d1a890_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_68 = false;
    if (v0 != 2) {
        return;
    }
    self->vf18();
}

// 0x7100d1a8b0
void Unk_d1a8b0(void* a0) {
    Unk_d1a8b0_Self* self = static_cast<Unk_d1a8b0_Self*>(a0);
    self->field_68 = 1;
    if (self->field_60 == 2) {
        self->vf19();
    }
    Unk_d19e10(self);
}
