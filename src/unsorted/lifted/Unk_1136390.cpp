// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11364d0_Self;
struct Unk_113e9c0;
struct Unk_113e9c0_arg1;
struct Unk_239a418;
struct Unk_1160d50_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_1136390_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1136390_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1136390_Local50, field_8, 0x8);
struct Unk_1136390_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1136390_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1136390_Local60, field_8, 0x8);
struct Unk_1136390_Local70 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1136390_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1136390_Local70, field_8, 0x8);
struct Unk_1136390_Local80 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1136390_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1136390_Local80, field_8, 0x8);
struct Unk_1136390_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1136390_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1136390_Local30, field_8, 0x8);
struct Unk_1136390_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1136390_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1136390_Local40, field_8, 0x8);
Unk_1160d50_Return Unk_1160d50(Unk_239a418*);
bool Unk_113e9c0_check(const Unk_113e9c0*, const Unk_113e9c0_arg1*);

// 0x7101136390
bool Unk_1136390(Unk_11364d0_Self* a0) {
    Unk_1160d50_Return r0 = Unk_1160d50(reinterpret_cast<Unk_239a418*>(a0));
    Unk_1136390_Local30 l4;
    Unk_1136390_Local40 l5;
    Unk_1136390_Local50 l0;
    l0.field_0 = r0.field_0;
    l0.field_8 = r0.field_8;
    Unk_1136390_Local60 l1;
    l1.field_0 = 0x407a55817bcd2834;
    l1.field_8 = 0;
    bool v0;
    if (!Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&l0),
                           reinterpret_cast<const Unk_113e9c0_arg1*>(&l1))) {
        Unk_1160d50_Return r1 = Unk_1160d50(reinterpret_cast<Unk_239a418*>(a0));
        Unk_1136390_Local70 l2;
        l2.field_0 = r1.field_0;
        l2.field_8 = r1.field_8;
        Unk_1136390_Local80 l3;
        l3.field_0 = 0xa6514906bdd85577;
        l3.field_8 = 0;
        if (Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&l2),
                              reinterpret_cast<const Unk_113e9c0_arg1*>(&l3))) {
            v0 = true;
        } else {
            Unk_1160d50_Return r2 = Unk_1160d50(reinterpret_cast<Unk_239a418*>(a0));
            l4.field_0 = r2.field_0;
            l4.field_8 = r2.field_8;
            l5.field_0 = 0x44283abd19e14af5;
            l5.field_8 = 0;
            v0 = Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&l4),
                                   reinterpret_cast<const Unk_113e9c0_arg1*>(&l5));
        }
    } else {
        v0 = true;
    }
    return v0;
}
