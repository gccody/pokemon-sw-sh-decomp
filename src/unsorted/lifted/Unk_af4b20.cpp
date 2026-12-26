// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_af4b20_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af4b20_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af4b20_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af4b20_Self_5f8;
struct Unk_af4b20_Self {
    u8 _0[0x5e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_af4b20_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_af4b20_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_af4b20_Self, field_5f8, 0x5f8);
struct Unk_af4b20_Self_5f8_2e0;
struct Unk_af4b20_Self_5f8_2e8;
struct Unk_af4b20_Self_5f8_2f0;
struct Unk_af4b20_Self_5f8 {
    u8 _0[0x2e0];
    Unk_af4b20_Self_5f8_2e0* field_2e0;
    Unk_af4b20_Self_5f8_2e8* field_2e8;
    Unk_af4b20_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_af4b20_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_af4b20_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_af4b20_Self_5f8, field_2f0, 0x2f0);
struct Unk_af4b20_Self_5f8_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_af4b20_Self_5f8_2e8, field_48, 0x48);
struct Unk_af4b20_Self_5f8_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_af4b20_Self_5f8_2e0, field_48, 0x48);
struct Unk_af4b20_Self_5f8_2f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_af4b20_Self_5f8_2f0, field_48, 0x48);
struct Unk_23c95b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100af4b20
void Unk_af4b20(void* a0) {
    Unk_af4b20_Self* self = static_cast<Unk_af4b20_Self*>(a0);
    void* p0 = self->field_5e0;
    u64 l0;
    l0 = 0xcfb4607f00dd7177;
    Unk_af4b20_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_af4b20_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
        reinterpret_cast<Unk_af4b20_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    Unk_af4b20_Self_5f8* p2 = self->field_5f8;
    Unk_af4b20_Self_5f8_2e0* p3 = p2->field_2e0;
    Unk_af4b20_Self_5f8* p4;
    if (p3 == nullptr) {
        p4 = p2;
    } else {
        reinterpret_cast<Unk_af4b20_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
        Unk_af4b20_Self_5f8* p5 = self->field_5f8;
        p4 = p5;
    }
    Unk_af4b20_Self_5f8_2f0* p6 = p4->field_2f0;
    Unk_af4b20_Self_5f8* p8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_af4b20_Self_5f8_2f0_48*>(&p6->field_48)->vf2();
        Unk_af4b20_Self_5f8* p7 = self->field_5f8;
        p8 = p7;
    } else {
        p8 = p4;
    }
    Unk_af4b20_Self_5f8_2e8* p9 = p8->field_2e8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_af4b20_Self_5f8_2e8_48*>(&p9->field_48)->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p6, *reinterpret_cast<Unk_239a418*>(p9));
    reinterpret_cast<Unk_af4b20_Self_5f8_2e8_48*>(&p9->field_48)->vf3();
    if (p6 != nullptr) {
        reinterpret_cast<Unk_af4b20_Self_5f8_2f0_48*>(&p6->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_af4b20_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    l0 = 0x88ddca4443186c9d;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), reinterpret_cast<u64>(&l0),
                0xa);
}

// 0x7100afa6d0
Unk_239a418_Type* Unk_afa6d0(void* a0) {
    Unk_239a418_Type* p0 = Unk_23c95b0::Unk_GetType();
    if (a0 != nullptr) {
        Unk_239a418_Type* p1 = static_cast<Unk_239a418_Type*>(a0);
        for (;;) {
            if (p1 == p0) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            if (p2 == nullptr) {
                return p2;
            }
            p1 = p2;
        }
        return reinterpret_cast<Unk_239a418_Type*>(0x1);
    }
    return static_cast<Unk_239a418_Type*>(a0);
}
