// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_812cc0;
struct Unk_82af90_Self {
    u8 _0[0x8];
    u8 field_8[0x10];
    u8 field_18[0x24];
    u16 field_3c;
    bool field_3e;
    u8 _3f[0x119];
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_82af90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82af90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82af90_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_82af90_Self, field_3e, 0x3e);
PKMN_OFFSET_ASSERT(Unk_82af90_Self, field_158, 0x158);
struct Unk_82afd0_Self {
    u8 _0[0x158];
    u8 field_158;
};
PKMN_OFFSET_ASSERT(Unk_82afd0_Self, field_158, 0x158);
struct Unk_82aff0_Self {
    u8 _0[0x158];
    u8 field_158;
};
PKMN_OFFSET_ASSERT(Unk_82aff0_Self, field_158, 0x158);
struct Unk_82aff0_S0 {
    u8 _0[0x3c];
    u16 field_3c;
    bool field_3e;
};
PKMN_OFFSET_ASSERT(Unk_82aff0_S0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_82aff0_S0, field_3e, 0x3e);
struct Unk_82b090_Self {
    bool field_0;
    u8 _1[0x7];
    u32 field_8;
    u16 field_c;
    bool field_e;
};
PKMN_OFFSET_ASSERT(Unk_82b090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82b090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82b090_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_82b090_Self, field_e, 0xe);
struct Unk_82b560_S0 {
    u8 _0[0x88];
    u16 field_88;
};
PKMN_OFFSET_ASSERT(Unk_82b560_S0, field_88, 0x88);
struct Unk_82b580_S0 {
    u8 _0[0x88];
    u16 field_88;
};
PKMN_OFFSET_ASSERT(Unk_82b580_S0, field_88, 0x88);
struct Unk_82b5c0_Self {
    u8 _0[0xc8];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_82b5c0_Self, field_c8, 0xc8);
void Unk_82b0b0(void*);
void Unk_812cc0_init(Unk_812cc0*);
void Unk_82b5e0(void*);

// 0x710082af90
void Unk_82af90(void* a0) {
    Unk_82af90_Self* self = static_cast<Unk_82af90_Self*>(a0);
    self->field_158 = false;
    Unk_82b0b0(self->field_8);
    Unk_812cc0_init(reinterpret_cast<Unk_812cc0*>(self->field_18));
    self->field_3e = false;
    self->field_3c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = 0;
}

// 0x710082afd0
u64 Unk_82afd0(void* a0) {
    Unk_82afd0_Self* self = static_cast<Unk_82afd0_Self*>(a0);
    return reinterpret_cast<u64>(self) + static_cast<u64>(self->field_158) * 0x38 + 8;
}

// 0x710082aff0
void Unk_82aff0(void* a0) {
    Unk_82aff0_Self* self = static_cast<Unk_82aff0_Self*>(a0);
    u8 v0 = self->field_158;
    if (v0 > 4) {
        return;
    }
    s32 v1 = v0 + 1;
    self->field_158 = v1;
    Unk_82aff0_S0* p0 = reinterpret_cast<Unk_82aff0_S0*>(
        reinterpret_cast<u64>(self) +
        static_cast<u64>(static_cast<u8>(static_cast<u64>(static_cast<u32>(v1)))) * 0x38);
    Unk_82b0b0(reinterpret_cast<u8*>(p0) + 0x8);
    Unk_812cc0_init(reinterpret_cast<Unk_812cc0*>(reinterpret_cast<u8*>(p0) + 0x18));
    p0->field_3e = false;
    p0->field_3c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x2c) = 0;
}

// 0x710082b090
void Unk_82b090(void* a0) {
    Unk_82b090_Self* self = static_cast<Unk_82b090_Self*>(a0);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2) = static_cast<u32>(-1);
    self->field_0 = false;
    self->field_8 = 0;
    self->field_c = 0x51f;
    self->field_e = false;
}

// 0x710082b560
u16 Unk_82b560(u64 a0, u8 a1) {
    if (a1 <= 0x1d) {
        u16 v0 = reinterpret_cast<Unk_82b560_S0*>(a0 + (static_cast<u64>(a1) << 1))->field_88;
        return v0;
    }
    return 0;
}

// 0x710082b580
void Unk_82b580(u64 a0, u8 a1) {
    if (a1 > 0x1d) {
        return;
    }
    Unk_82b580_S0* p0 = reinterpret_cast<Unk_82b580_S0*>(a0 + (static_cast<u64>(a1) << 1));
    ++p0->field_88;
}

// 0x710082b5c0
void Unk_82b5c0(void* a0, u64 a1) {
    Unk_82b5c0_Self* self = static_cast<Unk_82b5c0_Self*>(a0);
    self->field_c8 |= static_cast<u64>(1) << a1;
}

// 0x710082b6d0
void Unk_82b6d0(void* a0) {
    Unk_82b5e0(a0);
    operator delete(a0);
}
