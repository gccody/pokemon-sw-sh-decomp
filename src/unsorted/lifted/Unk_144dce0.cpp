// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b550;
struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b690;
struct Unk_e807f0;
struct Unk_144dce0_Self {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_144dce0_Self, field_78, 0x78);
struct Unk_144dd20_Self {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_144dd20_Self, field_78, 0x78);
struct Unk_144dd70_Self {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_144dd70_Self, field_78, 0x78);
struct Unk_144ecf0_Self_0 {
    u8 _0[0x88];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_144ecf0_Self_0, field_88, 0x88);
struct Unk_144ef70_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_144ef70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144ef70_Self, field_80, 0x80);
struct Unk_144f190_Self {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 _7[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_144f190_Self, field_20, 0x20);
struct Unk_144f1c0_Self {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 _7[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_144f1c0_Self, field_20, 0x20);
struct Unk_2432540 {
    void Unk_136b530(u16*);
};
void Unk_144ded0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_144e0c0(void*);
void Unk_1447cb0(void*);
void Unk_144e2b0(void*);
bool Unk_144e910(u64, u32);
u32 Unk_eb6630(void*, u32);
u32 Unk_eb7830(void*);
void Unk_67c120(u64, u64, u32);
u32 Unk_136b690_getField100(const Unk_136b690*);
u8 Unk_136b550_getField104(const Unk_136b550*);
u8 Unk_136b590_getField107(const Unk_136b590*);
u8 Unk_136b580_getField105(const Unk_136b580*);

// 0x710144dce0
void Unk_144dce0(void* a0) {
    Unk_144dce0_Self* self = static_cast<Unk_144dce0_Self*>(a0);
    Unk_144ded0(self);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, 1);
}

// 0x710144dd20
void Unk_144dd20(void* a0) {
    Unk_144dd20_Self* self = static_cast<Unk_144dd20_Self*>(a0);
    Unk_144e0c0(self);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, 1);
    Unk_1447cb0(self->field_78);
}

// 0x710144dd70
void Unk_144dd70(void* a0) {
    Unk_144dd70_Self* self = static_cast<Unk_144dd70_Self*>(a0);
    Unk_144e2b0(self);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, 1);
}

// 0x710144ecf0
void Unk_144ecf0(void* a0, u64, void* a2) {
    Unk_144ecf0_Self_0** self = static_cast<Unk_144ecf0_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    Unk_144ecf0_Self_0* p0 = *self;
    bool r0 = Unk_144e910(reinterpret_cast<u64>(p0), v0);
    if (v0 != 0) {
        return;
    }
    if (r0) {
        return;
    }
    p0->field_88 = 2;
}

// 0x710144ef70
bool Unk_144ef70(void* a0) {
    Unk_144ef70_Self* self = static_cast<Unk_144ef70_Self*>(a0);
    u32 r0 = Unk_eb6630(self->field_78, 1);
    return (Unk_eb7830(self->field_80) & ~r0 & 1) != 0;
}

// 0x710144f190
void Unk_144f190(void* a0, u32 a1, u8 a2, u8 a3, u8 a4, u64 a5) {
    Unk_144f190_Self* self = static_cast<Unk_144f190_Self*>(a0);
    self->field_0 = a1;
    self->field_4 = a2;
    self->field_5 = a3;
    self->field_6 = a4;
    self->field_20 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_8 = 0;
    Unk_67c120(reinterpret_cast<u64>(&self->field_8), a5, 0xd);
}

// 0x710144f1c0
void Unk_144f1c0(void* a0, void* a1) {
    Unk_144f1c0_Self* self = static_cast<Unk_144f1c0_Self*>(a0);
    Unk_2432540** p1_ = static_cast<Unk_2432540**>(a1);
    self->field_0 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(*p1_));
    self->field_4 = Unk_136b550_getField104(reinterpret_cast<const Unk_136b550*>(*p1_));
    self->field_5 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(*p1_));
    u8 r0 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(*p1_));
    self->field_8 = 0;
    self->field_6 = r0;
    self->field_20 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    (*p1_)->Unk_136b530(reinterpret_cast<u16*>(&self->field_8));
}
