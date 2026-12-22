// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_e86260();
struct Unk_e7d3a0_Self {};
struct Unk_e7d3a0_S1;
struct Unk_e7d3a0_S0 {
    u8 _0[0xb88];
    Unk_e7d3a0_S1* field_b88;
    u64 field_b90;
    u64 field_b98;
    u64 field_ba0;
    u64 field_ba8;
    u8 _bb0[0x60];
    u64 field_c10;
    u64 field_c18;
    u64 field_c20;
    u64 field_c28;
};
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_b90, 0xb90);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_c10, 0xc10);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S0, field_c28, 0xc28);
struct Unk_e7d3a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7d3a0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7d3a0_S1, field_48, 0x48);
struct Unk_23f44d8 {
    virtual ~Unk_23f44d8();
    Unk_23f44d8() {}
};
struct Unk_2399f88 {
    virtual void vf0();
    virtual void vf1();
    Unk_2399f88() {}
};
struct Unk_e86130_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_2444b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_24446c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444b38::Unk_GetType());
        return &type;
    }
};
struct Unk_2445a38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24446c0::Unk_GetType());
        return &type;
    }
};
void Unk_e7e5e0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100e7d3a0
void Unk_e7d3a0(void* a0) {
    Unk_e7d3a0_Self* self = static_cast<Unk_e7d3a0_Self*>(a0);
    new (self) Unk_23f44d8;
    Unk_e7e5e0(self);
    u64 v0 = 0;
    do {
        Unk_e7d3a0_S0* p0 = reinterpret_cast<Unk_e7d3a0_S0*>(reinterpret_cast<u8*>(self) + v0);
        Unk_e7d3a0_S1* p1 = p0->field_b88;
        new (reinterpret_cast<u8*>(p0) + 0xb80) Unk_2399f88;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u8*>(p0) + 0xb80);
            Unk_e7d3a0_S1* p2 = p0->field_b88;
            p0->field_b88 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e7d3a0_S2*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_b88 = nullptr;
        }
        u64 v1 = p0->field_c18;
        if (v1 != 0) {
            p0->field_c28 = 0;
            p0->field_c20 = 0;
            p0->field_c18 = 0;
            p0->field_c10 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p0) + 0xc30);
        }
        u64 v2 = p0->field_b98;
        if (v2 != 0) {
            p0->field_ba8 = 0;
            p0->field_ba0 = 0;
            p0->field_b98 = 0;
            p0->field_b90 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p0) + 0xbb0);
        }
        Unk_e7d3a0_S1* p3 = p0->field_b88;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e7d3a0_S2*>(&p3->field_48)->vf3();
            p0->field_b88 = nullptr;
        }
        v0 = v0 - 0x190;
    } while (v0 != static_cast<u64>(-3200));
    operator delete(self);
}

// 0x7100e86130
Unk_239a418_Type* Unk_e86130(void* a0) {
    Unk_e86130_Self* self = static_cast<Unk_e86130_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_2445a38::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p1 = r0;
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
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
    }
    return r0;
}
