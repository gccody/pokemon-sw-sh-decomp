// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_de7940_Self {
    u64 _0[0x10];
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_de7940_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_de7940_Self, field_88, 0x88);
struct Unk_de7940_S0 {
    Unk_de7940_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_de7940_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de7940_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de7940_S0, field_10, 0x10);
struct Unk_de7940_S1 {
    Unk_de7940_S1* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_de7940_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de7940_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de7940_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_de7940_S1, field_18, 0x18);
struct Unk_dea850_Self {
    u64 _0[0x10];
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_dea850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_dea850_Self, field_88, 0x88);
struct Unk_dea850_S0 {
    Unk_dea850_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_dea850_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dea850_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dea850_S0, field_10, 0x10);
struct Unk_dea850_S1 {
    Unk_dea850_S1* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_dea850_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dea850_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dea850_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dea850_S1, field_18, 0x18);

// 0x7100de7940
u64 Unk_de7940(void* a0, void* a1) {
    Unk_de7940_Self* self = static_cast<Unk_de7940_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = self->field_88;
    u64 v1 = *p1_;
    u64 v2 = v0 - 1 & v0;
    u64 v3;
    if ((v0 - 1 & v0) != 0) {
        if (v1 >= v0) {
            v3 = v1 - v1 / v0 * v0;
        } else {
            v3 = v1;
        }
    } else {
        v3 = v0 - 1 & v1;
    }
    void* p0 = self->field_80;
    Unk_de7940_S0** p1 = reinterpret_cast<Unk_de7940_S0**>(static_cast<u64*>(p0)[v3]);
    if (p1 != nullptr) {
        Unk_de7940_S0* p2 = *p1;
        if (p2 != nullptr) {
            if (v2 != 0) {
                Unk_de7940_S0* p3 = p2;
                do {
                    u64 v4 = p3->field_8;
                    if (v1 == v4) {
                        if (p3->field_10 == v1) {
                            break;
                        }
                    } else {
                        u64 v5;
                        if (v4 >= v0) {
                            v5 = v4 - v4 / v0 * v0;
                        } else {
                            v5 = v4;
                        }
                        if (v5 != v3) {
                            break;
                        }
                    }
                    Unk_de7940_S0* p4 = p3->field_0;
                    p3 = p4;
                } while (p3 != nullptr);
            } else {
                Unk_de7940_S0* p5 = p2;
                do {
                    u64 v6 = p5->field_8;
                    if ((v1 != v6 && (v6 & v0 - 1) != v3) || (v1 == v6 && p5->field_10 == v1)) {
                        break;
                    }
                    Unk_de7940_S0* p6 = p5->field_0;
                    p5 = p6;
                } while (p5 != nullptr);
            }
        }
    }
    Unk_de7940_S1* p10;
    if (v2 != 0) {
        u64 v7;
        if (v1 >= v0) {
            v7 = v1 - v1 / v0 * v0;
        } else {
            v7 = v1;
        }
        Unk_de7940_S1* p7 = reinterpret_cast<Unk_de7940_S1*>(static_cast<u64*>(p0)[v7]);
        Unk_de7940_S1* p8 = p7;
        do {
            Unk_de7940_S1* p9 = p8->field_0;
            p8 = p9;
        } while (v1 != p8->field_8 || p8->field_10 != v1);
        p10 = p8;
    } else {
        Unk_de7940_S1* p11 = reinterpret_cast<Unk_de7940_S1*>(static_cast<u64*>(p0)[v0 - 1 & v1]);
        Unk_de7940_S1* p12 = p11;
        do {
            Unk_de7940_S1* p13 = p12->field_0;
            p12 = p13;
        } while (v1 != p12->field_8 || p12->field_10 != v1);
        p10 = p12;
    }
    return p10->field_18;
}

// 0x7100dea850
u64 Unk_dea850(void* a0, void* a1) {
    Unk_dea850_Self* self = static_cast<Unk_dea850_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = self->field_88;
    u64 v1 = *p1_;
    u64 v2 = v0 - 1 & v0;
    u64 v3;
    if ((v0 - 1 & v0) != 0) {
        if (v1 >= v0) {
            v3 = v1 - v1 / v0 * v0;
        } else {
            v3 = v1;
        }
    } else {
        v3 = v0 - 1 & v1;
    }
    void* p0 = self->field_80;
    Unk_dea850_S0** p1 = reinterpret_cast<Unk_dea850_S0**>(static_cast<u64*>(p0)[v3]);
    if (p1 != nullptr) {
        Unk_dea850_S0* p2 = *p1;
        if (p2 != nullptr) {
            if (v2 != 0) {
                Unk_dea850_S0* p3 = p2;
                do {
                    u64 v4 = p3->field_8;
                    if (v1 == v4) {
                        if (p3->field_10 == v1) {
                            break;
                        }
                    } else {
                        u64 v5;
                        if (v4 >= v0) {
                            v5 = v4 - v4 / v0 * v0;
                        } else {
                            v5 = v4;
                        }
                        if (v5 != v3) {
                            break;
                        }
                    }
                    Unk_dea850_S0* p4 = p3->field_0;
                    p3 = p4;
                } while (p3 != nullptr);
            } else {
                Unk_dea850_S0* p5 = p2;
                do {
                    u64 v6 = p5->field_8;
                    if ((v1 != v6 && (v6 & v0 - 1) != v3) || (v1 == v6 && p5->field_10 == v1)) {
                        break;
                    }
                    Unk_dea850_S0* p6 = p5->field_0;
                    p5 = p6;
                } while (p5 != nullptr);
            }
        }
    }
    Unk_dea850_S1* p10;
    if (v2 != 0) {
        u64 v7;
        if (v1 >= v0) {
            v7 = v1 - v1 / v0 * v0;
        } else {
            v7 = v1;
        }
        Unk_dea850_S1* p7 = reinterpret_cast<Unk_dea850_S1*>(static_cast<u64*>(p0)[v7]);
        Unk_dea850_S1* p8 = p7;
        do {
            Unk_dea850_S1* p9 = p8->field_0;
            p8 = p9;
        } while (v1 != p8->field_8 || p8->field_10 != v1);
        p10 = p8;
    } else {
        Unk_dea850_S1* p11 = reinterpret_cast<Unk_dea850_S1*>(static_cast<u64*>(p0)[v0 - 1 & v1]);
        Unk_dea850_S1* p12 = p11;
        do {
            Unk_dea850_S1* p13 = p12->field_0;
            p12 = p13;
        } while (v1 != p12->field_8 || p12->field_10 != v1);
        p10 = p12;
    }
    return p10->field_18;
}
