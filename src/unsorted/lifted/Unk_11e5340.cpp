// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399bf0_0 {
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
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_2421b90 : Unk_2399bf0 {
    void vf0();
    Unk_2421b90();
    u64 field_78;
    u16 field_80;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_80, 0x80);
struct Unk_11f4550_Self {
    u8 _0[0x408];
    void* field_408;
    void* field_410;
    void* field_418;
    u8 _420[0x8];
    void* field_428;
    void* field_430;
    void* field_438;
    u8 _440[0x8];
    void* field_448;
    void* field_450;
    void* field_458;
};
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11f4550_Self, field_458, 0x458);
struct Unk_11f4550_S0 {
    u8 _0[0x8];
};
struct Unk_11f4550_S1 {
    u8 _0[0x8];
};
struct Unk_11f4550_S2 {
    u8 _0[0x8];
};
u64 Unk_11d26c0(void*, bool);
void* Unk_11c9150(void*, void*);
void* Unk_11c9430(void*, void*);
void* Unk_11c9710(void*, void*);

// 0x71011e5340
Unk_2421b90::Unk_2421b90() : Unk_2399bf0(0) {
    field_78 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x84) = 0;
    field_80 = 1;
}

// 0x71011f4550
void* Unk_11f4550(void* a0) {
    Unk_11f4550_Self* self = static_cast<Unk_11f4550_Self*>(a0);
    void* p0 = self->field_408;
    Unk_11f4550_S0 l0;
    Unk_11f4550_S1 l1;
    Unk_11f4550_S2 l2;
    if (p0 != nullptr && self->field_428 != nullptr && self->field_448 != nullptr) {
        Unk_11d26c0(Unk_11c9150(p0, &l0), 1);
        Unk_11d26c0(Unk_11c9430(self->field_428, &l1), 1);
        Unk_11d26c0(Unk_11c9710(self->field_448, &l2), 1);
    }
    void* p1 = self->field_410;
    if (p1 != nullptr && self->field_430 != nullptr && self->field_450 != nullptr) {
        Unk_11d26c0(Unk_11c9150(p1, &l0), 1);
        Unk_11d26c0(Unk_11c9430(self->field_430, &l1), 1);
        Unk_11d26c0(Unk_11c9710(self->field_450, &l2), 1);
    }
    void* p2 = self->field_418;
    if (p2 != nullptr) {
        if (self->field_438 != nullptr) {
            if (self->field_458 != nullptr) {
                Unk_11d26c0(Unk_11c9150(p2, &l0), 1);
                Unk_11d26c0(Unk_11c9430(self->field_438, &l1), 1);
                return reinterpret_cast<void*>(Unk_11d26c0(Unk_11c9710(self->field_458, &l2), 1));
            }
            return p2;
        }
        return p2;
    }
    return p2;
}
