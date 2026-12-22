#pragma once
// Scope: common
// What the battle event handlers of 0x71008798c0-0x710087a8c4 call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The shared
// blocks and helpers are in Params.h.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_880840.h"

u64 Unk_7f87a0(u8 index, u8 b);
void Unk_877630(void* self, u8 pokeId, u8 otherId);

// What the handlers of 0x710087a0a0-0x710087a8c4 call.
u16 Unk_7ef200(const Unk_7ee6b0* self);
u32 Unk_7f05d0(void* object);
u32 Unk_7f79e0(Unk_7ee6b0* self, u32 divisor, bool check);
// Named (u32, u32); 0x710087a310 passes it u8s without extending them.
u64 Unk_7f7940(u8 pokeId, u8 turns);
u32 Unk_82da30(u8 type);
bool Unk_7f0aa0(const Unk_7ee6b0* poke, u32 flag);
bool Unk_86ff60(void* self, u8 pokeId, bool flag);
void Unk_870270(void* self, u8 pokeId, const Unk_7ee6b0* poke, u16 message);
// Named (u32); 0x710087a7b0 passes it a second value (the Pokemon) in w1.
u64 Unk_7f78c0(u32 kind, u8 pokeId);
// Named (void*, u32); they compare the value as a byte.
void Unk_87a210(void* self, u8 pokeId);
void Unk_87a7b0(void* self, u8 pokeId);

bool Unk_81a190(const Unk_819600_Self* self, const Unk_82fa10_Arg& arg);
