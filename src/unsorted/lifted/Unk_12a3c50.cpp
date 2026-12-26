// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_12a3c50_S0 {
    u8 _0[0x38];
};
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_242b6f0 : Unk_23f4318 {
    void vf0();
    Unk_242b6f0(u64);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u16 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_b0, 0xb0);
struct Unk_12a4350_Arg1 {
    void* field_0;
    u64 field_8;
    bool field_10;
    u8 field_11;
    bool field_12;
};
PKMN_OFFSET_ASSERT(Unk_12a4350_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12a4350_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a4350_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a4350_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_12a4350_Arg1, field_12, 0x12);
struct Unk_12a4350_Self {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
    u8 _70[0x28];
    void* field_98;
    void* field_a0;
    u8 _a8[0x9];
    u8 field_b1;
};
PKMN_OFFSET_ASSERT(Unk_12a4350_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12a4350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12a4350_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12a4350_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12a4350_Self, field_b1, 0xb1);
struct Unk_12a43e0_Self {
    u8 _0[0x68];
    void* field_68;
    u8 _70[0x28];
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12a43e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12a43e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12a43e0_Self, field_a0, 0xa0);
void Unk_eaed70(void*);
void Unk_eadb00(void*);
extern const u64 Unk_1f2ffe0[] __attribute__((visibility("hidden")));
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x71012a3c50
void Unk_12a3c50() {
    Unk_12a3c50_S0 l0;
    Unk_eaed70(&l0);
    Unk_eadb00(&l0);
}

// 0x71012a3c80
u64 Unk_12a3c80(u32 a0) {
    if (a0 <= 5) {
        return Unk_1f2ffe0[static_cast<s32>(a0)];
    }
    return 0xcbf29ce484222645;
}

// 0x71012a3cb0
Unk_242b6f0::Unk_242b6f0(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    field_b0 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
}

// 0x71012a4350
void Unk_12a4350(void* a0, void* a1, void* a2, u32 a3) {
    Unk_12a4350_Self* self = static_cast<Unk_12a4350_Self*>(a0);
    Unk_12a4350_Arg1* p1_ = static_cast<Unk_12a4350_Arg1*>(a1);
    void* p0 = self->field_98;
    void* p1 = self->field_60;
    Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a2),
               static_cast<Unk_239a418*>(self->field_68));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_a0), p1,
                     *reinterpret_cast<Unk_239a418*>(self->field_68));
    u32 v0;
    if (a3 != 1) {
        if (a3 == 2) {
            v0 = 0;
        } else {
            u8 v1 = self->field_b1;
            v0 = v1 ^ 1;
        }
    } else {
        v0 = 1;
    }
    void* p2 = self->field_60;
    p1_->field_10 = false;
    p1_->field_11 = v0;
    p1_->field_0 = p2;
    p1_->field_8 = 0;
    p1_->field_12 = false;
}

// 0x71012a43e0
void Unk_12a43e0(void* a0, void* a1, void* a2) {
    Unk_12a43e0_Self* self = static_cast<Unk_12a43e0_Self*>(a0);
    Unk_67d450(static_cast<Unk_239a418*>(self->field_98), static_cast<u64*>(a2),
               static_cast<Unk_239a418*>(self->field_68));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_a0), a1,
                     *reinterpret_cast<Unk_239a418*>(self->field_68));
}
