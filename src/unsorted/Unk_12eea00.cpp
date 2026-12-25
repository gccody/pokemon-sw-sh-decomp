// Scope: common
#include <types.h>
struct Unk_14e62c0_Cell;
struct Unk_e83430;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12eea00_Self_0_5d0;
struct Unk_12eea00_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_12eea00_Self_0_5d0* field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0;
    u8 field_5e1;
    u8 field_5e2;
    u8 field_5e3;
    u8 field_5e4;
    u8 field_5e5;
    u16 field_5e6;
    u64 field_5e8;
    u64 field_5f0;
    void* field_5f8;
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e1, 0x5e1);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e2, 0x5e2);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e3, 0x5e3);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e5, 0x5e5);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e6, 0x5e6);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0, field_600, 0x600);
struct Unk_12eea00_S2 {
    u64 _0[0xbc];
    u8 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12eea00_S2, field_5e0, 0x5e0);
struct Unk_12eea00_S1 {
    u64 _0[0xbc];
    bool field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12eea00_S1, field_5e0, 0x5e0);
struct Unk_12eea00_S0 {
    u8 _0[0x5da];
    u8 field_5da;
    u8 _5db[0x5];
    u8 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12eea00_S0, field_5da, 0x5da);
PKMN_OFFSET_ASSERT(Unk_12eea00_S0, field_5e0, 0x5e0);
struct Unk_12eea00_Self {
    Unk_12eea00_Self_0* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12eea00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12eea00_Self, field_8, 0x8);
struct Unk_12eea00_Self_0_5d0 {
    u8 _0[0x42];
    u16 field_42;
};
PKMN_OFFSET_ASSERT(Unk_12eea00_Self_0_5d0, field_42, 0x42);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_12edfc0(void*, u16);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, bool value);
void Unk_1500c40(u64);
extern u8 Unk_242e838;

// 0x71012eea00
void Unk_12eea00(void* a0) {
    Unk_12eea00_Self* self = static_cast<Unk_12eea00_Self*>(a0);
    Unk_12eea00_Self_0* p0 = self->field_0;
    u8 v0 = self->field_8;
    Unk_12eea00_S0* p1 =
        reinterpret_cast<Unk_12eea00_S0*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v0));
    if (p1->field_5e0 != 0) {
        Unk_e83430_call(
            reinterpret_cast<const Unk_e83430*>(p0->field_100),
            reinterpret_cast<void*>(
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x28>*>(&Unk_242e838) + v0) +
                0x20));
        reinterpret_cast<Unk_12eea00_S1*>(reinterpret_cast<u8*>(p0) +
                                          static_cast<u64>(self->field_8))
            ->field_5e0 = false;
        s32 v1 = p0->field_5e6 + 1;
        p0->field_5e6 = v1;
        Unk_12edfc0(p0, static_cast<u16>(v1));
    } else {
        if (p1->field_5da == 0) {
            p0->field_600 = 0;
            Unk_14e1a30(p0->field_5f0, false);
            return;
        }
        if (p0->field_5e6 == 0) {
            p0->field_600 = 1;
            Unk_14e1a30(p0->field_5f0, false);
            return;
        }
        Unk_e83430_call(
            reinterpret_cast<const Unk_e83430*>(p0->field_100),
            reinterpret_cast<void*>(
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x28>*>(&Unk_242e838) + v0) +
                0x18));
        reinterpret_cast<Unk_12eea00_S2*>(reinterpret_cast<u8*>(p0) +
                                          static_cast<u64>(self->field_8))
            ->field_5e0 = 1;
        s32 v2 = p0->field_5e6 - 1;
        p0->field_5e6 = v2;
        Unk_12edfc0(p0, static_cast<u16>(v2));
    }
    if (p0->field_5d0->field_42 != 0x31c) {
        bool v3 = p0->field_5e0 != 0 || p0->field_5e1 != 0 || p0->field_5e2 != 0 ||
                  p0->field_5e3 != 0 || p0->field_5e4 != 0 || p0->field_5e5 != 0;
        Unk_14e1a00(p0->field_5f8, v3);
        u64 v5 = p0->field_5e8;
        u64 l0;
        l0 = 0x600000000;
        Unk_14e6d90(v5, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), v3);
    }
    u64 v6 = p0->field_4c0;
    if (v6 == 0) {
        return;
    }
    Unk_1500c40(v6);
}
