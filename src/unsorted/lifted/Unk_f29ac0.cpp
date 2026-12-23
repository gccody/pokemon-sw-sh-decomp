// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
template <typename T>
inline bool Unk_Equal(T a, T b) {
    return a == b;
}
struct Unk_7a3a10_Result {
    u64 _0[0x1d];
    u8 field_e8;
    u8 field_e9;
    u8 field_ea;
    u8 field_eb;
    u8 field_ec;
    u8 field_ed;
    u8 field_ee;
    u8 field_ef;
    u8 _f0[0x24];
    u16 field_114;
};
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_e9, 0xe9);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_eb, 0xeb);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_ed, 0xed);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_ee, 0xee);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_ef, 0xef);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Result, field_114, 0x114);
struct Unk_f29ac0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x458];
    u8 field_710[0x4];
    u8 field_714[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f29ac0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f29ac0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_f29ac0_Self, field_714, 0x714);
Unk_7a3a10_Result* Unk_7a3a10(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_23fc658;

// 0x7100f29ac0
void Unk_f29ac0(Unk_f29ac0_Self* a0) {
    u64 v0 = 0;
    for (;;) {
        u64 l0;
        l0 = *reinterpret_cast<u64*>(&Unk_23fc658 + v0);
        Unk_7a3a10_Result* r0 =
            Unk_7a3a10(static_cast<const Unk_14aaec0_Parts*>(a0->field_2b0), l0);
        u32 v1 = *(v0 == 0 ? reinterpret_cast<u32*>(a0->field_710)
                           : reinterpret_cast<u32*>(a0->field_714));
        u32 v2 = static_cast<u8>(v1 >> 8);
        u32 v3 = v1 >> 0x10;
        bool v4;
        if (r0->field_e8 == static_cast<u8>(v1) && r0->field_e9 == v2 &&
            r0->field_ea == static_cast<u8>(v3)) {
            v4 = !Unk_Equal<u8>(r0->field_eb, v1 >> 0x18);
        } else {
            v4 = true;
        }
        u16 v5 = r0->field_114;
        s32 v6 = v5 >> 2 & 1 | v4;
        s32 v7 = v5 & -5;
        r0->field_114 = v7 | v6 << 2;
        if (!v4) {
            if (r0->field_ec == static_cast<u8>(v1) && r0->field_ed == static_cast<u8>(v1 >> 8) &&
                r0->field_ee == static_cast<u8>(v1 >> 0x10)) {
                u8 v8 = r0->field_ef;
                u32 v9 = v1 >> 0x18;
                r0->field_114 = v7 | (v6 | !Unk_Equal<u8>(v8, v9)) << 2;
                if (Unk_Equal<u8>(v8, v9)) {
                    if (v0 + 8 == 0x38) {
                        break;
                    }
                    v0 = v0 + 8;
                    continue;
                }
            } else {
                r0->field_114 = v5 | 4;
            }
        }
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0xe8) = v1;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0xec) = v1;
        if (v0 + 8 == 0x38) {
            break;
        }
        v0 = v0 + 8;
    }
}
