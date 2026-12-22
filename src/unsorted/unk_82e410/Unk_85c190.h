#pragma once
// Scope: common
// What the battle event handlers of 0x710085c190-0x710085d1dc call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The shared
// blocks and helpers are in Params.h.
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_880840.h"

// The battle Pokemon and its accessors.
struct Unk_7eef40;
struct Unk_7e9ba0;
struct Unk_7ef220;
struct Unk_7ee6c0;
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0* self);
bool Unk_7ef220_get(const Unk_7ef220* self);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);
bool Unk_7f0aa0(const Unk_7ee6b0* poke, u32 flag);
s32 Unk_7f7ae0_call(u16 self, u32 value);
bool Unk_7f7ff0(u32 percent);
bool Unk_82cd00(void* self, u8 pokeId);
bool Unk_859570(void* self, u8 pokeId, u32 arg2, u32 arg3);

inline u16 Unk_85c190_Species(const Unk_7ee6b0* poke) {
    return Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(poke));
}

// The value of 0x7100819690's object (+0x40), as 0x71007f7ae0 is given it.
inline s32 Unk_85c190_Value(const Unk_819600_Self* self, u32 kind) {
    return Unk_7f7ae0_call(
        Unk_7e9ba0_getField38(reinterpret_cast<const Unk_7e9ba0*>(self->field_40)), kind);
}

// A percentage as a 4096-based fixed-point ratio, rounded.
#define UNK_85C190_FX_PERCENT(percent) \
    (static_cast<s32>((percent) * 4096 + ((percent) > 0 ? 0.5f : -0.5f)) / 100)

void Unk_81a640(const Unk_819600_Self* self, const Unk_856020_Arg& arg);

void Unk_81a5c0(const Unk_819600_Self* self, const Unk_850fb0_Arg& arg);

bool Unk_81a7d0(const Unk_819600_Self* self, const Unk_853920_Arg& arg);
