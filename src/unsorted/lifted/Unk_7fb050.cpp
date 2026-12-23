// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_7f9ac0(u32, u8, u8);
u8 Unk_7fa500(u32, u32);

// 0x71007fb050
u32 Unk_7fb050(u32 a0, u32 a1, u32 a2) {
    u32 r0;
    u32 v0;
    bool v1;
    u32 v2;
    u32 v3;
    u32 r1;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 r2;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 r3;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 r4;
    u32 v13;
    u32 v14;
    if (a2 != 0) {
        r0 = Unk_7f9ac0(a0, static_cast<u8>(a1), 0);
        if (r0 == 0 || Unk_7f9ac0(a0, static_cast<u8>(a1), 1) == 0 ||
            Unk_7f9ac0(a0, static_cast<u8>(a1), 2) == 0 ||
            Unk_7f9ac0(a0, static_cast<u8>(a1), 3) == 0) {
            v0 = 0;
            goto label0;
        }
        v0 = Unk_7f9ac0(a0, static_cast<u8>(a1), 4);
    label0:;
        if (v0 != 0) {
            v1 = false;
        } else {
            v2 = Unk_7fa500(a0, a2);
            v1 = v2 == Unk_7fa500(a0, 0);
        }
        if (a2 == 1) {
            v3 = v1;
        label1:;
            r1 = Unk_7f9ac0(a0, static_cast<u8>(a1), 0);
            if (r1 != 2 && Unk_7f9ac0(a0, static_cast<u8>(a1), 1) != 2 &&
                Unk_7f9ac0(a0, static_cast<u8>(a1), 2) != 2 &&
                Unk_7f9ac0(a0, static_cast<u8>(a1), 3) != 2 &&
                Unk_7f9ac0(a0, static_cast<u8>(a1), 4) != 2) {
                v4 = v3;
            } else {
                v5 = Unk_7fa500(a0, a2);
                v4 = v5 == Unk_7fa500(a0, 2) ? v3 + 1 : v3;
            }
            if (a2 != 3) {
                v6 = v4;
            label2:;
                r2 = Unk_7f9ac0(a0, static_cast<u8>(a1), 0);
                if (r2 != 3 && Unk_7f9ac0(a0, static_cast<u8>(a1), 1) != 3 &&
                    Unk_7f9ac0(a0, static_cast<u8>(a1), 2) != 3 &&
                    Unk_7f9ac0(a0, static_cast<u8>(a1), 3) != 3 &&
                    Unk_7f9ac0(a0, static_cast<u8>(a1), 4) != 3) {
                    v7 = v6;
                    goto label3;
                }
                v8 = Unk_7fa500(a0, a2);
                v7 = v8 == Unk_7fa500(a0, 3) ? v6 + 1 : v6;
            label3:;
                if (a2 == 4) {
                    return v7;
                }
                v9 = v7;
            } else {
                v9 = v4;
            }
            r3 = Unk_7f9ac0(a0, static_cast<u8>(a1), 0);
            if (r3 != 4 && Unk_7f9ac0(a0, static_cast<u8>(a1), 1) != 4 &&
                Unk_7f9ac0(a0, static_cast<u8>(a1), 2) != 4 &&
                Unk_7f9ac0(a0, static_cast<u8>(a1), 3) != 4 &&
                Unk_7f9ac0(a0, static_cast<u8>(a1), 4) != 4) {
                return v9;
            }
            v10 = Unk_7fa500(a0, a2);
            v11 = v10 == Unk_7fa500(a0, 4) ? v9 + 1 : v9;
            return v11;
        }
        v12 = v1;
    } else {
        v12 = false;
    }
    r4 = Unk_7f9ac0(a0, static_cast<u8>(a1), 0);
    if (r4 != 1 && Unk_7f9ac0(a0, static_cast<u8>(a1), 1) != 1 &&
        Unk_7f9ac0(a0, static_cast<u8>(a1), 2) != 1 &&
        Unk_7f9ac0(a0, static_cast<u8>(a1), 3) != 1 &&
        Unk_7f9ac0(a0, static_cast<u8>(a1), 4) != 1) {
        v13 = v12;
    } else {
        v14 = Unk_7fa500(a0, a2);
        v13 = v14 != Unk_7fa500(a0, 1) ? v12 : v12 + 1;
    }
    if (a2 != 2) {
        v3 = v13;
        goto label1;
    }
    v6 = v13;
    goto label2;
}
