// Scope: common
#include <types.h>
struct Unk_32ba30_Self_20;
struct Unk_32ba30_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    f32 field_14;
    s16 field_18;
    u8 _1a[0x6];
    Unk_32ba30_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_32ba30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32ba30_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_32ba30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32ba30_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_32ba30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_32ba30_Self, field_20, 0x20);
struct Unk_32ba30_Self_20 {
    u64 _0[0x1];
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_32ba30_Self_20, field_8, 0x8);

// 0x710032ba30
u32 Unk_32ba30(void* a0, void* a1) {
    Unk_32ba30_Self* self = static_cast<Unk_32ba30_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    u32 v1 = self->field_c;
    s16 v2 = self->field_18;
    u32 v3 = v1 * v0;
    u32 v11 = 0x2d;
    if (v2 != 0) {
        Unk_32ba30_Self_20* p0 = self->field_20;
        f32 v4 = p0->field_8;
        f32 v5 = self->field_14;
        u32 v6 = self->field_8;
        u32 v7 = v1 * v2 * static_cast<u32>((v5 + v4 > 0.001f ? v5 + v4 : 0.001f) * static_cast<f32>(v6));
        if (v7 <= self->field_10) {
            v3 = 0;
            v11 = 0x11;
        } else {
            u32 v9 = v7 - self->field_10;
            u32 v10 = v3 < v9 ? v3 : v9;
            self->field_10 += v10;
            v11 = v3 > v9 ? 0x11 : 0x2d;
            v3 = v10;
        }
    }
    *p1_ = static_cast<u16>(v3 / v1);
    return v11;
}
