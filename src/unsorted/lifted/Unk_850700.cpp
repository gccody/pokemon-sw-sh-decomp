// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82ccb0;
struct Unk_82ccb0_Result {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_82ccb0_Result, field_54, 0x54);
Unk_82ccb0_Result* Unk_82ccb0_getFieldb48(const Unk_82ccb0*);
Unk_82ccb0_Result* Unk_82ce80(void*, u32);
Unk_82ccb0_Result* Unk_7f7690(u32);
Unk_82ccb0_Result* Unk_82cea0(void*, u8, u8);

// 0x7100850700
Unk_82ccb0_Result* Unk_850700(void*, void* a1) {
    Unk_82ccb0_Result* r0 = Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(a1));
    u32 v0 = static_cast<u8>(static_cast<u32>(reinterpret_cast<u64>(r0)));
    Unk_82ccb0_Result* p1;
    if (static_cast<bool>(static_cast<u8>(static_cast<u32>(reinterpret_cast<u64>(r0)))) &&
        v0 != 1) {
        u32 v1 = 0;
        Unk_82ccb0_Result* p0;
        do {
            u32 v2 = v1 + 1;
            u32 v3 = v2;
            for (;;) {
                Unk_82ccb0_Result* r1 = Unk_82ce80(a1, v1);
                Unk_82ccb0_Result* r2 = Unk_82ce80(a1, v3);
                u32 v4 = r1->field_54;
                u32 v5 = r2->field_54;
                if (v4 <= v5) {
                    if (v4 == v5) {
                        Unk_82ccb0_Result* r3 = Unk_7f7690(2);
                        if (static_cast<u32>(reinterpret_cast<u64>(r3)) == 0) {
                            p0 = r3;
                            u32 v6 = v3 + 1;
                            if (v0 == v6) {
                                break;
                            }
                            v3 = v6;
                            continue;
                        }
                    }
                    Unk_82ccb0_Result* r4 =
                        Unk_82cea0(a1, static_cast<u8>(v1), static_cast<u8>(v3));
                    p0 = r4;
                } else {
                    p0 = r2;
                }
                u32 v7 = v3 + 1;
                if (v0 == v7) {
                    break;
                }
                v3 = v7;
            }
            v1 = v2;
        } while (v1 != v0 - 1);
        p1 = p0;
    } else {
        p1 = r0;
    }
    return p1;
}
