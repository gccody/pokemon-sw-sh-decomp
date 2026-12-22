// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f746a0_S2;
struct Unk_f746a0_S0;
struct Unk_f746a0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f746a0_S0, field_48, 0x48);
struct Unk_f746a0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f746a0_S2, field_48, 0x48);
struct Unk_f75780_S6;
struct Unk_f75780_S4;
struct Unk_f75780_S2;
struct Unk_f75780_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f75780_S6* field_88;
    Unk_f75780_S4* field_90;
    u8 _98[0x18];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x70];
    Unk_f75780_S2* field_140;
    Unk_f75780_S0* field_148;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_148, 0x148);
struct Unk_f75780_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f75780_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f75780_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f75780_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f75780_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f75780_S0, field_48, 0x48);
struct Unk_f75780_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f75780_S2, field_48, 0x48);
struct Unk_f75780_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f75780_S4, field_48, 0x48);
struct Unk_f75780_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f75780_S6, field_48, 0x48);
struct Unk_23fff88_0 {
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
    virtual void vf11();
    u8 _8[0x40];
};
struct Unk_23fff88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fff88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_23fff88_78 {
    virtual void vf78_0();
};
struct Unk_23fff88 : Unk_23fff88_0, Unk_23fff88_48, Unk_23fff88_50, Unk_23fff88_78 {
    void vf0();
    Unk_23fff88() {}
};

// 0x7100f75780
void Unk_f75780(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23fff88;
    Unk_f75780_S0* p0 = self->field_148;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f75780_S1*>(&p0->field_48)->vf3();
        self->field_148 = nullptr;
    }
    Unk_f75780_S2* p1 = self->field_140;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f75780_S3*>(&p1->field_48)->vf3();
        self->field_140 = nullptr;
    }
    u64 v0 = self->field_b8;
    if (v0 != 0) {
        self->field_c0 = 0;
        self->field_c8 = 0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_d0);
    }
    Unk_f75780_S4* p2 = self->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f75780_S5*>(&p2->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_f75780_S6* p3 = self->field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f75780_S7*>(&p3->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f43c8();
}
