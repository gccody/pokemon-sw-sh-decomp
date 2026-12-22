// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_321cf0_Self {
    u64 _0[0x1];
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 field_18;
    u8 _19[0x3];
    f32 field_1c;
    u8 field_20;
    u8 field_21;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_321cf0_Self, field_22, 0x22);
struct Unk_321cf0_Arg2 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_321cf0_Arg2, field_0, 0x0);
extern "C" float powf(float, float);

// 0x7100321cf0
u32 Unk_321cf0(void* a0, s16 a1, void* a2) {
    Unk_321cf0_Self* self = static_cast<Unk_321cf0_Self*>(a0);
    Unk_321cf0_Arg2* p2_ = static_cast<Unk_321cf0_Arg2*>(a2);
    f32 v0;
    f32 v1;
    f32 v2;
    label0:;
    switch (a1) {
    case 0: {
        label1:;
        v0 = *reinterpret_cast<f32*>(p2_);
        self->field_8 = (v0 < 0.0f ? v0 : 0.0f) > -96.3f ? (v0 < 0.0f ? v0 : 0.0f) : -96.3f;
        label2:;
        self->field_18 = 1;
        return 1;
    }
    case 4: {
        label3:;
        v1 = *reinterpret_cast<f32*>(p2_);
        if (!(v1 >= -24.0f)) {
            label4:;
            v2 = -1.2f;
        } else {
            label5:;
            v2 = (v1 < 24.0f ? v1 : 24.0f) * 0.05f;
        }
        label6:;
        self->field_14 = powf(1e+01f, v2);
        self->field_18 = 1;
        return 1;
    }
    default:
        label7:;
        return 0x1f;
    case 1:
        label8:;
        self->field_c = *reinterpret_cast<f32*>(p2_);
        self->field_18 = 1;
        return 1;
    case 2:
        label9:;
        self->field_1c = *reinterpret_cast<f32*>(p2_);
        label10:;
        self->field_22 = 1;
        return 1;
    case 3:
        label11:;
        self->field_10 = *reinterpret_cast<f32*>(p2_);
        self->field_18 = 1;
        return 1;
    case 5:
        label12:;
        self->field_20 = p2_->field_0;
        self->field_22 = 1;
        return 1;
    case 6:
        label13:;
        self->field_21 = p2_->field_0;
        self->field_22 = 1;
        return 1;
    }
}
