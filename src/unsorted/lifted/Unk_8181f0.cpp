// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe2d0;
struct Unk_7fe320;
struct Unk_7fe360;
struct Unk_7ff630_Ids;
struct Unk_800a30;
struct Unk_800c60;
struct Unk_802650;
struct Unk_8139c0_Self;
struct Unk_8181f0_Self {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8181f0_Self, field_10, 0x10);
struct Unk_818210_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_818210_Self, field_10, 0x10);
struct Unk_818240_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_818240_Self, field_10, 0x10);
struct Unk_8182e0_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8182e0_Self, field_10, 0x10);
struct Unk_818310_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_818310_Self, field_10, 0x10);
void* Unk_7fe2f0(u64);
void Unk_802650_clearField0(Unk_802650*);
void* Unk_7fe2d0_getField188(const Unk_7fe2d0*);
void* Unk_800990(void*, u8);
void Unk_800c20(Unk_800a30*);
void Unk_800c60_set(Unk_800c60*);
u64 Unk_7fe320_getField268(const Unk_7fe320*);
void Unk_7ff280(u64, u8);
void* Unk_7fe360_getField2c8(const Unk_7fe360*);
void Unk_7ff630(Unk_7ff630_Ids*, u8);

// 0x71008181f0
void Unk_8181f0(const Unk_8139c0_Self* a0, u8) {
    Unk_8181f0_Self* self = reinterpret_cast<Unk_8181f0_Self*>(const_cast<Unk_8139c0_Self*>(a0));
    Unk_802650_clearField0(static_cast<Unk_802650*>(Unk_7fe2f0(self->field_10)));
}

// 0x7100818210
void Unk_818210(const Unk_8139c0_Self* a0, u8 a1) {
    Unk_818210_Self* self = reinterpret_cast<Unk_818210_Self*>(const_cast<Unk_8139c0_Self*>(a0));
    Unk_800c20(static_cast<Unk_800a30*>(
        Unk_800990(Unk_7fe2d0_getField188(static_cast<const Unk_7fe2d0*>(self->field_10)), a1)));
}

// 0x7100818240
void Unk_818240(const Unk_8139c0_Self* a0, u8 a1) {
    Unk_818240_Self* self = reinterpret_cast<Unk_818240_Self*>(const_cast<Unk_8139c0_Self*>(a0));
    Unk_800c60_set(static_cast<Unk_800c60*>(
        Unk_800990(Unk_7fe2d0_getField188(static_cast<const Unk_7fe2d0*>(self->field_10)), a1)));
}

// 0x71008182e0
void Unk_8182e0(const Unk_8139c0_Self* a0, u8 a1) {
    Unk_8182e0_Self* self = reinterpret_cast<Unk_8182e0_Self*>(const_cast<Unk_8139c0_Self*>(a0));
    Unk_7ff280(Unk_7fe320_getField268(static_cast<const Unk_7fe320*>(self->field_10)), a1);
}

// 0x7100818310
void Unk_818310(const Unk_8139c0_Self* a0, u8 a1) {
    Unk_818310_Self* self = reinterpret_cast<Unk_818310_Self*>(const_cast<Unk_8139c0_Self*>(a0));
    Unk_7ff630(static_cast<Unk_7ff630_Ids*>(
                   Unk_7fe360_getField2c8(static_cast<const Unk_7fe360*>(self->field_10))),
               a1);
}
