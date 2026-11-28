#pragma once
// Scope: common
// What the battle event handlers of 0x7100884710-0x710088552c call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The shared
// blocks and helpers are in Params.h.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_880840.h"

bool Unk_81bba0(u32 id);
bool Unk_7ef540_call(void* self);
bool Unk_7f0c00(const Unk_7ee6b0* self, u32 stat, s32 direction);
u32 Unk_7f79e0(Unk_7ee6b0* self, u32 divisor, bool check);
bool Unk_7f7db0(u8 value);
bool Unk_7f7dd0(u8 value);
s32 Unk_7f8030(s32 a, s32 b);

// Adds `message` with the Pokemon to a list.
inline void Unk_884710_AddMessage(Unk_840b50_List* list, u16 message, u8 pokeId) {
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(list), 2, message);
    Unk_803d60(list, pokeId);
}

// Unk_82ec20_Arg (Handler.h) as the handlers set it up (as in Unk_88b620.cpp).
struct Unk_884920_Arg : Unk_82ec20_Arg {
    Unk_884920_Arg() {
        field_0 = 0x1f;
        field_1 = 0x1f;
        field_2 = 0;
        field_4 = 0;
        field_6 = 0;
        field_7 = 0;
        field_8 = 1;
        field_9 = 1;
        field_a = 0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_SIZE_ASSERT(Unk_884920_Arg, 0x30);

// Defined in Unk_884710.cpp, called by the handlers of Unk_884ec0.cpp.
void Unk_884920(void* self, u8 pokeId, u8 divisor);
void Unk_884a50(void* self, u8 pokeId, u32 stat, u8 amount);
