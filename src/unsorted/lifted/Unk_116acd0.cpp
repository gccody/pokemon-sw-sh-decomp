// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline const T& Unk_Bounded(const T& value, const T& low, const T& high) {
    return value < low ? low : high < value ? high : value;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_116acd0_Local40 {
    u32 field_0;
    f32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_116acd0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116acd0_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_116acd0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116acd0_Local40, field_c, 0xc);
struct Unk_116acd0_Local90 {
    u64 _0[0x6];
    u32 field_30;
    f32 field_34;
    u8 _38[0x8];
    u8 field_40;
    u8 field_41;
    u8 _42[0xe];
};
PKMN_OFFSET_ASSERT(Unk_116acd0_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_116acd0_Local90, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_116acd0_Local90, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_116acd0_Local90, field_41, 0x41);
void Unk_116a780(void*, void*);
void Unk_116d040(void*, void*);
void Unk_116ce50(void*, u32);

// 0x710116acd0
void Unk_116acd0(void* a0, void* a1, u32 a2) {
    f32 l3;
    f32 l1;
    Unk_116acd0_Local40 l2;
    Unk_116acd0_Local90 l0;
    Unk_116a780(a0, &l0);
    f32 v0 = l0.field_34;
    l3 = 0;
    l1 = 1.0f;
    l2.field_4 = Unk_Get(*(v0 < 0.0f ? &l3 : v0 > 1.0f ? &l1 : &l0.field_34));
    l2.field_0 = Unk_Get(l0.field_30);
    f32 v1 = Unk_Get(Unk_Bounded(l0.field_34, l3, l1));
    u32 v2 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x42);
    l2.field_8 = 0x3f800000;
    l2.field_c = v2;
    u32 v3;
    switch (a2) {
        case 0: {
            if (l0.field_41 != 0) {
                break;
            }
            v3 = 0x3f000000;
            l2.field_8 = v3;
            break;
        }
        case 4: {
            if (l0.field_40 != 0) {
                break;
            }
            v3 = 0x40000000;
            l2.field_8 = v3;
            break;
        }
    }
    Unk_116d040(a1, &l2);
    Unk_116ce50(a1, a2);
}
