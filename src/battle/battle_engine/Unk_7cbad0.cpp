// Scope: common
// More of the battle's main module (0x71007c2d80 to 0x71007cdac0, see
// Unk_7c2d80.cpp): comparing the sides of two Pokemon, the result of the
// battle, the money it pays out, and what it sets on both copies of a
// battle Pokemon (0x71007cbdf0, 0x71007cc260, 0x71007cc300).
// Placeholder names: rename once the class is known.
#include <types.h>

// The battle's setup (Unk_7c2d80.cpp has more of it).
struct Unk_7c2d80_Setup {
    u32 field_0;
    u8 _4[0x3a5 - 0x4];
    u8 field_3a5;
    u8 _3a6;
    u8 field_3a7;
    u8 _3a8[0xa60 - 0x3a8];
    u32 field_a60;
    u8 _a64[0xa68 - 0xa64];
    f32 field_a68;
    u8 _a6c[0xa70 - 0xa6c];
    u8 field_a70;
    u8 _a71[0xad4 - 0xa71];
    u32 field_ad4;
    u8 _ad8[0xada - 0xad8];
    u8 field_ada;
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ada, 0xada);

// What the main module holds for each client at +0x198 (0x71007d3a10's).
struct Unk_7d3a10_Client;
bool Unk_7d3a10(const Unk_7d3a10_Client* self);

struct Unk_7fe1d0;

struct Unk_7c2d80_Main {
    u8 _0[0x88];
    Unk_7c2d80_Setup* field_88;
    u8 _90[0x150 - 0x90];
    u32 field_150;
    u32 field_154;
    u32 field_158;
    u32 field_15c;
    u8 _160[0x164 - 0x160];
    u16 field_164;
    u8 _166[0x16c - 0x166];
    u32 field_16c;
    u32 field_170;
    u8 field_174;
    u8 _175[0x183 - 0x175];
    u8 field_183;
    u8 _184[0x198 - 0x184];
    const Unk_7d3a10_Client* field_198[4];
    u8 _1b8[0x5c0 - 0x1b8];
    u8 field_5c0[2];
    u8 _5c2[0x5f0 - 0x5c2];
    const Unk_7fe1d0* field_5f0;
    u8 _5f8[0x610 - 0x5f8];
    const Unk_7fe1d0* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_183, 0x183);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_610, 0x610);

// A battle Pokemon (Unk_7ee6b0.h has more of it).
struct Unk_7ee6b0 {
    u8 _0[0x33e];
    u8 field_33e;
};
PKMN_OFFSET_ASSERT(Unk_7ee6b0, field_33e, 0x33e);

struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7ff630_Ids {
    u32 count;
    u8 ids[5];
};
PKMN_SIZE_ASSERT(Unk_7ff630_Ids, 0xc);

// Leaf functions with their own placeholder types (src/unsorted/leaf).
struct Unk_7ee6c0;
struct Unk_7ef320;
struct Unk_7fc2e0;
struct Unk_7fe360;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
void* Unk_7ef320_getField60(const Unk_7ef320* self);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* self);
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
const Unk_7ff630_Ids* Unk_7fe360_getField2c8(const Unk_7fe360* self);
bool Unk_7fc160_check(void* unused, u32 value);

u8 Unk_8048c0(u8 pokeId);
u8 Unk_7fa500(u32 rule, u32 client);
u8 Unk_7f9de0(u32 rule, u8 side);
u32 Unk_7f9a10(u32 rule, u8 arg1, u32 client);
u32 Unk_7f8540(void* setup, const Unk_7ecc90_Con* con);
u32 Unk_7ff6d0(const Unk_7ff630_Ids* self, void* target, u32 arg, u32 kind);
Unk_7ee6b0* Unk_7ed1e0(Unk_7ecc90_Con* self, u8 pokeId);
u32 Unk_7eef50(void* self, u32 value);
void Unk_7ef340(Unk_7ee6b0* self, u8 pokeId);
void Unk_7f1cf0(Unk_7ee6b0* self);
u8 Unk_7fc5b0(Unk_7fc430_Party* self);
Unk_7ee6b0* Unk_7fc430(const Unk_7fc430_Party* self, u8 index);
Unk_7ee6b0* Unk_7fc450(Unk_7fc430_Party* self, u8 index);
void Unk_12f6970(void* pokemon, s32 value);
void Unk_12f6c20(void* pokemon, u16 value);

