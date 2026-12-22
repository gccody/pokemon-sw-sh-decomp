// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b12d60_S4;
struct Unk_b12d60_S2;
struct Unk_b12d60_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x13];
    Unk_b12d60_S4* field_98;
    u8 _a0[0xc];
    u8 field_ac;
    u8 _ad[0x4b];
    Unk_b12d60_S2* field_f8;
    Unk_b12d60_S0* field_100;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_100, 0x100);
struct Unk_b12d60_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b12d60_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b12d60_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b12d60_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b12d60_S0, field_48, 0x48);
struct Unk_b12d60_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b12d60_S2, field_48, 0x48);
struct Unk_b12d60_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b12d60_S4, field_48, 0x48);
struct Unk_23cdd28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23cdd28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cdd28_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cdd28 : Unk_23cdd28_0, Unk_23cdd28_48, Unk_23cdd28_50 {
    void vf0();
    Unk_23cdd28() {}
};

// 0x7100b12d60
void Unk_b12d60(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23cdd28;
    Unk_b12d60_S0* p0 = self->field_100;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b12d60_S1*>(&p0->field_48)->vf3();
        self->field_100 = nullptr;
    }
    Unk_b12d60_S2* p1 = self->field_f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b12d60_S3*>(&p1->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    if (self->field_ac != 0) {
        self->field_ac = 0;
    }
    Unk_b12d60_S4* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b12d60_S5*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->~Unk_23f43c8();
}
