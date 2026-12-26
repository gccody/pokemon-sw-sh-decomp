// Scope: common
// What the two sides of a battle showed so far: six Pokémon of the own side
// and six of the other, with their moves. Placeholder names: rename once the
// class is known.
#include <types.h>
#include <algorithm>

struct Unk_762930;
struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7cb850;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7ef330;
struct Unk_7efe00;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0* self);
bool Unk_7fc190(u32 kind);
u32 Unk_7c58b0_get(const Unk_7c58b0* self);
u8 Unk_7cb490(u8 id);
u8 Unk_7c7a00_call(u8 side);
u8 Unk_7cb850_getField174(const Unk_7cb850* self);
bool Unk_7cce80(void* self, u8 side, u8 other);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
const Unk_762930* Unk_7ef330_getField60(const Unk_7ef330* self);
u16 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
bool Unk_7cbf80(void* self, u8 id, u8 otherId);
const Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
Unk_7fc430_Party* Unk_7ed1b0(const Unk_7ecc90_Con* self, u32 side);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* self);
const Unk_7ee6b0* Unk_7fc450(Unk_7fc430_Party* self, u8 index);
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u8 Unk_7f0010(const Unk_7ee6b0* self, u8 slot);
u8 Unk_7f0080(const Unk_7ee6b0* self, u8 slot);

// One Pokémon: its species and form, what it was last hit by, and its moves.
struct Unk_8c9a20_Poke {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a[4];
    u16 field_12[4];
};
PKMN_SIZE_ASSERT(Unk_8c9a20_Poke, 0x1a);
PKMN_OFFSET_ASSERT(Unk_8c9a20_Poke, field_12, 0x12);

struct Unk_8c9a20_Self {
    Unk_8c9a20_Poke field_0[6];
    Unk_8c9a20_Poke field_9c[6];
};
PKMN_OFFSET_ASSERT(Unk_8c9a20_Self, field_9c, 0x9c);

struct Unk_8c9a20_Hit {
    const Unk_7ee6b0* field_0;
    u32 field_8;
};

// 0x71008c9a20
bool Unk_8c9a20(void* main) {
    if (Unk_7fc190(Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(main))))
        return Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(main)) == 3;
    return false;
}

static Unk_8c9a20_Poke* Unk_8c9a20_Find(Unk_8c9a20_Self* self, void* main, u8 id) {
    u8 side = Unk_7cb490(id);
    u8 index = std::max(id - Unk_7c7a00_call(side), 0);
    bool own = Unk_7cce80(main, side, Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(main)));
    if (own)
        index += side == Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(main)) ? 0 : 3;
    else
        index += side > 1 ? 3 : 0;
    index = std::min<u8>(index, 5);
    return own ? &self->field_0[index] : &self->field_9c[index];
}

// 0x71008c9a70
void Unk_8c9a70(void* self, void* main, void* arg2, void* arg3) {
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(arg2);
    const Unk_8c9a20_Hit* hit = static_cast<const Unk_8c9a20_Hit*>(arg3);
    if (!Unk_8c9a20(main))
        return;
    u8 id = Unk_7ee6b0_getField7d(poke);
    Unk_8c9a20_Poke* entry = Unk_8c9a20_Find(static_cast<Unk_8c9a20_Self*>(self), main, id);
    entry->field_0 =
        Unk_762930_call(Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(poke)));
    entry->field_2 =
        Unk_762940_call(Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(poke)));
    if (hit != nullptr && !Unk_7cbf80(main, id, Unk_7ee6b0_getField7d(hit->field_0))) {
        entry->field_6 = Unk_762930_call(
            Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(hit->field_0)));
        entry->field_8 = Unk_762940_call(
            Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(hit->field_0)));
        entry->field_4 = hit->field_8;
    } else {
        entry->field_6 = 0;
        entry->field_8 = 0;
        entry->field_4 = 0;
    }
}

// 0x71008c9be0
void Unk_8c9be0(void* self, void* main, const Unk_7fe1d0* owner) {
    if (!Unk_8c9a20(main))
        return;
    const Unk_7ecc90_Con* con = Unk_7fe1d0_getField8(owner);
    for (u32 side = 0; side < 5; side++) {
        Unk_7fc430_Party* party = Unk_7ed1b0(con, side);
        for (u8 i = 0; i < Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(party)); i++) {
            const Unk_7ee6b0* poke = Unk_7fc450(party, i);
            Unk_8c9a20_Poke* entry = Unk_8c9a20_Find(static_cast<Unk_8c9a20_Self*>(self), main,
                                                     Unk_7ee6b0_getField7d(poke));
            for (u32 j = 0; j < Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
                 j++) {
                entry->field_a[j] = Unk_7f0010(poke, j);
                entry->field_12[j] = Unk_7f0080(poke, j);
            }
        }
    }
}
