// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e3680_Value;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_93c570_Find;
struct Unk_f29a20_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f29a20_Self, field_100, 0x100);
struct Unk_23fc630_Data {
    u8 _0[0x8];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fc630_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23fc630_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23fc630_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23fc630_Data, field_20, 0x20);
struct Unk_f29e50_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f29e50_Local28_0;
struct Unk_f29e50_Local40 {
    Unk_f29e50_Local28_0** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f29e50_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f29e50_Local40, field_8, 0x8);
struct Unk_f29e50_Self_4c0;
struct Unk_f29e50_Self {
    u8 _0[0x4c0];
    Unk_f29e50_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_f29e50_Self, field_4c0, 0x4c0);
struct Unk_f29e50_Self_4c0 {
    u8 _0[0x58];
    Unk_f29e50_Local28_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f29e50_Self_4c0, field_58, 0x58);
struct Unk_f29e50_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f29e50_Local28_0, field_48, 0x48);
struct Unk_f2c490_Self_0 {
    u8 _0[0x608];
    u32 field_608;
};
PKMN_OFFSET_ASSERT(Unk_f2c490_Self_0, field_608, 0x608);
void* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14e1a00(void*, bool);
extern Unk_23fc630_Data Unk_23fc630;
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
void Unk_14e38b0(void*);
void Unk_14e3680(void*, u32, const Unk_14e3680_Value&, bool);
extern u8 Unk_1f27260 __attribute__((visibility("hidden")));

// 0x7100f29a20
void Unk_f29a20(void* a0, u32 a1) {
    Unk_f29a20_Self* self = static_cast<Unk_f29a20_Self*>(a0);
    void* r0 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                          *reinterpret_cast<u64*>(&Unk_23fc630));
    u32 v0 = a1 & 1;
    Unk_14e1a00(r0, v0);
    void* r1 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                          *reinterpret_cast<u64*>(Unk_23fc630.field_8));
    Unk_14e1a00(r1, v0);
    void* r2 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                          *reinterpret_cast<u64*>(Unk_23fc630.field_10));
    Unk_14e1a00(r2, v0);
    void* r3 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                          *reinterpret_cast<u64*>(Unk_23fc630.field_18));
    Unk_14e1a00(r3, v0);
    void* r4 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                          *reinterpret_cast<u64*>(Unk_23fc630.field_20));
    Unk_14e1a00(r4, v0);
}

// 0x7100f29e50
void Unk_f29e50(void* a0, u32 a1) {
    Unk_f29e50_Self* self = static_cast<Unk_f29e50_Self*>(a0);
    Unk_f29e50_Self_4c0* p0 = self->field_4c0;
    Unk_f29e50_Local28_0* p4;
    if (p0 != nullptr) {
        Unk_f29e50_Local28_0* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f29e50_Local28_0_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_f29e50_Local28_0_48*>(&p1->field_48)->vf3();
            Unk_f29e50_Local28_0* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_f29e50_Local28_0_48*>(&p2->field_48)->vf2();
            }
            Unk_f29e50_Local40 l0;
            Unk_f29e50_Local28_0* l1;
            l0.field_0 = &l1;
            l1 = nullptr;
            l0.field_8 = 0x18cd1891cbc1757a;
            Unk_93c570(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<Unk_93c570_Find*>(&l0),
                       0);
            Unk_f29e50_Local28_0* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_f29e50_Local28_0_48*>(&p2->field_48)->vf3();
                p4 = p3;
            } else {
                p4 = p3;
            }
        } else {
            p4 = p1;
        }
    } else {
        p4 = nullptr;
    }
    Unk_14e38b0(p4);
    Unk_14e3680(p4, a1, *reinterpret_cast<Unk_14e3680_Value*>(&Unk_1f27260), true);
}

// 0x7100f2c490
void Unk_f2c490(void* a0, void* a1) {
    Unk_f2c490_Self_0** self = static_cast<Unk_f2c490_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_f2c490_Self_0* p0 = *self;
    u32 v1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x718)[v0];
    p0->field_608 = v1;
}
