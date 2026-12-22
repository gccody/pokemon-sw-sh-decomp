// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d3b8b0_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d3b8b0_Self_350_80_60;
struct Unk_d3b8b0_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_d3b8b0_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d3b8b0_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d3b8b0_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d3b8b0_Self_350_80, field_60, 0x60);
struct Unk_239a418_Type;
struct Unk_d3b8b0_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d3b8b0_Self_350_80_60, field_110, 0x110);
struct Unk_d3b8b0_Self_350;
struct Unk_d3b8b0_Self {
    u64 _0[0x6a];
    Unk_d3b8b0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_d3b8b0_Self, field_350, 0x350);
struct Unk_d3b8b0_Self_350 {
    u64 _0[0x10];
    Unk_d3b8b0_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d3b8b0_Self_350, field_80, 0x80);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x7100d3b8b0
bool Unk_d3b8b0(void* a0) {
    Unk_d3b8b0_Self* self = static_cast<Unk_d3b8b0_Self*>(a0);
    Unk_d3b8b0_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_d3b8b0_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_d3b8b0_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_d3b8b0_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* r1 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == r1) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            p3 = p4;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_d3b8b0_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}
