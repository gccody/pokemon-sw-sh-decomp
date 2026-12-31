// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_23f44d8_0 {
    virtual ~Unk_23f44d8_0() {}
};
struct Unk_23f44d8 : Unk_23f44d8_0 {
    ~Unk_23f44d8();
};
struct Unk_e7d2b0_S1;
struct Unk_e7d2b0_S0 {
    u64 _0[0x171];
    Unk_e7d2b0_S1* field_b88;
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
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_b90, 0xb90);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_c10, 0xc10);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S0, field_c28, 0xc28);
struct Unk_e7d2b0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7d2b0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7d2b0_S1, field_48, 0x48);
struct Unk_2399f88 {
    virtual void vf0();
    virtual void vf1();
    Unk_2399f88() {}
};
void Unk_e7e5e0(Unk_23f44d8*);

// 0x7100e7d2b0
Unk_23f44d8::~Unk_23f44d8() {
    Unk_e7e5e0(this);
    u64 v0 = 0;
    do {
        Unk_e7d2b0_S0* p0 = reinterpret_cast<Unk_e7d2b0_S0*>(reinterpret_cast<u8*>(this) + v0);
        Unk_e7d2b0_S1* p1 = p0->field_b88;
        new (reinterpret_cast<u8*>(p0) + 0xb80) Unk_2399f88;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u8*>(p0) + 0xb80);
            Unk_e7d2b0_S1* p2 = p0->field_b88;
            p0->field_b88 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e7d2b0_S2*>(&p2->field_48)->vf3();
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
        Unk_e7d2b0_S1* p3 = p0->field_b88;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e7d2b0_S2*>(&p3->field_48)->vf3();
            p0->field_b88 = nullptr;
        }
        v0 = v0 - 0x190;
    } while (v0 != static_cast<u64>(-3200));
}
