#pragma once
// Scope: common
// The parameter blocks the battle event handlers of game/unk_82e410 give the
// battle state's handler objects (through the helpers of
// 0x7100819600-0x710081c3a0, src/battle/battle_engine/Unk_819600.cpp ...),
// and the helpers more than one unit calls, declared once. Each block is
// named after the handler that receives it (Unk_<receiver>_Arg) and laid out
// as that receiver reads it: a field it loads as a byte is a u8 here, even
// where one sender's stores would also fit a u16. Field order matters to the
// match only where the senders assign fields (clang keeps their store order).
//
// A block only one unit gives stays in that unit's header. When a second
// unit needs it, move it here. Placeholder names: rename once the receivers
// are known.
#include <types.h>

#include "unsorted/unk_82e410/Handler.h"

// Both definitions of the helpers' object (Unk_81a030.h, Unk_81b200.h) fit.
struct Unk_819600_Self;
struct Unk_7ee6b0;
struct Unk_7f98e0_Arg;

// --- The message lists (0x7100803c60-0x7100803d60, src/unsorted/leaf).
struct Unk_803c60;
struct Unk_803d20;
void Unk_803d20_set(Unk_803d20* self, u32 value, u16 arg2);
void Unk_803d60(Unk_840b50_List* self, u32 value);

// --- The event variables' leaf accessors (src/unsorted/leaf/Unk_819600.cpp),
// each with its own placeholder type for the handler object. They're
// defined as void: these are the types their tail calls return.
struct Unk_819600;
struct Unk_819630;
struct Unk_819640;
struct Unk_819650;
struct Unk_819660;
struct Unk_819680;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8196c0;
struct Unk_819790;
struct Unk_8197a0;
struct Unk_8197f0;
struct Unk_819a10;
struct Unk_819a60;
struct Unk_819a70;
// The value of event variable `value`.
u32 Unk_819600_call(const Unk_819600* self, u32 value);
u32 Unk_819630_call(const Unk_819630* self);
// Sets event variable `value` to `arg2` (false when it can't be changed).
bool Unk_819640_call(const Unk_819640* self, u32 value, u32 arg2);
void Unk_819650_call(const Unk_819650* self, u8 value);
void Unk_819660_call(const Unk_819660* self, u32 value, u32 arg2);
// The address of event variable `value` (what it holds depends on the variable).
void* Unk_819680_call(const Unk_819680* self, u32 value);
u16 Unk_819690_call(const Unk_819690* self);
u32 Unk_8196a0_call(const Unk_8196a0* self, u32 value);
void Unk_8196b0_call(const Unk_8196b0* self, u32 value, u32 arg2);
void Unk_8196c0_call(const Unk_8196c0* self);
u32 Unk_819790_call(const Unk_819790* self);
u8 Unk_8197a0_call(const Unk_8197a0* self, u8 value);
// Forwards both values to Unk_7cbf80(void*, u8, u8) and returns its result.
bool Unk_8197f0_call(const Unk_8197f0* self, u8 value, u8 arg2);
void Unk_819a10_call(const Unk_819a10* self);
bool Unk_819a60_call(const Unk_819a60* self, u8 pokeId);
void Unk_819a70_call(const Unk_819a70* self);

// --- The battle state's helpers (src/battle/battle_engine/Unk_819600.cpp ...).
Unk_7ee6b0* Unk_8196d0(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819770(const Unk_819600_Self* self);
u8 Unk_819810(const Unk_819600_Self* self);
void Unk_819840(const Unk_819600_Self* self, u64 value);
// Defined as void; it returns what its tail call gives (0x710085e150 keeps
// the byte).
u8 Unk_8198c0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_819970(const Unk_819600_Self* self, u32 effect);
u8 Unk_819a80(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819ac0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_819d40(const Unk_819600_Self* self, u8 pokeId, u32 id, u32 other);
u8 Unk_81a310(const Unk_819600_Self* self);
u8 Unk_81a350(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81acc0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b5b0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b7e0(const Unk_819600_Self* self, u8 pokeId, u32 value);
bool Unk_81be40(const Unk_819600_Self* self);
u8 Unk_81bf40(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_81c1b0(const Unk_819600_Self* self, const Unk_7f98e0_Arg* arg, void* out);
void Unk_81c300(const Unk_819600_Self* self, u8 pokeId, u32 value);
bool Unk_819c80(const Unk_819600_Self* self, const void* arg);
bool Unk_819b00(const Unk_819600_Self* self, const Unk_82ec20_Arg& arg);

// --- The parameter blocks, by receiver.

// 0x7100819a80, 0x7100819ac0 and 0x710081a350 give their handlers a byte.
// (src/battle/battle_engine/Unk_819600.cpp, which defines them, has its own
// copy: its getters' declarations don't fit Holder.h's.)
struct Unk_819600_Byte {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_819600_Byte, 0x8);

// Each gives its block (Blocks.h) to the handler that the block is named after.
bool Unk_81a290(const Unk_819600_Self* self, const Unk_82b8b0_Arg& arg);
bool Unk_819d00(const Unk_819600_Self* self, const Unk_836520_Arg& arg);
bool Unk_81a510(const Unk_819600_Self* self, const Unk_838f90_Arg& arg);
void Unk_81a030(const Unk_819600_Self* self, const Unk_840b50_Arg& arg);
bool Unk_819df0(const Unk_819600_Self* self, const Unk_84a910_Arg& arg);
bool Unk_819b80(const Unk_819600_Self* self, const Unk_84d950_Arg& arg);
bool Unk_81aa70(const Unk_819600_Self* self, const Unk_8557b0_Arg& arg);
void Unk_81a0e0(const Unk_819600_Self* self, const Unk_856390_Arg& arg);
void Unk_81a120(const Unk_819600_Self* self, const Unk_857530_Arg& arg);
bool Unk_81a2d0(const Unk_819600_Self* self, const Unk_8642b0_Arg& arg);
void Unk_81aab0(const Unk_819600_Self* self, const Unk_8643c0_Arg& arg);
