// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_d1b620_Self_78;
struct Unk_d1b620_Self {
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
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d1b620_Self_78* field_78;
    u8 _80[0x1e];
    bool field_9e;
    u8 _9f[0x1];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d1b620_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1b620_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1b620_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1b620_Self, field_9e, 0x9e);
PKMN_OFFSET_ASSERT(Unk_d1b620_Self, field_a0, 0xa0);
struct Unk_d1b620_Self_78 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d1b620_Self_78, field_b0, 0xb0);
struct Unk_d1b6f0_Self_78;
struct Unk_d1b6f0_Self {
    u64 _0[0xf];
    Unk_d1b6f0_Self_78* field_78;
    u8 _80[0x20];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d1b6f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1b6f0_Self, field_a0, 0xa0);
struct Unk_d1b6f0_Self_78 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d1b6f0_Self_78, field_b0, 0xb0);
bool Unk_d1ba70(void*);

// 0x7100d1b620
void Unk_d1b620(void* a0) {
    Unk_d1b620_Self* self = static_cast<Unk_d1b620_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_9e = false;
    if (v0 == 1) {
        if (!Unk_d1ba70(self)) {
            return;
        }
        self->vf18();
        self->field_60 = 2;
        self->field_6a = false;
        return;
    }
    if (v0 != 2) {
        return;
    }
    self->field_a0 = self->field_78->field_b0;
}

// 0x7100d1b6f0
void Unk_d1b6f0(void* a0) {
    Unk_d1b6f0_Self* self = static_cast<Unk_d1b6f0_Self*>(a0);
    self->field_a0 = self->field_78->field_b0;
}
