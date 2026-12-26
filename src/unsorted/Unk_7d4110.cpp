// Scope: common
#include <types.h>

struct Unk_7d30c0_Self;
#include <new>
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_850560;
struct Unk_7d4110_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x21a];
    u16 field_292;
    bool field_294;
    u8 _295[0x1];
    u16 field_296;
    bool field_298;
    u8 _299[0x1];
    u16 field_29a;
    bool field_29c;
    u8 _29d[0x1];
    u16 field_29e;
    bool field_2a0;
    u8 _2a1[0x1];
    u16 field_2a2;
    bool field_2a4;
    u8 _2a5[0x1];
    u8 field_2a6;
    u8 _2a7[0xb];
    bool field_2b2;
    bool field_2b3;
    u8 _2b4[0x1];
    union {
        u8 field_2b5;
        struct {
            u8 : 2, field_2b5_2 : 1, : 5;
        };
    };
    u8 _2b6[0x1];
    bool field_2b7;
    u8 _2b8[0x88];
    u64 field_340;
    bool field_348;
    u8 _349[0x1];
    u16 field_34a;
    u8 _34c[0xc4];
    u8 field_410[0x8];
    u8 field_418[0x8];
    u8 field_420[0x8];
    u8 field_428[0x8];
    u8 field_430[0x8];
    u8 field_438[0x8];
    u8 field_440[0x8];
    u8 field_448[0x8];
    u8 field_450[0x8];
    u8 field_458[0x108];
    u64 field_560;
    u64 field_568;
    u32 field_570;
    u8 _574[0x4c];
    u8 field_5c0[0x18];
    u8 field_5d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_292, 0x292);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_294, 0x294);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_296, 0x296);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_29a, 0x29a);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_29e, 0x29e);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2a2, 0x2a2);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2b2, 0x2b2);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2b3, 0x2b3);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_2b7, 0x2b7);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_34a, 0x34a);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7d4110_Self, field_5d8, 0x5d8);
struct Unk_8a7fc0 {
    Unk_8a7fc0(u32, u64, u8);
    void Unk_8a7fe0(u8);
};
struct Unk_8a8030 {
    Unk_8a8030(const Unk_8a7fc0&);
};
u32 Unk_7cb2c0(void*, u8);
void Unk_850560_clearField0(Unk_850560*);
bool Unk_7d44c0(void*, void*, void*);
void* Unk_7ed6f0(const Unk_7ecc90_Con*, u8, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
bool Unk_7d4640(Unk_7d30c0_Self*, u32*);

static inline void Unk_7d4110_Init(Unk_8a7fc0* a, Unk_8a8030* b, u8 n, u8 id, u64 party, u8 count) {
    new (a) Unk_8a7fc0(id, party, count);
    a->Unk_8a7fe0(n);
    new (b) Unk_8a8030(*a);
}
// 0x71007d4110
bool Unk_7d4110(void* a0) {
    Unk_7d4110_Self* self = static_cast<Unk_7d4110_Self*>(a0);
    self->field_34a = 0xff;
    self->field_348 = false;
    self->field_2b3 = false;
    self->field_2b5_2 = false;
    u8 r0 = Unk_7cb2c0(self->field_58, self->field_2a6);
    Unk_7d4110_Init(reinterpret_cast<Unk_8a7fc0*>(self->field_5c0),
                    reinterpret_cast<Unk_8a8030*>(self->field_5d8),
                    Unk_7cb2c0(self->field_58, self->field_2a6), self->field_2a6, self->field_340,
                    r0);
    for (u32 i = 0; i < 5; ++i) {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x292 + i * 4) = 0;
        *(reinterpret_cast<u8*>(self) + 0x294 + i * 4) = 0;
    }
    for (u32 i = 0; i < 10; ++i) {
        Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(self->field_410 + i * 8));
    }
    for (u32 i = 0; i < 5; ++i) {
        *(reinterpret_cast<u8*>(self) + 0x2ae + i) = 0;
    }
    self->field_2b7 = false;
    for (u32 i = 0; i < r0; ++i) {
        if (!Unk_7d44c0(self,
                        Unk_7ed6f0(static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                       static_cast<const Unk_7fe1d0*>(self->field_70))),
                                   self->field_2a6, i),
                        nullptr)) {
            *(reinterpret_cast<u8*>(self) + 0x34b) = i;
            break;
        }
    }
    self->field_560 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7d4640));
    self->field_568 = 0;
    self->field_570 = 0;
    return false;
}
