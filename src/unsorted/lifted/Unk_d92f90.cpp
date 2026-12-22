// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d92f90_S6;
struct Unk_d92f90_S4;
struct Unk_d92f90_S2;
struct Unk_d92f90_S0;
struct Unk_23f4e40 {
    ~Unk_23f4e40();
    u64 _0[0x11];
    Unk_d92f90_S6* field_88;
    u8 _90[0x28];
    Unk_d92f90_S4* field_b8;
    u8 _c0[0xa8];
    Unk_d92f90_S2* field_168;
    u8 _170[0x10];
    Unk_d92f90_S0* field_180;
    u8 _188[0x68];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u8 field_210[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_210, 0x210);
struct Unk_d92f90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d92f90_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d92f90_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d92f90_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d92f90_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d92f90_S0, field_48, 0x48);
struct Unk_d92f90_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d92f90_S2, field_48, 0x48);
struct Unk_d92f90_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d92f90_S4, field_48, 0x48);
struct Unk_d92f90_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d92f90_S6, field_48, 0x48);
struct Unk_23ee170_0 {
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
struct Unk_23ee170_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ee170_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ee170 : Unk_23ee170_0, Unk_23ee170_48, Unk_23ee170_50 {
    void vf0();
    Unk_23ee170() {}
};

// 0x7100d92f90
void Unk_d92f90(void* a0) {
    Unk_23f4e40* self = reinterpret_cast<Unk_23f4e40*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23ee170;
    u64 v0 = self->field_1f8;
    if (v0 != 0) {
        void* p0 = self->field_210;
        self->field_200 = 0;
        self->field_208 = 0;
        self->field_1f0 = 0;
        self->field_1f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_d92f90_S0* p1 = self->field_180;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d92f90_S1*>(&p1->field_48)->vf3();
        self->field_180 = nullptr;
    }
    Unk_d92f90_S2* p2 = self->field_168;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d92f90_S3*>(&p2->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_d92f90_S4* p3 = self->field_b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d92f90_S5*>(&p3->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_d92f90_S6* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d92f90_S7*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f4e40();
}
