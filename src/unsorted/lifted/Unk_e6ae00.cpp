// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23f31e8;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_e6ae00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e6ae00_Self_60;
struct Unk_e6ae00_Self {
    u64 _0[0xc];
    Unk_e6ae00_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6ae00_Self, field_60, 0x60);
struct Unk_e6ae00_Self_60 {
    u64 _0[0xc];
    Unk_e6ae00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6ae00_Self_60, field_60, 0x60);
struct Unk_e6ae00_S0 {
    u64 _0[0xa];
    u8 field_50[0x6b0];
    u8 field_700;
};
PKMN_OFFSET_ASSERT(Unk_e6ae00_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e6ae00_S0, field_700, 0x700);
struct Unk_e6ae00_S1 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6ae00_S1, field_50, 0x50);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_e6b340_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e6b340_Self_60;
struct Unk_e6b340_Self {
    u64 _0[0xc];
    Unk_e6b340_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6b340_Self, field_60, 0x60);
struct Unk_e6b340_Self_60 {
    u64 _0[0xc];
    Unk_e6b340_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6b340_Self_60, field_60, 0x60);
struct Unk_e6b340_S0 {
    u64 _0[0xa];
    u8 field_50[0x6b0];
    u8 field_700;
};
PKMN_OFFSET_ASSERT(Unk_e6b340_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e6b340_S0, field_700, 0x700);
struct Unk_e6b340_S1 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6b340_S1, field_50, 0x50);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_e6afa0(void*, bool);

// 0x7100e6ae00
bool Unk_e6ae00(void* a0) {
    Unk_e6ae00_Self* self = static_cast<Unk_e6ae00_Self*>(a0);
    Unk_e6ae00_Self_60* p0 = self->field_60;
    Unk_e6ae00_S0* p4;
    if (p0 != nullptr) {
        Unk_e6ae00_Self_60_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p3 = r0;
            for (;;) {
                if (p3 == nullptr) {
                    p4 = nullptr;
                    break;
                }
                if (p3 == p2) {
                    p4 = reinterpret_cast<Unk_e6ae00_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                    break;
                }
                Unk_239a418_Type* p5 = p3->field_0;
                p3 = p5;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_e6ae00_S0* p6 =
        Unk_61a530<Unk_23f31e8>(reinterpret_cast<Unk_239a498*>(p4->field_50)) ? p4 : nullptr;
    if (p6->field_700 == 0) {
        return true;
    }
    Unk_e6ae00_Self_60* p7 = self->field_60;
    Unk_e6ae00_S1* p11;
    if (p7 != nullptr) {
        Unk_e6ae00_Self_60_60* p8 = p7->field_60;
        if (p8 != nullptr) {
            Unk_239a418_Type* r1 = p8->vf0();
            Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p10 = r1;
            for (;;) {
                if (p10 == nullptr) {
                    p11 = nullptr;
                    break;
                }
                if (p10 == p9) {
                    p11 = reinterpret_cast<Unk_e6ae00_S1*>(reinterpret_cast<u64>(p8) - 0x50);
                    break;
                }
                Unk_239a418_Type* p12 = p10->field_0;
                p10 = p12;
            }
        } else {
            p11 = nullptr;
        }
    } else {
        p11 = nullptr;
    }
    Unk_e6afa0(
        Unk_61a530<Unk_23f31e8>(reinterpret_cast<Unk_239a498*>(p11->field_50)) ? p11 : nullptr,
        true);
    return false;
}

// 0x7100e6b340
bool Unk_e6b340(void* a0) {
    Unk_e6b340_Self* self = static_cast<Unk_e6b340_Self*>(a0);
    Unk_e6b340_Self_60* p0 = self->field_60;
    Unk_e6b340_S0* p4;
    if (p0 != nullptr) {
        Unk_e6b340_Self_60_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p3 = r0;
            for (;;) {
                if (p3 == nullptr) {
                    p4 = nullptr;
                    break;
                }
                if (p3 == p2) {
                    p4 = reinterpret_cast<Unk_e6b340_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                    break;
                }
                Unk_239a418_Type* p5 = p3->field_0;
                p3 = p5;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_e6b340_S0* p6 =
        Unk_61a530<Unk_23f31e8>(reinterpret_cast<Unk_239a498*>(p4->field_50)) ? p4 : nullptr;
    if (p6->field_700 != 0) {
        return true;
    }
    Unk_e6b340_Self_60* p7 = self->field_60;
    Unk_e6b340_S1* p11;
    if (p7 != nullptr) {
        Unk_e6b340_Self_60_60* p8 = p7->field_60;
        if (p8 != nullptr) {
            Unk_239a418_Type* r1 = p8->vf0();
            Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p10 = r1;
            for (;;) {
                if (p10 == nullptr) {
                    p11 = nullptr;
                    break;
                }
                if (p10 == p9) {
                    p11 = reinterpret_cast<Unk_e6b340_S1*>(reinterpret_cast<u64>(p8) - 0x50);
                    break;
                }
                Unk_239a418_Type* p12 = p10->field_0;
                p10 = p12;
            }
        } else {
            p11 = nullptr;
        }
    } else {
        p11 = nullptr;
    }
    Unk_e6afa0(
        Unk_61a530<Unk_23f31e8>(reinterpret_cast<Unk_239a498*>(p11->field_50)) ? p11 : nullptr,
        false);
    return false;
}
