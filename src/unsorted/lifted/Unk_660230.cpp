// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6703c0_Self_0;
struct Unk_6703c0_Self {
    Unk_6703c0_Self_0* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x20];
    s32 field_38;
    u8 _3c[0x4];
    s64 field_40;
    u8 _48[0x8];
    s64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6703c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6703c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6703c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6703c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6703c0_Self, field_50, 0x50);
struct Unk_6703c0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6703c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6703c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6703c0_Arg1, field_18, 0x18);
struct Unk_6703c0_Self_0 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6703c0_Self_0, field_10, 0x10);

// 0x7100660230
u32 Unk_660230(u64 a0) {
    if (a0 == 0) {
        return 0xff;
    }
    u64 v0 = a0 | a0 << 1;
    u64 v1 = v0 | v0 << 2;
    u64 v2 = v1 | v1 << 4;
    u64 v3 = v2 | v2 << 8;
    u64 v4 = v3 | v3 << 0x10;
    u64 v5 = v4 | v4 << 0x20;
    u64 v6 = (v5 >> 1 & 0x5555555555555555) + (v5 & 0x5555555555555555);
    u64 v7 = (v6 >> 2 & 0x3333333333333333) + (v6 & 0x3333333333333333);
    u64 v8 = (v7 >> 4 & 0x707070707070707) + (v7 & 0x707070707070707);
    u64 v9 = (v8 >> 8 & 0xf000f000f000f) + (v8 & 0xf000f000f000f);
    u64 v10 = v9 >> 0x10 & 0x1f0000001f;
    u64 v11 = static_cast<u32>(v10 + (v9 & 0x1f0000001f));
    u64 v12 = v10 + (v9 & 0x1f0000001f);
    return 0x40 - (static_cast<u32>(v12 >> 0x20) + v11);
}

// 0x71006703c0
u64 Unk_6703c0(void* a0, void* a1) {
    Unk_6703c0_Self* self = static_cast<Unk_6703c0_Self*>(a0);
    Unk_6703c0_Arg1* p1_ = static_cast<Unk_6703c0_Arg1*>(a1);
    void* p0 = self->field_10;
    void* p2;
    if (p0 == nullptr) {
        Unk_6703c0_Self_0* p1 = self->field_0;
        p2 = reinterpret_cast<u8*>(p1) + p1->field_10;
    } else {
        p2 = p0;
    }
    u64 v0 =
        *reinterpret_cast<u64*>(static_cast<u8*>(p2) + self->field_38 +
                                (static_cast<s64>((p1_->field_8 << 0x20) + 0x300000000) >> 0x1d)) +
        (p1_->field_10 << 3);
    if (static_cast<s64>(v0) < 0) {
        return 0;
    }
    if (static_cast<s64>(v0) >= self->field_40 && static_cast<s64>(v0) < self->field_50) {
        return 0;
    }
    *reinterpret_cast<u64*>(static_cast<u8*>(p2) +
                            static_cast<s64>(static_cast<s32>(static_cast<u32>(v0)))) =
        p1_->field_18;
    return 1;
}
