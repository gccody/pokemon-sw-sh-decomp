// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1259240;
struct Unk_14aaec0_Parts;
struct Unk_7863b0_Accessor;
struct Unk_e807f0;
struct Unk_12572f0_S0 {
    u8 _0[0x10];
};
struct Unk_1258180_Self {
    u8 _0[0x5f0];
    u8 field_5f0[0x8];
    u32 field_5f8;
    u8 _5fc[0x3e4];
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1258180_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1258180_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_1258180_Self, field_9e0, 0x9e0);
struct Unk_1258320_S2;
struct Unk_1258320_S0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5f0];
    u8 field_5f0[0x3d0];
    Unk_1258320_S2* field_9c0;
    Unk_1258320_S0* field_9c8;
    u8 _9d0[0x20];
    u8 field_9f0[0x3d0];
    u8 field_dc0[0x3d0];
    u8 field_1190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_dc0, 0xdc0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1190, 0x1190);
struct Unk_1258320_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258320_S0, field_48, 0x48);
struct Unk_1258320_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258320_S2, field_48, 0x48);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1258eb0_Self_0 {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1258eb0_Self_0, field_2b0, 0x2b0);
struct Unk_1258f80_Self_0 {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1258f80_Self_0, field_2b0, 0x2b0);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);
struct Unk_14ba820_Icon;
void Unk_14bacd0(Unk_14ba820_Icon*);
void Unk_1259420(void*);
bool Unk_1259240_getFieldb80(const Unk_1259240*);
bool Unk_14ab2b0(u64, u64);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x71012572f0
u32 Unk_12572f0(u32 a0) {
    if (a0 >= 6) {
        u32 v0 = 0;
        do {
            Unk_12572f0_S0 l0;
            Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), v0);
            u32 r0 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0xe);
            Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
            if (r0 == 7) {
                Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), v0);
                u32 r1 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x15);
                Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
                if (r1 == a0 / 6 - 1) {
                    return v0;
                }
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < 0x62b);
    }
    return 0;
}

// 0x7101258180
bool Unk_1258180(void* a0) {
    Unk_1258180_Self* self = static_cast<Unk_1258180_Self*>(a0);
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_5f0));
    Unk_1259420(self->field_9e0);
    if (self->field_5f8 != 0) {
        return false;
    }
    return Unk_1259240_getFieldb80(reinterpret_cast<const Unk_1259240*>(self->field_9e0));
}

// 0x7101258eb0
bool Unk_1258eb0(void* a0) {
    Unk_1258eb0_Self_0** self = static_cast<Unk_1258eb0_Self_0**>(a0);
    Unk_1258eb0_Self_0* p0 = *self;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    void* p1 = p0->field_2b0;
    void* p3;
    if (p1 != nullptr) {
        if (!Unk_14ab2b0(reinterpret_cast<u64>(p1), reinterpret_cast<u64>(&l0))) {
            return false;
        }
        void* p2 = p0->field_2b0;
        p3 = p2;
    } else {
        p3 = p1;
    }
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p3), *&l0);
    r0->field_58 |= 1;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p0), true);
    return true;
}

// 0x7101258f80
bool Unk_1258f80(void* a0) {
    Unk_1258f80_Self_0** self = static_cast<Unk_1258f80_Self_0**>(a0);
    Unk_1258f80_Self_0* p0 = *self;
    u64 l0;
    l0 = 0xbf2bb2531b7cde14;
    u64 v0 = p0->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p0), false, true);
    return true;
}
