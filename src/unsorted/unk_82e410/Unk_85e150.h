#pragma once
// Scope: common
// What the battle event handlers of 0x710085e150-0x710085f0fc call, and the
// parameter blocks they give the battle state's handler objects. Placeholder
// names. The shared blocks and helpers are in Params.h.
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_85c190.h"

u32 Unk_7f79e0(Unk_7ee6b0* self, u32 divisor, bool check);
struct Unk_803dd0;
void Unk_803dd0_update(Unk_803dd0* self, u32 value);

// 0x710085e2d0 and its neighbours: when the event's target (variable 3) is
// this Pokemon and the value of variable 0x16 is `kind`, variable 0x34 is
// scaled by 100% plus the handler's value.
inline void Unk_85e150_ScaleIfKind(void* self, u8 pokeId, u8 kind) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != kind)
        return;
    s32 percent = 100 + Unk_85c190_Value(flow, 6);
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, UNK_85C190_FX_PERCENT(percent));
}
