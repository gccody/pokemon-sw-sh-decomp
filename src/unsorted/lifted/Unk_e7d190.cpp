// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e7d190_Arg1;
struct Unk_e7d190_S1;
struct Unk_e7d190_S0 {
    u64 _0[0x171];
    Unk_e7d190_S1* field_b88;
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
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_b90, 0xb90);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_c10, 0xc10);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_e7d190_S0, field_c28, 0xc28);
struct Unk_e7d190_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7d190_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e7d190_Self {
    Unk_e7d190_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_e7d190_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e7d190_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7d190_Self, field_10, 0x10);
struct Unk_e7d190_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7d190_S1, field_48, 0x48);
struct Unk_23f44d8 {
    virtual ~Unk_23f44d8();
    Unk_23f44d8() {}
};
struct Unk_2399f88 {
    virtual void vf0();
    virtual void vf1();
    Unk_2399f88() {}
};
void Unk_e7e5e0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100e7d190
void Unk_e7d190(void* a0, void* a1) {
    Unk_e7d190_Self* self = static_cast<Unk_e7d190_Self*>(a0);
    Unk_e7d190_Arg1* p1_ = static_cast<Unk_e7d190_Arg1*>(a1);
    new (p1_) Unk_23f44d8;
    Unk_e7e5e0(p1_);
    u64 v0 = 0;
    do {
        Unk_e7d190_S0* p0 = reinterpret_cast<Unk_e7d190_S0*>(reinterpret_cast<u8*>(p1_) + v0);
        Unk_e7d190_S1* p1 = p0->field_b88;
        new (reinterpret_cast<u8*>(p0) + 0xb80) Unk_2399f88;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u8*>(p0) + 0xb80);
            Unk_e7d190_S1* p2 = p0->field_b88;
            p0->field_b88 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e7d190_S2*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_b88 = nullptr;
        }
        u64 v1 = p0->field_c18;
        if (v1 != 0) {
            u8* v2 = reinterpret_cast<u8*>(p0) + 0xc30;
            p0->field_c28 = 0;
            p0->field_c20 = 0;
            p0->field_c18 = 0;
            p0->field_c10 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(v2);
        }
        u64 v3 = p0->field_b98;
        if (v3 != 0) {
            u8* v4 = reinterpret_cast<u8*>(p0) + 0xbb0;
            p0->field_ba8 = 0;
            p0->field_ba0 = 0;
            p0->field_b98 = 0;
            p0->field_b90 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(v4);
        }
        Unk_e7d190_S1* p3 = p0->field_b88;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e7d190_S2*>(&p3->field_48)->vf3();
            p0->field_b88 = nullptr;
        }
        v0 = v0 - 0x190;
    } while (v0 != static_cast<u64>(-3200));
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}
