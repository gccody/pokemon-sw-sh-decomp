#pragma once
// Scope: common
// What the battle event handlers of 0x7100886280-0x7100887240 call, and the
// parameter blocks they give the battle state's handler objects. Placeholder
// names. The handler parameter blocks and accessors shared with the handlers
// of 0x710085c190 come from Unk_85c190.h.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_85c190.h"

struct Unk_7f09c0;
struct Unk_7e9a60;
struct Unk_7fe1d0;
u16 Unk_7f09c0_getField76(const Unk_7f09c0* self);
u8 Unk_7e9a60_getField3b(const Unk_7e9a60* self);
bool Unk_7eb330(u16 move);
bool Unk_81bba0(u32 id);
bool Unk_81acc0(const Unk_819600_Self* self, u8 pokeId);
void Unk_81bd40(const Unk_819600_Self* self, u8 pokeId, u8 count, u8 value);
void Unk_819850(const Unk_819600_Self* self);
void Unk_884a50(void* self, u8 pokeId, u32 stat, u8 amount);

// The helpers of 0x7100886420 and 0x7100886520 (Unk_886420.cpp).
void Unk_886420(void* self, u8 pokeId);
void Unk_886520(void* self, u8 pokeId);

// Handler.h's Unk_82c210_Arg.
void Unk_81a590(const Unk_819600_Self* self, const Unk_82c210_Arg& arg);

// The object 0x7100886f30 is given: the battle state at +0x8 (as in
// Unk_819600_Self), an event entry at +0x10 and three values.
struct Unk_886f30_Self {
    u8 _0[8];
    const Unk_7fe1d0* field_8;
    const Unk_7e9a60* field_10;
    u16 field_18;
    u8 field_1a;
    u8 _1b;
    u16 field_1c;
    u8 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_886f30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_886f30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_886f30_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_886f30_Self, field_1e, 0x1e);
