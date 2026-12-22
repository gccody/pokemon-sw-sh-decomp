// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ddfce0_Self_58;
struct Unk_ddfce0_Self_60;
struct Unk_ddfce0_Self {
    u64 _0[0xb];
    Unk_ddfce0_Self_58* field_58;
    Unk_ddfce0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddfce0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ddfce0_Self, field_60, 0x60);
struct Unk_ddfce0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddfce0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ddfce0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddfce0_Self_60, field_48, 0x48);
struct Unk_ddfce0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddfce0_Self_58, field_48, 0x48);
struct Unk_23f0b38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23f0b38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0b38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0b38 : Unk_23f0b38_0, Unk_23f0b38_48, Unk_23f0b38_50 {
    void vf0();
    Unk_23f0b38() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_de3de0_Self {
    u64 _0[0x11];
    void* field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_de3de0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_de3de0_Self, field_90, 0x90);
struct Unk_de3de0_S0 {
    Unk_de3de0_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_de3de0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de3de0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de3de0_S0, field_10, 0x10);
struct Unk_de3de0_S1 {
    Unk_de3de0_S1* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_de3de0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de3de0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de3de0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_de3de0_S1, field_18, 0x18);
void Unk_ddff80(u64, void*);

// 0x7100ddfce0
Unk_ddfce0_Self_58* Unk_ddfce0(void* a0) {
    Unk_ddfce0_Self* self = static_cast<Unk_ddfce0_Self*>(a0);
    new (self) Unk_23f0b38;
    Unk_ddfce0_Self_60* p0 = self->field_60;
    Unk_ddfce0_Self_60* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ddfce0_Self_60_48*>(&p0->field_48)->vf2();
    }
    Unk_ddff80(reinterpret_cast<u64>(self), &l0);
    Unk_ddfce0_Self_60* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ddfce0_Self_60_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_ddfce0_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ddfce0_Self_60_48*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_ddfce0_Self_58* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ddfce0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ddfce0_Self_58*>(r0);
    }
    return p3;
}

// 0x7100de3de0
u64 Unk_de3de0(void* a0, void* a1) {
    Unk_de3de0_Self* self = static_cast<Unk_de3de0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = self->field_90;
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
    void* p0 = self->field_88;
    Unk_de3de0_S0** p1 = reinterpret_cast<Unk_de3de0_S0**>(static_cast<u64*>(p0)[v3]);
    if (p1 != nullptr) {
        Unk_de3de0_S0* p2 = *p1;
        if (p2 != nullptr) {
            if (v2 != 0) {
                Unk_de3de0_S0* p3 = p2;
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
                    Unk_de3de0_S0* p4 = p3->field_0;
                    p3 = p4;
                } while (p3 != nullptr);
            } else {
                Unk_de3de0_S0* p5 = p2;
                do {
                    u64 v6 = p5->field_8;
                    if ((v1 != v6 && (v6 & v0 - 1) != v3) || (v1 == v6 && p5->field_10 == v1)) {
                        break;
                    }
                    Unk_de3de0_S0* p6 = p5->field_0;
                    p5 = p6;
                } while (p5 != nullptr);
            }
        }
    }
    Unk_de3de0_S1* p10;
    if (v2 != 0) {
        u64 v7;
        if (v1 >= v0) {
            v7 = v1 - v1 / v0 * v0;
        } else {
            v7 = v1;
        }
        Unk_de3de0_S1* p7 = reinterpret_cast<Unk_de3de0_S1*>(static_cast<u64*>(p0)[v7]);
        Unk_de3de0_S1* p8 = p7;
        do {
            Unk_de3de0_S1* p9 = p8->field_0;
            p8 = p9;
        } while (v1 != p8->field_8 || p8->field_10 != v1);
        p10 = p8;
    } else {
        Unk_de3de0_S1* p11 = reinterpret_cast<Unk_de3de0_S1*>(static_cast<u64*>(p0)[v0 - 1 & v1]);
        Unk_de3de0_S1* p12 = p11;
        do {
            Unk_de3de0_S1* p13 = p12->field_0;
            p12 = p13;
        } while (v1 != p12->field_8 || p12->field_10 != v1);
        p10 = p12;
    }
    return p10->field_18;
}
