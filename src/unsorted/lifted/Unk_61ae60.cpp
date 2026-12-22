// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787440_Info;
struct Unk_61ae60_Local60 {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u16 field_4;
    u8 _6[0x2];
    f32 field_8;
    u32 field_c;
    f32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_61ae60_Local60, field_38, 0x38);
struct Unk_61ae60_S0 {
    u16 field_0;
    u8 _2[0x10];
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_61ae60_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61ae60_S0, field_12, 0x12);
struct Unk_61ae60_S1 {
    u16 field_0;
    u8 _2[0x2c];
    u16 field_2e;
};
PKMN_OFFSET_ASSERT(Unk_61ae60_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61ae60_S1, field_2e, 0x2e);
struct Unk_61ae60_S2 {
    u16 field_0;
    u8 _2[0x2e];
    u16 field_30;
};
PKMN_OFFSET_ASSERT(Unk_61ae60_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61ae60_S2, field_30, 0x30);
struct Unk_61ae60_S3 {
    u16 field_0;
    u8 _2[0x30];
    u16 field_32;
};
PKMN_OFFSET_ASSERT(Unk_61ae60_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61ae60_S3, field_32, 0x32);
struct Unk_61ae60_Arg2 {
    u64 _0[0x8];
    s32* field_40;
};
PKMN_OFFSET_ASSERT(Unk_61ae60_Arg2, field_40, 0x40);
void Unk_1787440(Unk_1787440_Info*);
void Unk_610a40(void*, void*);
extern const u32 Unk_1f07820[] __attribute__((visibility("hidden")));

// 0x710061ae60
void Unk_61ae60(void*, void* a1, void* a2) {
    Unk_61ae60_Arg2* p2_ = static_cast<Unk_61ae60_Arg2*>(a2);
    Unk_61ae60_Local60 l0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(&l0));
    s32* p0 = p2_->field_40;
    Unk_61ae60_S0* p1 = reinterpret_cast<Unk_61ae60_S0*>(reinterpret_cast<u64>(p0) - *p0);
    u32 v2;
    if (p1->field_0 >= 0x13) {
        u16 v0 = p1->field_12;
        if (static_cast<u64>(v0) != 0) {
            u32 v1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v0));
            v2 = v1;
        } else {
            v2 = v0;
        }
    } else {
        v2 = 0;
    }
    u32 v3 = Unk_1f07820[v2];
    l0.field_0 = 2;
    l0.field_3 = 3;
    l0.field_2 = v3;
    l0.field_4 = l0.field_4 & 0xfff0 | 0xa;
    Unk_61ae60_S1* p2 = reinterpret_cast<Unk_61ae60_S1*>(reinterpret_cast<u64>(p0) - *p0);
    u32 v6;
    if (p2->field_0 >= 0x2f) {
        u16 v4 = p2->field_2e;
        if (static_cast<u64>(v4) != 0) {
            u32 v5 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v4));
            v6 = v5;
        } else {
            v6 = v4;
        }
    } else {
        v6 = 0;
    }
    l0.field_c = v6;
    Unk_61ae60_S2* p3 = reinterpret_cast<Unk_61ae60_S2*>(reinterpret_cast<u64>(p0) - *p0);
    f32 v9;
    if (p3->field_0 >= 0x31) {
        u16 v7 = p3->field_30;
        if (static_cast<u64>(v7) != 0) {
            f32 v8 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v7));
            v9 = v8;
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 0.0f;
    }
    l0.field_8 = v9;
    Unk_61ae60_S3* p4 = reinterpret_cast<Unk_61ae60_S3*>(reinterpret_cast<u64>(p0) - *p0);
    f32 v12;
    if (p4->field_0 >= 0x33) {
        u16 v10 = p4->field_32;
        if (static_cast<u64>(v10) != 0) {
            f32 v11 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v10));
            v12 = v11;
        } else {
            v12 = 0.0f;
        }
    } else {
        v12 = 0.0f;
    }
    l0.field_10 = v12;
    Unk_610a40(a1, &l0);
}
