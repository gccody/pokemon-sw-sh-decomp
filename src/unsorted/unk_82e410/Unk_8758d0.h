#pragma once
// Scope: common
// What the battle event handlers of 0x71008758d0-0x71008768a8 call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The shared
// blocks and helpers are in Params.h.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_880840.h"

// The battle Pokemon and its accessors.
struct Unk_7e8a20;
u32 Unk_7e9830(Unk_7e8a20* self, u16 label);
struct Unk_7e9ba0;
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0* self);
bool Unk_7ef2b0_call(void* self);
struct Unk_7ee6c0;
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);
bool Unk_7eb230(u16 move);
