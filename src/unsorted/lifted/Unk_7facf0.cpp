// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_7f9ac0(u32, u32, u8);
u8 Unk_7fa500(u32, u32);

// 0x71007facf0
u32 Unk_7facf0(u32 a0, u32 a1) {
    u32 r0 = Unk_7f9ac0(a0, a1, 0);
    bool v0;
    if (r0 != 0 && Unk_7f9ac0(a0, a1, 1) != 0 && Unk_7f9ac0(a0, a1, 2) != 0 &&
        Unk_7f9ac0(a0, a1, 3) != 0 && Unk_7f9ac0(a0, a1, 4) != 0) {
        v0 = false;
    } else {
        v0 = true;
    }
    u32 r1 = Unk_7f9ac0(a0, a1, 0);
    u32 v1;
    if (r1 == 1 || Unk_7f9ac0(a0, a1, 1) == 1 || Unk_7f9ac0(a0, a1, 2) == 1 ||
        Unk_7f9ac0(a0, a1, 3) == 1 || Unk_7f9ac0(a0, a1, 4) == 1) {
        v1 = v0 + 1;
    } else {
        v1 = v0;
    }
    u32 r2 = Unk_7f9ac0(a0, a1, 0);
    u32 v2;
    if (r2 == 2 || Unk_7f9ac0(a0, a1, 1) == 2 || Unk_7f9ac0(a0, a1, 2) == 2 ||
        Unk_7f9ac0(a0, a1, 3) == 2 || Unk_7f9ac0(a0, a1, 4) == 2) {
        v2 = v1 + 1;
    } else {
        v2 = v1;
    }
    u32 r3 = Unk_7f9ac0(a0, a1, 0);
    u32 v3;
    if (r3 == 3 || Unk_7f9ac0(a0, a1, 1) == 3 || Unk_7f9ac0(a0, a1, 2) == 3 ||
        Unk_7f9ac0(a0, a1, 3) == 3 || Unk_7f9ac0(a0, a1, 4) == 3) {
        v3 = v2 + 1;
    } else {
        v3 = v2;
    }
    u32 r4 = Unk_7f9ac0(a0, a1, 0);
    if (r4 == 4 || Unk_7f9ac0(a0, a1, 1) == 4 || Unk_7f9ac0(a0, a1, 2) == 4 ||
        Unk_7f9ac0(a0, a1, 3) == 4 || Unk_7f9ac0(a0, a1, 4) == 4) {
        return v3 + 1;
    }
    return v3;
}

// 0x71007fb3c0
u32 Unk_7fb3c0(u32 a0, u32 a1, u32 a2) {
    u32 r0 = Unk_7f9ac0(a0, a1, 0);
    bool v0;
    if (r0 != 0 && Unk_7f9ac0(a0, a1, 1) != 0 && Unk_7f9ac0(a0, a1, 2) != 0 &&
        Unk_7f9ac0(a0, a1, 3) != 0 && Unk_7f9ac0(a0, a1, 4) != 0) {
        v0 = false;
    } else {
        u32 v1 = Unk_7fa500(a0, a2);
        v0 = v1 != Unk_7fa500(a0, 0);
    }
    u32 r1 = Unk_7f9ac0(a0, a1, 0);
    u32 v3;
    if (r1 == 1 || Unk_7f9ac0(a0, a1, 1) == 1 || Unk_7f9ac0(a0, a1, 2) == 1 ||
        Unk_7f9ac0(a0, a1, 3) == 1 || Unk_7f9ac0(a0, a1, 4) == 1) {
        u32 v2 = Unk_7fa500(a0, a2);
        v3 = v2 != Unk_7fa500(a0, 1) ? v0 + 1 : v0;
    } else {
        v3 = v0;
    }
    u32 r2 = Unk_7f9ac0(a0, a1, 0);
    u32 v5;
    if (r2 == 2 || Unk_7f9ac0(a0, a1, 1) == 2 || Unk_7f9ac0(a0, a1, 2) == 2 ||
        Unk_7f9ac0(a0, a1, 3) == 2 || Unk_7f9ac0(a0, a1, 4) == 2) {
        u32 v4 = Unk_7fa500(a0, a2);
        v5 = v4 != Unk_7fa500(a0, 2) ? v3 + 1 : v3;
    } else {
        v5 = v3;
    }
    u32 r3 = Unk_7f9ac0(a0, a1, 0);
    u32 v7;
    if (r3 == 3 || Unk_7f9ac0(a0, a1, 1) == 3 || Unk_7f9ac0(a0, a1, 2) == 3 ||
        Unk_7f9ac0(a0, a1, 3) == 3 || Unk_7f9ac0(a0, a1, 4) == 3) {
        u32 v6 = Unk_7fa500(a0, a2);
        v7 = v6 != Unk_7fa500(a0, 3) ? v5 + 1 : v5;
    } else {
        v7 = v5;
    }
    u32 r4 = Unk_7f9ac0(a0, a1, 0);
    if (r4 != 4 && Unk_7f9ac0(a0, a1, 1) != 4 && Unk_7f9ac0(a0, a1, 2) != 4 &&
        Unk_7f9ac0(a0, a1, 3) != 4 && Unk_7f9ac0(a0, a1, 4) != 4) {
        return v7;
    }
    u32 v8 = Unk_7fa500(a0, a2);
    u32 v9 = v8 != Unk_7fa500(a0, 4) ? v7 + 1 : v7;
    return v9;
}
