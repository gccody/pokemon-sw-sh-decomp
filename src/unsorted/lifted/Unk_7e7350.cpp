// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb850;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_7e7350_Local58 {
    bool field_0;
    u8 _1[0x1];
    u16 field_2;
    bool field_4;
    u8 _5[0x1];
    u16 field_6;
    bool field_8;
    u8 _9[0x1];
    u16 field_a;
    bool field_c;
    u8 _d[0x1];
    u16 field_e;
    bool field_10;
    u8 _11[0x1];
    u16 field_12;
    bool field_14;
    u8 _15[0x1];
    u16 field_16;
    bool field_18;
    u8 _19[0x1];
    u16 field_1a;
    bool field_1c;
    u8 _1d[0x1];
    u16 field_1e;
    bool field_20;
    u8 _21[0x1];
    u16 field_22;
    bool field_24;
    u8 _25[0x1];
    u16 field_26;
};
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_7e7350_Local58, field_26, 0x26);
struct Unk_7e7350_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x10];
    u64 field_98;
    u8 _a0[0x10];
    u64 field_b0;
    u8 _b8[0x10];
    u64 field_c8;
    u8 _d0[0x518];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e7350_Self, field_5e8, 0x5e8);
struct Unk_7e7350_S0 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_7e7350_S0, field_4, 0x4);
struct Unk_7e7350_S1 {
    u8 _0[0x2];
    u16 field_2;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_7e7350_S1, field_2, 0x2);
u64 Unk_7cb850_getField174(const Unk_7cb850*);
void Unk_7f7690(u32);
void Unk_7e74b0(void*, u64, u32);
void Unk_8925d0(void*, void*);
void Unk_7f2f20(void*, u32);
void* Unk_7ed5e0(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);

// 0x71007e7350
void Unk_7e7350(void* a0) {
    Unk_7e7350_Self* self = static_cast<Unk_7e7350_Self*>(a0);
    u32 r0 = Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(self->field_60));
    s8 v0 = r0 + (r0 << 2);
    u32 v1 = r0;
    if (static_cast<u8>(v0) != 0) {
        for (u8 v2 = 0; v2 < Unk_Flag<0, 0xff>(v0); ++v2) {
            Unk_7f7690(0x10000);
        }
    }
    Unk_7e7350_Local58 l0;
    l0.field_0 = false;
    l0.field_4 = false;
    l0.field_2 = 4;
    l0.field_6 = 0;
    l0.field_8 = false;
    l0.field_a = 4;
    l0.field_c = false;
    l0.field_e = 0;
    l0.field_10 = false;
    l0.field_12 = 4;
    l0.field_14 = false;
    l0.field_16 = 0;
    l0.field_18 = false;
    l0.field_1a = 4;
    l0.field_1c = false;
    l0.field_1e = 0;
    l0.field_20 = false;
    l0.field_22 = 4;
    l0.field_24 = false;
    l0.field_26 = 0;
    if (self->field_80 != 0) {
        Unk_7e74b0(self, reinterpret_cast<u64>(&l0), 0);
    }
    if (self->field_98 != 0) {
        Unk_7e74b0(self, reinterpret_cast<u64>(&l0), 1);
    }
    if (self->field_b0 != 0) {
        Unk_7e74b0(self, reinterpret_cast<u64>(&l0), 2);
    }
    if (self->field_c8 != 0) {
        Unk_7e74b0(self, reinterpret_cast<u64>(&l0), 3);
    }
    Unk_8925d0(self->field_5e8, &l0);
    u64 r1 = Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(self->field_60));
    if (reinterpret_cast<Unk_7e7350_S0*>(&l0)[static_cast<u8>(r1)].field_4 == 0) {
        return;
    }
    u64 v4 = static_cast<u8>(r1);
    Unk_7f2f20(Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_68))),
                          4),
               reinterpret_cast<Unk_7e7350_S1*>(&l0)[v4].field_2);
}
