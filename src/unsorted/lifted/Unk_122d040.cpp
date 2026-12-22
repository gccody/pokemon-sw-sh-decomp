// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type;
struct Unk_122d040_Self_60_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_122d040_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122d040_S0;
struct Unk_122d040_S1 {
    u64 _0[0x78];
    Unk_122d040_S0* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_122d040_S1, field_3c0, 0x3c0);
struct Unk_122d040_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122d040_Self_60, field_50, 0x50);
struct Unk_122d040_Self {
    u64 _0[0xc];
    Unk_122d040_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122d040_Self, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_122d040_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122d040_S0, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_1211280(void*);

// 0x710122d040
bool Unk_122d040(void* a0) {
    Unk_122d040_Self* self = static_cast<Unk_122d040_Self*>(a0);
    Unk_122d040_Self_60_50* p0 =
        reinterpret_cast<Unk_122d040_Self_60_50*>(&self->field_60->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_122d040_S0* p3 =
        reinterpret_cast<Unk_122d040_S1*>(reinterpret_cast<u64>(p0) - 0x50)->field_3c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122d040_S2*>(&p3->field_48)->vf2();
    }
    bool r2 = Unk_1211280(p3);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122d040_S2*>(&p3->field_48)->vf3();
    }
    return !r2;
}
