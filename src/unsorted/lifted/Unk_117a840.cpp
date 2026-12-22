// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117a840_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_117a840_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117a840_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117a840_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117a840_Return, field_18, 0x18);
struct Unk_117a840_Self {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117a840_Self, field_70, 0x70);
struct Unk_117a9c0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_117a9c0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Return, field_18, 0x18);
struct Unk_117a9c0_Self {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117a9c0_Self, field_70, 0x70);
struct Unk_117aee0_Self {
    u32 _0[0x55];
    s32 field_154;
};
PKMN_OFFSET_ASSERT(Unk_117aee0_Self, field_154, 0x154);

// 0x710117a840
Unk_117a840_Return Unk_117a840(void* a0) {
    Unk_117a840_Self* self = static_cast<Unk_117a840_Self*>(a0);
    Unk_117a840_Return result;
    u64 v0 = self->field_0;
    u64 v1 = self->field_40;
    u64 v2;
    if (v1 == v0 || self->field_50 == v0 || self->field_60 == v0) {
        v2 = 0;
    } else {
        u64 v3 = self->field_70;
        v2 = v3 == v0 ? 0 : v0;
    }
    result.field_0 = v2;
    u64 v4 = self->field_10;
    u64 v6;
    if (v1 != v4 && self->field_50 != v4 && self->field_60 != v4) {
        u64 v5 = self->field_70;
        v6 = v5 == v4 ? 0 : v4;
    } else {
        v6 = 0;
    }
    result.field_8 = v6;
    u64 v7 = self->field_20;
    u64 v9;
    if (v1 != v7 && self->field_50 != v7 && self->field_60 != v7) {
        u64 v8 = self->field_70;
        v9 = v8 == v7 ? 0 : v7;
    } else {
        v9 = 0;
    }
    result.field_10 = v9;
    u64 v10 = self->field_30;
    if (v1 == v10) {
        result.field_18 = 0;
        return result;
    }
    if (self->field_50 == v10) {
        result.field_18 = 0;
        return result;
    }
    if (self->field_60 == v10) {
        result.field_18 = 0;
        return result;
    }
    result.field_18 = self->field_70 == v10 ? 0 : v10;
    return result;
}

// 0x710117a9c0
Unk_117a9c0_Return Unk_117a9c0(void* a0) {
    Unk_117a9c0_Self* self = static_cast<Unk_117a9c0_Self*>(a0);
    Unk_117a9c0_Return result;
    u64 v0 = self->field_0;
    u64 v1 = self->field_10;
    result.field_0 = v0;
    result.field_8 = v1;
    u64 v2 = self->field_20;
    u64 v3 = self->field_30;
    result.field_10 = v2;
    result.field_18 = v3;
    u64 v4 = self->field_40;
    u64 v5;
    if (v4 == v0 || self->field_50 == v0 || self->field_60 == v0) {
        v5 = 0;
    } else {
        u64 v6 = self->field_70;
        v5 = v6 == v0 ? 0 : v0;
    }
    result.field_0 = v5;
    u64 v8;
    if (v4 != v1 && self->field_50 != v1 && self->field_60 != v1) {
        u64 v7 = self->field_70;
        v8 = v7 == v1 ? 0 : v1;
    } else {
        v8 = 0;
    }
    result.field_8 = v8;
    u64 v10;
    if (v4 != v2 && self->field_50 != v2 && self->field_60 != v2) {
        u64 v9 = self->field_70;
        v10 = v9 == v2 ? 0 : v2;
    } else {
        v10 = 0;
    }
    result.field_10 = v10;
    if (v4 == v3) {
        result.field_18 = 0;
        return result;
    }
    if (self->field_50 == v3) {
        result.field_18 = 0;
        return result;
    }
    if (self->field_60 == v3) {
        result.field_18 = 0;
        return result;
    }
    result.field_18 = self->field_70 == v3 ? 0 : v3;
    return result;
}

// 0x710117aee0
u32 Unk_117aee0(void* a0) {
    Unk_117aee0_Self* self = static_cast<Unk_117aee0_Self*>(a0);
    return static_cast<s32>(static_cast<f32>(self->field_154) * 0.5f + 0.9f);
}
