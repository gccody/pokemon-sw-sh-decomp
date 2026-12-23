// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787500_Info;
struct Unk_61af90_Local60 {
    u8 field_0;
    u8 _1[0x3];
    u16 field_4;
    u8 _6[0x4];
    u16 field_a;
    u8 field_c;
    u8 _d[0x33];
};
PKMN_OFFSET_ASSERT(Unk_61af90_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61af90_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_61af90_Local60, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_61af90_Local60, field_c, 0xc);
struct Unk_61af90_S0 {
    u16 field_0;
    u8 _2[0xa];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_61af90_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61af90_S0, field_c, 0xc);
struct Unk_61af90_S1 {
    u16 field_0;
    u8 _2[0x8];
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_61af90_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61af90_S1, field_a, 0xa);
struct Unk_61af90_S2 {
    u16 field_0;
    u8 _2[0x28];
    u16 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_61af90_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61af90_S2, field_2a, 0x2a);
struct Unk_61af90_Arg2 {
    u64 _0[0x8];
    s32* field_40;
    u8 _48[0x45c];
    u8 field_4a4;
};
PKMN_OFFSET_ASSERT(Unk_61af90_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_61af90_Arg2, field_4a4, 0x4a4);
void Unk_1787500(Unk_1787500_Info*);
void Unk_610b20(void*, void*);

// 0x710061af90
void Unk_61af90(u64, void* a1, void* a2) {
    Unk_61af90_Arg2* p2_ = static_cast<Unk_61af90_Arg2*>(a2);
    Unk_61af90_Local60 l0;
    memset(&l0, 0, 0x40);
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
    s32* p0 = p2_->field_40;
    Unk_61af90_S0* p1 = reinterpret_cast<Unk_61af90_S0*>(reinterpret_cast<u64>(p0) - *p0);
    u16 v0;
    u64 v1;
    if (p1->field_0 >= 0xd) {
        v0 = p1->field_c;
        v1 = static_cast<u64>(v0);
    } else {
        v1 = 0;
    }
    u16 v4;
    if (v1 != 0) {
        u8 v2 = reinterpret_cast<u8*>(p0)[v0];
        u16 v3 = l0.field_4;
        v4 = static_cast<u16>(v2 == 0 ? v3 & -2 : v3 | 1);
    } else {
        v4 = static_cast<u16>(l0.field_4 & -2);
    }
    l0.field_4 = v4;
    Unk_61af90_S1* p2 = reinterpret_cast<Unk_61af90_S1*>(reinterpret_cast<u64>(p0) - *p0);
    u16 v5;
    u64 v6;
    if (p2->field_0 >= 0xb) {
        v5 = p2->field_a;
        v6 = static_cast<u64>(v5);
    } else {
        v6 = 0;
    }
    u16 v7;
    if (v6 != 0) {
        v7 = static_cast<u16>(reinterpret_cast<u8*>(p0)[v5] == 0 ? v4 & -3 : v4 | 2);
    } else {
        v7 = static_cast<u16>(v4 & -3);
    }
    l0.field_4 = v7;
    Unk_61af90_S2* p3 = reinterpret_cast<Unk_61af90_S2*>(reinterpret_cast<u64>(p0) - *p0);
    u16 v8;
    u64 v9;
    if (p3->field_0 >= 0x2b) {
        v8 = p3->field_2a;
        v9 = static_cast<u64>(v8);
    } else {
        v9 = 0;
    }
    u32 v11;
    if (v9 != 0) {
        u32 v10 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v8));
        v11 = v10;
    } else {
        v11 = 1;
    }
    l0.field_0 = v11;
    u8 v12 = p2_->field_4a4;
    if (v12 != 0) {
        l0.field_4 = v7 | 4;
        l0.field_a = 0x702;
        l0.field_c = v12;
    }
    Unk_610b20(a1, &l0);
}
