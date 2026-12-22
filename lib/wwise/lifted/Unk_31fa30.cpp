// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31fa30_S0 {
    u32 _0[0x2];
    u32 field_8;
    u8 _c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S0, field_8, 0x8);
struct Unk_31fa30_S1 {
    u32 _0[0x13];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S1, field_4c, 0x4c);
struct Unk_31fa30_S2 {
    u32 _0[0x3];
    f32 field_c;
    u8 _10[0x4];
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S2, field_c, 0xc);
struct Unk_31fa30_S3 {
    u32 _0[0x13];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S3, field_4c, 0x4c);
struct Unk_31fa30_S4 {
    u32 _0[0x4];
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S4, field_10, 0x10);
struct Unk_31fa30_S5 {
    u32 _0[0x13];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S5, field_4c, 0x4c);
struct Unk_31fa30_S6 {
    f32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S6, field_0, 0x0);
struct Unk_31fa30_S7 {
    u32 _0[0x13];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S7, field_4c, 0x4c);
struct Unk_31fa30_S8 {
    u32 _0[0x1];
    bool field_4;
    u8 _5[0xf];
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S8, field_4, 0x4);
struct Unk_31fa30_S9 {
    u32 _0[0x13];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_S9, field_4c, 0x4c);
struct Unk_31fa30_Self {
    u32 _0[0x11];
    f32 field_44;
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_31fa30_Self, field_48, 0x48);
struct Unk_31fa30_Arg2 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_31fa30_Arg2, field_0, 0x0);

// 0x710031fa30
u32 Unk_31fa30(void* a0, s16 a1, void* a2) {
    Unk_31fa30_Self* self = static_cast<Unk_31fa30_Self*>(a0);
    Unk_31fa30_Arg2* p2_ = static_cast<Unk_31fa30_Arg2*>(a2);
    if (p2_ == nullptr) {
        return 0x1f;
    }
    s64 v0 = static_cast<s64>(a1) * 0x66666667;
    u32 v1 = static_cast<u32>(static_cast<u64>(v0) >> 0x3f);
    u32 v2 = static_cast<u32>(v0 >> 0x21) + v1;
    switch (a1) {
    case 0:
    case 5:
    case 0xa:
        reinterpret_cast<Unk_31fa30_S0*>(self)[v2].field_8 = static_cast<s32>(*reinterpret_cast<f32*>(p2_));
        reinterpret_cast<Unk_31fa30_S1*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v2))->field_4c = 1;
        return 1;
    case 1:
    case 6:
    case 0xb: {
        f32 v3 = *reinterpret_cast<f32*>(p2_);
        reinterpret_cast<Unk_31fa30_S2*>(self)[v2].field_c = (v3 < 24.0f ? v3 : 24.0f) > -24.0f ? (v3 < 24.0f ? v3 : 24.0f) : -24.0f;
        reinterpret_cast<Unk_31fa30_S3*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v2))->field_4c = 1;
        return 1;
    }
    case 2:
    case 7:
    case 0xc:
        reinterpret_cast<Unk_31fa30_S4*>(self)[v2].field_10 = *reinterpret_cast<f32*>(p2_);
        reinterpret_cast<Unk_31fa30_S5*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v2))->field_4c = 1;
        return 1;
    case 3:
    case 8:
    case 0xd:
        reinterpret_cast<Unk_31fa30_S6*>(reinterpret_cast<u8*>(self) + 0x14)[v2].field_0 = *reinterpret_cast<f32*>(p2_);
        reinterpret_cast<Unk_31fa30_S7*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v2))->field_4c = 1;
        return 1;
    case 4:
    case 9:
    case 0xe:
        reinterpret_cast<Unk_31fa30_S8*>(reinterpret_cast<u8*>(self) + 0x14)[v2].field_4 = *reinterpret_cast<f32*>(p2_) != 0.0f;
        reinterpret_cast<Unk_31fa30_S9*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v2))->field_4c = 1;
        return 1;
    case 0xf: {
        f32 v4 = *reinterpret_cast<f32*>(p2_);
        self->field_44 = (v4 < 24.0f ? v4 : 24.0f) > -24.0f ? (v4 < 24.0f ? v4 : 24.0f) : -24.0f;
        return 1;
    }
    case 0x10:
        self->field_48 = p2_->field_0;
        return 1;
    default:
        return 0x1f;
    }
}
