#pragma once
// Scope: common
// What the battle event handlers of 0x7100890010-0x71008907a0 call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The shared
// blocks and helpers are in Params.h.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_880840.h"

// The leaf accessors of the event variables (src/unsorted/leaf), each with
// its own placeholder type for the handler object.
struct Unk_819950;
struct Unk_819960;
// Defined as void; they return what their tail calls give.
bool Unk_819950_call(const Unk_819950* self, u32 value);
bool Unk_819960_call(const Unk_819960* self);

// The battle Pokemon and its accessors.
struct Unk_7eef40;
struct Unk_7ef220;
struct Unk_7f0b70;
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
bool Unk_7ef220_get(const Unk_7ef220* self);
bool Unk_7f0b70_check(const Unk_7f0b70* self);
bool Unk_7ef2b0_call(void* self);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 index);
u32 Unk_7f7990(Unk_7ee6b0* self, u32 divisor, bool check);
u32 Unk_7f79e0(Unk_7ee6b0* self, u32 divisor, bool check);
u64 Unk_7f78c0(u32 kind, u8 pokeId);

inline u16 Unk_890010_Species(const Unk_7ee6b0* poke) {
    return Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(poke));
}

// The battle state's helpers.
// Defined as u32; 0x71008900d0 tests only bit 0.
bool Unk_819a30(const Unk_819600_Self* self, u8 pokeId);
