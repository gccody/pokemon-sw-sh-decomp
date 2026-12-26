// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1305db0;
struct Unk_136b580;
struct Unk_136b590;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_23a0e68;
struct Unk_13131d0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13131d0_S0, field_8, 0x8);
struct Unk_13131d0_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_13131d0_S1, field_10, 0x10);
struct Unk_13131d0_S2 {
    u8 _0[0x12];
    union {
        u16 field_12;
        struct {
            u16 field_12_0 : 1, : 15;
        };
    };
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13131d0_S2, field_12, 0x12);
struct Unk_13131d0_Self {
    u64 _0[0x2e];
    void* field_170;
    u8 _178[0x20];
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13131d0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_13131d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_13131d0_Self, field_1a0, 0x1a0);
struct Unk_2432540 {
    void Unk_136b520(Unk_23a0e68*);
};
struct Unk_13149a0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13149a0_S0, field_8, 0x8);
struct Unk_13149a0_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_13149a0_S1, field_10, 0x10);
struct Unk_13149a0_S2 {
    u8 _0[0x12];
    union {
        u16 field_12;
        struct {
            u16 field_12_0 : 1, : 15;
        };
    };
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13149a0_S2, field_12, 0x12);
struct Unk_13149a0_Self {
    u64 _0[0x2e];
    void* field_170;
    u8 _178[0x18];
    void* field_190;
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13149a0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_13149a0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_13149a0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_13149a0_Self, field_1a0, 0x1a0);
struct Unk_23a0ed0;
struct Unk_239a418;
u16 Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
u8 Unk_136b580_getField105(const Unk_136b580*);
u32 Unk_7c2af0(u8, bool);
u32 Unk_136b590_getField107(const Unk_136b590*);
u32 Unk_7c2b60(void*);
void Unk_1305c90(void*, void*, u32, u32);
void* Unk_1305db0_getField58(const Unk_1305db0*);
extern void* Unk_24ba5d8;

// 0x71013131d0
void Unk_13131d0(void* a0, u32 a1, void* a2, u32 a3, u8 a4) {
    Unk_13131d0_Self* self = static_cast<Unk_13131d0_Self*>(a0);
    u16 r0 = Unk_67d080(static_cast<Unk_23a0ed0*>(a2), a3,
                        reinterpret_cast<Unk_239a418*>(self->field_170));
    if (self->field_198 <= a1) {
        return;
    }
    void* p0 = self->field_170;
    static_cast<Unk_13131d0_S0*>(self->field_1a0)[a1].field_8 =
        r0 | static_cast<u64>(static_cast<u32>(a4 << 0x12)) & 0x1c0000 & 0xffffffffffff0000 |
        0x20000;
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(*reinterpret_cast<u64*>(
                        static_cast<u8*>(self->field_1a0) + static_cast<u64>(a1) * 0x18)),
                    static_cast<const Unk_67be10_arg1*>(p0));
    static_cast<Unk_13131d0_S1*>(self->field_1a0)[a1].field_10 = 0;
    static_cast<Unk_13131d0_S2*>(self->field_1a0)[a1].field_12_0 = false;
}

// 0x71013149a0
void Unk_13149a0(void* a0, u32 a1, void* a2) {
    Unk_13149a0_Self* self = static_cast<Unk_13149a0_Self*>(a0);
    void* p0 = self->field_170;
    static_cast<Unk_2432540*>(a2)->Unk_136b520(static_cast<Unk_23a0e68*>(p0));
    u32 r0 = Unk_136b580_getField105(static_cast<const Unk_136b580*>(a2));
    u32 r1 = Unk_7c2af0(
        static_cast<u8>(Unk_136b590_getField107(static_cast<const Unk_136b590*>(a2))), false);
    void* p1 = Unk_24ba5d8;
    u32 r2 = Unk_7c2b60(p1);
    void* p2 = self->field_190;
    void* p3 = self->field_170;
    Unk_1305c90(p2, p3, r1, r2);
    void* p4 = self->field_190;
    void* r3 = Unk_1305db0_getField58(static_cast<const Unk_1305db0*>(p4));
    u32 v0 = self->field_198;
    if (a1 >= v0) {
        return;
    }
    static_cast<Unk_13149a0_S0*>(self->field_1a0)[a1].field_8 = static_cast<u64>(r0) & 3;
    u64 v1 = static_cast<u64>(a1) * 0x18;
    void* p5 = reinterpret_cast<void*>(
        *reinterpret_cast<u64*>(static_cast<u8*>(self->field_1a0) + static_cast<u64>(a1) * 0x18));
    void* p6 = self->field_1a0;
    Unk_67be10_call(static_cast<Unk_67be10*>(p5), static_cast<const Unk_67be10_arg1*>(r3));
    void* p7 = self->field_1a0;
    static_cast<Unk_13149a0_S1*>(p7)[a1].field_10 = 0;
    void* p8 = self->field_1a0;
    static_cast<Unk_13149a0_S2*>(p8)[a1].field_12_0 = false;
}
