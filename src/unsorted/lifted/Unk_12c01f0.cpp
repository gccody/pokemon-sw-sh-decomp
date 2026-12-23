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
struct Unk_12c01f0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x360];
    u8 field_618[0x4];
    u8 field_61c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12c01f0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12c01f0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c01f0_Self, field_61c, 0x61c);
Unk_7a3a10_Result* Unk_7a3a10(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_242ca50;

// 0x71012c01f0
void Unk_12c01f0(Unk_12c01f0_Self* a0) {
    u64 v0 = 0;
    for (;;) {
        u64 v1 = *reinterpret_cast<u64*>(&Unk_242ca50 + v0);
        void* p0 = a0->field_2b0;
        Unk_7a3a10_Result* r0 = Unk_7a3a10(static_cast<const Unk_14aaec0_Parts*>(p0), v1);
        u32 v2 = *(v0 == 0 ? reinterpret_cast<u32*>(a0->field_618)
                           : reinterpret_cast<u32*>(a0->field_61c));
        u8 v3 = r0->field_e8;
        u32 v4 = static_cast<u8>(v2 >> 8);
        u32 v5 = v2 >> 0x10;
        bool v7;
        if (v3 == static_cast<u8>(v2) && r0->field_e9 == v4 &&
            r0->field_ea == static_cast<u8>(v5)) {
            u8 v6 = r0->field_eb;
            v7 = !Unk_Equal<u8>(v6, v2 >> 0x18);
        } else {
            v7 = true;
        }
        u16 v8 = r0->field_114;
        s32 v9 = v8 >> 2 & 1 | v7;
        s32 v10 = v8 & -5;
        r0->field_114 = v10 | v9 << 2;
        if (!v7) {
            u8 v11 = r0->field_ec;
            if (v11 == static_cast<u8>(v2) && r0->field_ed == static_cast<u8>(v2 >> 8) &&
                r0->field_ee == static_cast<u8>(v2 >> 0x10)) {
                u8 v12 = r0->field_ef;
                u32 v13 = v2 >> 0x18;
                r0->field_114 = v10 | (v9 | !Unk_Equal<u8>(v12, v13)) << 2;
                if (Unk_Equal<u8>(v12, v13)) {
                    if (v0 + 8 == 0x38) {
                        break;
                    }
                    v0 = v0 + 8;
                    continue;
                }
            } else {
                r0->field_114 = v8 | 4;
            }
        }
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0xe8) = v2;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0xec) = v2;
        if (v0 + 8 == 0x38) {
            break;
        }
        v0 = v0 + 8;
    }
}
