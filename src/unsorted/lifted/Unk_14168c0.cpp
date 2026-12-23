// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_a7bb80_Views;
struct Unk_14168c0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_14168c0_Self_60_60, field_4f8, 0x4f8);
struct Unk_14168c0_Local40_18;
struct Unk_14168c0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_14168c0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14168c0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14168c0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14168c0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14168c0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_24386c0;
struct Unk_14168c0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_14168c0_Local40_18* vf3();
};
struct Unk_14168c0_Self_60;
struct Unk_14168c0_Self {
    u64 _0[0xc];
    Unk_14168c0_Self_60* field_60;
    u8 _68[0x10];
    Unk_24386c0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14168c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14168c0_Self, field_78, 0x78);
struct Unk_14168c0_Self_60 {
    u64 _0[0xc];
    Unk_14168c0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14168c0_Self_60, field_60, 0x60);
struct Unk_14168c0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14168c0_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1417470_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1417470_Self_8, field_54, 0x54);
struct Unk_1417470_Self_0 {
    u32 _0[0x23];
    bool field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1417470_Self_0, field_8c, 0x8c);
struct Unk_1417470_Self {
    Unk_1417470_Self_0* field_0;
    Unk_1417470_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1417470_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1417470_Self, field_8, 0x8);
struct Unk_1417530_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1417530_Self_8, field_54, 0x54);
struct Unk_1417530_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1417530_Self_0, field_8c, 0x8c);
struct Unk_1417530_Self {
    Unk_1417530_Self_0* field_0;
    Unk_1417530_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1417530_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1417530_Self, field_8, 0x8);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_e80580(u64, bool, bool);

// 0x71014168c0
Unk_14168c0_Local40_18* Unk_14168c0(void* a0) {
    Unk_14168c0_Self* self = static_cast<Unk_14168c0_Self*>(a0);
    Unk_14168c0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_14168c0_Local40 l0;
    l0.field_0 = 0x753f74378b49da9c;
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24386c0* r1 = p4->Unk_a7bb80<Unk_24386c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14168c0_Local40_18* p5 = l0.field_18;
    Unk_14168c0_Local40_18* p6;
    if (p5 != nullptr) {
        Unk_14168c0_Local40_18* r2 =
            reinterpret_cast<Unk_14168c0_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
        p6 = r2;
    } else {
        p6 = p5;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        return p6;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), false, true);
    return reinterpret_cast<Unk_14168c0_Local40_18*>(
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 0, 1));
}

// 0x7101417470
void Unk_1417470(void* a0) {
    Unk_1417470_Self* self = static_cast<Unk_1417470_Self*>(a0);
    Unk_1417470_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_1417470_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_8c = false;
}

// 0x7101417530
void Unk_1417530(void* a0) {
    Unk_1417530_Self* self = static_cast<Unk_1417530_Self*>(a0);
    Unk_1417530_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_1417530_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_8c = 1;
}
