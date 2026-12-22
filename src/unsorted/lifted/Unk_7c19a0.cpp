// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c19a0_Table;
struct Unk_7c19a0_Self {
    u64 _0[0x16];
    void* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_7c19a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7c19a0_Self, field_b8, 0xb8);
struct Unk_7c19a0_S0 {
    Unk_7c19a0_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7c19a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c19a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c19a0_S0, field_10, 0x10);
struct Unk_7c19a0_S1 {
    Unk_7c19a0_S1* field_0;
    u64 field_8;
    u64 field_10;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_7c19a0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c19a0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c19a0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c19a0_S1, field_18, 0x18);

// 0x71007c19a0
u16 Unk_7c19a0(Unk_7c19a0_Table* a0, u64 a1) {
    Unk_7c19a0_Self* self = reinterpret_cast<Unk_7c19a0_Self*>(a0);
    u64 v0;
    u64 v1;
    u64 v2;
    void* p0;
    Unk_7c19a0_S0** p1;
    Unk_7c19a0_S0* p2;
    Unk_7c19a0_S0* p3;
    u64 v3;
    u64 v4;
    Unk_7c19a0_S0* p4;
    u64 v5;
    Unk_7c19a0_S1* p5;
    Unk_7c19a0_S1* p6;
    Unk_7c19a0_S1* p7;
    Unk_7c19a0_S1* p8;
    Unk_7c19a0_S1* p9;
    Unk_7c19a0_S1* p10;
    Unk_7c19a0_S1* p11;
    Unk_7c19a0_S0* p12;
    u64 v6;
    Unk_7c19a0_S0* p13;
    v0 = self->field_b8;
    if (v0 == 0) {
        return 0x11;
    }
    v1 = v0 - 1 & v0;
    if ((v0 - 1 & v0) != 0) {
        if (v0 <= a1) {
            v2 = a1 - a1 / v0 * v0;
        } else {
            v2 = a1;
        }
    } else {
        v2 = v0 - 1 & a1;
    }
    p0 = self->field_b0;
    p1 = reinterpret_cast<Unk_7c19a0_S0**>(static_cast<u64*>(p0)[v2]);
    if (p1 == nullptr) {
        return 0x11;
    }
    p2 = *p1;
    if (p2 == nullptr) {
        return 0x11;
    }
    if (v1 != 0) {
        p3 = p2;
        for (;;) {
            v3 = p3->field_8;
            if (v3 == a1) {
                if (p3->field_10 == a1) {
                    break;
                }
            } else {
                if (v3 >= v0) {
                    v4 = v3 - v3 / v0 * v0;
                } else {
                    v4 = v3;
                }
                if (v4 != v2) {
                    return 0x11;
                }
            }
            p4 = p3->field_0;
            if (p4 == nullptr) {
                return 0x11;
            }
            p3 = p4;
        }
    label0:;
        if (v1 != 0) {
            if (v0 <= a1) {
                v5 = a1 - a1 / v0 * v0;
            } else {
                v5 = a1;
            }
            p5 = reinterpret_cast<Unk_7c19a0_S1*>(static_cast<u64*>(p0)[v5]);
            p6 = p5;
            do {
                p7 = p6->field_0;
                p6 = p7;
            } while (p6->field_8 != a1 || p6->field_10 != a1);
            p8 = p6;
        } else {
            p9 = reinterpret_cast<Unk_7c19a0_S1*>(static_cast<u64*>(p0)[v0 - 1 & a1]);
            p10 = p9;
            do {
                p11 = p10->field_0;
                p10 = p11;
            } while (p10->field_8 != a1 || p10->field_10 != a1);
            p8 = p10;
        }
        return p8->field_18;
    }
    p12 = p2;
    for (;;) {
        v6 = p12->field_8;
        if (v6 == a1 || (v6 & v0 - 1) == v2) {
            if (v6 == a1 && p12->field_10 == a1) {
                break;
            }
            p13 = p12->field_0;
            if (p13 != nullptr) {
                p12 = p13;
                continue;
            }
        }
        return 0x11;
    }
    goto label0;
}
