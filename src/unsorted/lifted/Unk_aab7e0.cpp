// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_23f4760;
struct Unk_aab7e0_Local28 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aab7e0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aab7e0_Local28, field_4, 0x4);
struct Unk_aab7e0_Local38 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aab7e0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aab7e0_Local38, field_4, 0x4);
struct Unk_aab7e0_Local40 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aab7e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aab7e0_Local40, field_4, 0x4);
struct Unk_aab7e0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aab7e0_Self, field_100, 0x100);
u64 Unk_e840a0(Unk_23f4760*, const char*);
f64 Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
f64 Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);

// 0x7100aab7e0
f64 Unk_aab7e0(u64 a0) {
    u64 r0 = Unk_e840a0(
        reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_aab7e0_Self*>(a0)->field_100),
        "poke_panel");
    Unk_aab7e0_Local28 l1;
    Unk_aab7e0_Local38 l2;
    Unk_aab7e0_Local40 l3;
    u64 l0;
    l0 = 0xb0991f876f019757;
    *reinterpret_cast<u64*>(&l1) = 0;
    *reinterpret_cast<u64*>(&l2) = 0;
    f64 r1 = Unk_14e62c0(r0, l0, reinterpret_cast<Unk_14e62c0_Cell*>(&l1),
                         reinterpret_cast<Unk_14e62c0_Cell*>(&l2));
    s32 v0 = l2.field_4;
    if (v0 >= 1) {
        s32 v1 = l1.field_0;
        s32 v2 = l1.field_4;
        s32 v3 = l2.field_0;
        s32 v4 = v3;
        s32 v5 = v2;
        f64 v6 = r1;
        s32 v7 = v1;
        s32 v8 = v2;
        s32 v9 = v0;
        do {
            f64 v16;
            s32 v17;
            s32 v18;
            s32 v19;
            s32 v20;
            if (v4 >= 1) {
                s32 v10 = v7;
                f64 r2;
                s32 v11;
                s32 v12;
                do {
                    l3.field_0 = v10;
                    l3.field_4 = v5;
                    r2 = Unk_14e6d90(r0, *reinterpret_cast<Unk_14e62c0_Cell*>(&l3), false);
                    v11 = l1.field_0;
                    v12 = l2.field_0;
                    s32 v13 = v10 + 1;
                    v10 = v13;
                } while (v10 < v12 + v11);
                s32 v14 = l1.field_4;
                s32 v15 = l2.field_4;
                v16 = r2;
                v17 = v12;
                v18 = v15;
                v19 = v14;
                v20 = v11;
            } else {
                v16 = v6;
                v17 = v4;
                v18 = v9;
                v19 = v8;
                v20 = v7;
            }
            s32 v21 = v5 + 1;
            v4 = v17;
            v5 = v21;
            v6 = v16;
            v7 = v20;
            v8 = v19;
            v9 = v18;
        } while (v5 < v8 + v9);
        return v6;
    }
    return r1;
}