// The test 0x71007cc170 makes (and its copies 0x71007caa70 to 0x71007caaf0).
static inline bool Unk_7cc170_test(const Unk_7c2d80_Main* self) {
    if (self->field_150 == 2)
        return (self->field_88->field_a60 & 0x41800) != 0;
    return self->field_88->field_0 < 2;
}

// The leaf getter 0x71007fe360 types what +0x610 holds its own way.
static inline const Unk_7fe360* Unk_7c2d80_Main_ids(const Unk_7c2d80_Main* self) {
    return reinterpret_cast<const Unk_7fe360*>(self->field_610);
}

// 0x71007cbb70
u32 Unk_7cbb70(const Unk_7c2d80_Main* self) {
    u32 result;
    if (self->field_88->field_0 == 4) {
        result = 1;
    } else if (self->field_183 & 1) {
        result = 6;
    } else if (self->field_88->field_ada != 6) {
        result = 5;
    } else {
        u8 client = self->field_174;
        if (Unk_7fe360_getField2c8(Unk_7c2d80_Main_ids(self))->count != 0) {
            result =
                Unk_7ff6d0(Unk_7fe360_getField2c8(Unk_7c2d80_Main_ids(self)),
                           const_cast<Unk_7c2d80_Main*>(self), client, self->field_88->field_0);
        } else {
            if (self->field_16c == 8)
                const_cast<Unk_7c2d80_Main*>(self)->field_16c = 1;
            result = self->field_16c;
        }
    }
    self->field_88->field_ad4 = result;
    return result;
}

// 0x71007cbc50
u32 Unk_7cbc50(Unk_7c2d80_Main* self) {
    if (self->field_183 & 8)
        return self->field_154;
    u32 factor = (1 << (self->field_5c0[0] != 0)) << (self->field_5c0[1] != 0);
    if (factor >= 2) {
        self->field_154 *= factor;
        u32 other = self->field_158 * factor;
        self->field_158 = other < 99999 ? other : 99999;
    }
    u32 scaled = self->field_154 * self->field_88->field_a68;
    scaled = scaled < 999999 ? scaled : 999999;
    self->field_183 |= 8;
    self->field_154 = scaled;
    return scaled;
}

// 0x71007cbd40
u32 Unk_7cbd40(Unk_7c2d80_Main* self) {
    Unk_7c2d80_Setup* setup = self->field_88;
    if (setup->field_a70 != 0)
        return 0;
    if (self->field_183 & 0x10)
        return 0;
    u32 result = 0;
    if (Unk_7cc170_test(self)) {
        result = Unk_7f8540(setup, Unk_7fe1d0_getField8(self->field_610));
        self->field_15c = result;
    }
    self->field_183 |= 0x10;
    return result;
}

// 0x71007cbdf0
void Unk_7cbdf0(const Unk_7c2d80_Main* self, const Unk_7ee6b0* poke, bool flag) {
    if (!Unk_7cc170_test(self))
        return;
    if (self->field_88->field_3a7 == 1)
        return;
    s32 value = flag ? 5 : 4;
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    Unk_7ee6b0* first = Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_610), pokeId);
    Unk_7ee6b0* second = Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_5f0), pokeId);
    void* firstPokemon = Unk_7ef320_getField60(reinterpret_cast<const Unk_7ef320*>(first));
    void* secondPokemon = Unk_7ef320_getField60(reinterpret_cast<const Unk_7ef320*>(second));
    Unk_12f6970(firstPokemon, value);
    Unk_12f6970(secondPokemon, value);
}

// 0x71007cbf80
bool Unk_7cbf80(void* self, u8 pokeId, u8 otherId) {
    if (pokeId == 0x1f || otherId == 0x1f)
        return false;
    auto main = static_cast<const Unk_7c2d80_Main*>(self);
    u8 side = Unk_7fa500(main->field_150, Unk_8048c0(pokeId));
    return side == Unk_7fa500(main->field_150, Unk_8048c0(otherId));
}

