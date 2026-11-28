#pragma once
// Scope: common
// What the battle event handlers of 0x710086dd10-0x710086ec94 call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The shared
// blocks and helpers are in Params.h.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_880840.h"

// The battle Pokemon and its accessors.
struct Unk_7f09c0;
u16 Unk_7f09c0_getField76(const Unk_7f09c0* self);
bool Unk_7f05a0(const Unk_7ee6b0* self, u32 flag);
bool Unk_7f0670(const Unk_7ee6b0* poke, u32 type);
bool Unk_7f7db0(u8 value);
bool Unk_7f7dd0(u8 value);
u32 Unk_82da30(u8 type);

// The battle state's helpers.
bool Unk_81ae20(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b100(const Unk_819600_Self* self, u8 pokeId, u8 otherId);
// Named (void*, u32); it forwards the value as a u8, and 0x710086e930 passes
// it unextended.
void Unk_81b230(void* arg, u8 pokeId);
void Unk_81b430(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b500(const Unk_819600_Self* self, u32 ratio);
u8 Unk_81b7a0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b8d0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81bfc0(const Unk_819600_Self* self, u8 pokeId);

inline u16 Unk_86dd10_Item(const Unk_7ee6b0* poke) {
    return Unk_7f09c0_getField76(reinterpret_cast<const Unk_7f09c0*>(poke));
}

// What 0x710086eb50 gives Unk_81a550 (field_0 and field_1 two Pokemon), with
// three message lists.
struct Unk_854b80_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    Unk_840b50_List field_4;
    Unk_840b50_List field_28;
    Unk_840b50_List field_4c;

    Unk_854b80_Arg() : field_0(0x1f), field_1(0x1f), field_2(0), field_3(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_28));
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4c));
    }
};
PKMN_OFFSET_ASSERT(Unk_854b80_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_854b80_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_854b80_Arg, field_4c, 0x4c);
PKMN_SIZE_ASSERT(Unk_854b80_Arg, 0x70);
bool Unk_81a550(const Unk_819600_Self* self, const Unk_854b80_Arg& arg);
