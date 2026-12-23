// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_32df00_Arg1 {
    u64 _0[0x3];
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    u8 _28[0x30];
    f32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_32df00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_32df00_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_32df00_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_32df00_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_32df00_Arg1, field_58, 0x58);
struct Unk_32df00_Self {
    u32 _0[0xf];
    f32 field_3c;
    f32 field_40;
    f32 field_44;
    u8 _48[0xc];
    f32 field_54;
    f32 field_58;
    f32 field_5c;
    u8 _60[0x18];
    f32 field_78;
    f32 field_7c;
    f32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_32df00_Self, field_80, 0x80);

// 0x710032df00
f32 Unk_32df00(void* a0, void* a1) {
    Unk_32df00_Self* self = static_cast<Unk_32df00_Self*>(a0);
    Unk_32df00_Arg1* p1_ = static_cast<Unk_32df00_Arg1*>(a1);
    f32 v0 = p1_->field_24;
    if (v0 > 0.0f) {
        f32 v1 = p1_->field_18;
        f32 v2 = p1_->field_1c;
        f32 v3 = p1_->field_20;
        f32 v4 = self->field_78;
        f32 v5 = self->field_7c;
        f32 v6 = v2 - v5;
        f32 v7 = v1 - v4;
        f32 v8 = self->field_80;
        f32 v9 = v3 - v8;
        f32 v10 = self->field_3c;
        f32 v11 = self->field_40;
        f32 v12 = v11 * v6 + v10 * v7;
        f32 v13 = self->field_44 * v9;
        f32 v14 = v13 + v12;
        f32 v15 = self->field_54;
        f32 v16 = self->field_44;
        f32 v17 = self->field_58;
        f32 v18 = v17 * v6 + v15 * v7;
        f32 v19 = self->field_5c;
        f32 v20 = v19 * v9 + v18;
        f32 v21 = p1_->field_58;
        return __builtin_sqrtf(v20 * v20 + v14 * v14) / v21;
    }
    return 0.0f;
}