// 0x71007cc000
u8 Unk_7cc000(void* self, u8 pokeId) {
    auto main = static_cast<const Unk_7c2d80_Main*>(self);
    return Unk_7fa500(main->field_150, Unk_8048c0(pokeId));
}

// 0x71007cc030
u8 Unk_7cc030(void* self, u8 pokeId) {
    auto main = static_cast<const Unk_7c2d80_Main*>(self);
    u8 side = Unk_7fa500(main->field_150, Unk_8048c0(pokeId));
    return Unk_7f9de0(main->field_150, side);
}

// 0x71007cc080
// 0x95 is Illusion's ability id: from `position` on, each Pokemon with it
// takes the look of the party's last Pokemon (the count Unk_7fc5b0 gives).
void Unk_7cc080(void* self, void* party, u8 position) {
    auto main = static_cast<const Unk_7c2d80_Main*>(self);
    auto members = static_cast<Unk_7fc430_Party*>(party);
    s32 last = Unk_7fc5b0(members);
    for (s32 i = Unk_7f9a10(main->field_150, main->field_88->field_3a5, position);
         i < Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(party)); i++) {
        Unk_7ee6b0* poke = Unk_7fc430(members, i);
        if (Unk_7eef50(poke, 0x13) == 0x95) {
            if (i < last)
                Unk_7ef340(poke, Unk_7ee6b0_getField7d(Unk_7fc450(members, last)));
            else
                Unk_7f1cf0(poke);
        }
    }
}

// 0x71007cc170
bool Unk_7cc170(u64 self) {
    return Unk_7cc170_test(reinterpret_cast<const Unk_7c2d80_Main*>(self));
}

// 0x71007cc1b0
u8 Unk_7cc1b0(void* self, void* poke) {
    if (!Unk_7cc170_test(static_cast<const Unk_7c2d80_Main*>(self)))
        return 0;
    auto object = static_cast<const Unk_7ee6b0*>(poke);
    if (Unk_8048c0(Unk_7ee6b0_getField7d(object)) != 0)
        return 0;
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(poke)))
        return 0;
    return object->field_33e;
}

// 0x71007cc260
void Unk_7cc260(const Unk_7c2d80_Main* self, const Unk_7ee6b0* poke) {
    if ((self->field_88->field_0 & ~1u) == 2)
        return;
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    Unk_7ee6b0* first = Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_610), pokeId);
    Unk_7ee6b0* second = Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_5f0), pokeId);
    void* firstPokemon = Unk_7ef320_getField60(reinterpret_cast<const Unk_7ef320*>(first));
    void* secondPokemon = Unk_7ef320_getField60(reinterpret_cast<const Unk_7ef320*>(second));
    Unk_12f6970(firstPokemon, 0);
    Unk_12f6970(secondPokemon, 0);
}

// 0x71007cc300
void Unk_7cc300(const Unk_7c2d80_Main* self, const Unk_7ee6b0* poke, u16 value) {
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    Unk_7ee6b0* first = Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_610), pokeId);
    Unk_7ee6b0* second = Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_5f0), pokeId);
    void* firstPokemon = Unk_7ef320_getField60(reinterpret_cast<const Unk_7ef320*>(first));
    void* secondPokemon = Unk_7ef320_getField60(reinterpret_cast<const Unk_7ef320*>(second));
    Unk_12f6c20(firstPokemon, value);
    Unk_12f6c20(secondPokemon, value);
}

// 0x71007cc3a0
// NON_MATCHING: the original passes the rule as 32 bits (`mov w0, w8`):
// Unk_7fc160_check's placeholder name types its unused first parameter as a
// pointer, so the value is moved in 64 bits here.
bool Unk_7cc3a0(const Unk_7c2d80_Main* self) {
    return Unk_7fc160_check(reinterpret_cast<void*>(static_cast<u64>(self->field_150)),
                            self->field_88->field_0);
}

// 0x71007cc410
bool Unk_7cc410(const Unk_7c2d80_Main* self) {
    if (self->field_88->field_3a7 != 1 && self->field_164 == 0)
        return false;
    return Unk_7d3a10(self->field_198[self->field_174]);
}
