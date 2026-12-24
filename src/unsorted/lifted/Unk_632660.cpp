// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_632660_Self_1a8 {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x30];
    float32x4_t field_110;
    u8 _120[0x18];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_632660_Self_1a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_632660_Self_1a8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_632660_Self_1a8, field_138, 0x138);
struct Unk_632660_Self {
    u64 _0[0x35];
    Unk_632660_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_632660_Self, field_1a8, 0x1a8);
struct Unk_633440_Self_18 {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x30];
    float32x4_t field_110;
    u8 _120[0x18];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_633440_Self_18, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_633440_Self_18, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_633440_Self_18, field_138, 0x138);
struct Unk_633440_Self {
    u64 _0[0x3];
    Unk_633440_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_633440_Self, field_18, 0x18);
struct Unk_633d60_Self_8 {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x30];
    float32x4_t field_110;
    u8 _120[0x18];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_633d60_Self_8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_633d60_Self_8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_633d60_Self_8, field_138, 0x138);
struct Unk_633d60_Self {
    u64 _0[0x1];
    Unk_633d60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_633d60_Self, field_8, 0x8);
struct Unk_6356b0_Self {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x30];
    float32x4_t field_110;
    u8 _120[0x18];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_6356b0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6356b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6356b0_Self, field_138, 0x138);
struct Unk_636940_Self {
    u64 _0[0xa];
    float32x4_t field_50;
    u8 _60[0x30];
    float32x4_t field_90;
    u8 _a0[0x18];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_636940_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_636940_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_636940_Self, field_b8, 0xb8);
struct Unk_6374d0_Self {
    u64 _0[0x8];
    float32x4_t field_40;
    u8 _50[0x30];
    float32x4_t field_80;
    u8 _90[0x18];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_6374d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6374d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6374d0_Self, field_a8, 0xa8);

// 0x7100632660
void Unk_632660(void* a0, bool a1) {
    Unk_632660_Self* self = static_cast<Unk_632660_Self*>(a0);
    Unk_632660_Self_1a8* p0 = self->field_1a8;
    u64 v0 = p0->field_138;
    if (a1) {
        u64 v1 = v0 | 4;
        p0->field_138 = v1;
        p0->field_d0 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, p0->field_110);
        p0->field_138 = v1 & -9;
        return;
    }
    p0->field_138 = v0 & -5;
}

// 0x7100633440
void Unk_633440(void* a0, bool a1) {
    Unk_633440_Self* self = static_cast<Unk_633440_Self*>(a0);
    Unk_633440_Self_18* p0 = self->field_18;
    u64 v0 = p0->field_138;
    if (a1) {
        u64 v1 = v0 | 4;
        p0->field_138 = v1;
        p0->field_d0 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, p0->field_110);
        p0->field_138 = v1 & -9;
        return;
    }
    p0->field_138 = v0 & -5;
}

// 0x7100633d60
void Unk_633d60(void* a0, bool a1) {
    Unk_633d60_Self* self = static_cast<Unk_633d60_Self*>(a0);
    Unk_633d60_Self_8* p0 = self->field_8;
    u64 v0 = p0->field_138;
    if (a1) {
        u64 v1 = v0 | 4;
        p0->field_138 = v1;
        p0->field_d0 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, p0->field_110);
        p0->field_138 = v1 & -9;
        return;
    }
    p0->field_138 = v0 & -5;
}

// 0x71006356b0
void Unk_6356b0(void* a0, bool a1) {
    Unk_6356b0_Self* self = static_cast<Unk_6356b0_Self*>(a0);
    u64 v0 = self->field_138;
    if (a1) {
        u64 v1 = v0 | 4;
        self->field_138 = v1;
        self->field_d0 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, self->field_110);
        self->field_138 = v1 & -9;
        return;
    }
    self->field_138 = v0 & -5;
}

// 0x7100636940
void Unk_636940(void* a0, bool a1) {
    Unk_636940_Self* self = static_cast<Unk_636940_Self*>(a0);
    u64 v0 = self->field_b8;
    if (a1) {
        u64 v1 = v0 | 4;
        self->field_b8 = v1;
        self->field_50 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, self->field_90);
        self->field_b8 = v1 & -9;
        return;
    }
    self->field_b8 = v0 & -5;
}

// 0x71006374d0
void Unk_6374d0(void* a0, bool a1) {
    Unk_6374d0_Self* self = static_cast<Unk_6374d0_Self*>(a0);
    u64 v0 = self->field_a8;
    if (a1) {
        u64 v1 = v0 | 4;
        self->field_a8 = v1;
        self->field_40 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, self->field_80);
        self->field_a8 = v1 & -9;
        return;
    }
    self->field_a8 = v0 & -5;
}
