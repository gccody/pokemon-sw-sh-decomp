// Scope: common
// Battle event handlers (0x7100884ec0-0x710088552c): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_884710.h), some through the
// helpers of 0x7100884920 and 0x7100884a50 (Unk_884710.cpp). Placeholder
// names.
#include "unsorted/unk_82e410/Unk_884710.h"

static inline u32 Unk_884ec0_Get(void* self, u32 index) {
    return Unk_819600_call(static_cast<const Unk_819600*>(self), index);
}

static inline bool Unk_884ec0_Set(void* self, u32 index, u32 value) {
    return Unk_819640_call(static_cast<const Unk_819640*>(self), index, value);
}

static inline void Unk_884ec0_SetResult(void* self, u32 index, u32 value) {
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), index, value);
}

// When the event's variable 4 is `pokeId`, variable 3 isn't, variable 0x16
// is `type`, the move (variable 0x12) passes 0x710081bba0's check and
// variable 0x47 can be set.
static inline bool Unk_884ec0_Check(void* self, u8 pokeId, u32 type) {
    if (Unk_884ec0_Get(self, 4) != pokeId)
        return false;
    if (Unk_884ec0_Get(self, 3) == pokeId)
        return false;
    if (Unk_884ec0_Get(self, 0x16) != type)
        return false;
    if (Unk_81bba0(Unk_884ec0_Get(self, 0x12)))
        return false;
    return Unk_884ec0_Set(self, 0x47, 1);
}

// 0x7100884ec0
void Unk_884ec0(void* self, u8 pokeId) {
    if (Unk_884ec0_Check(self, pokeId, 0xa))
        Unk_884920(self, pokeId, 4);
}

// 0x7100884f90
void Unk_884f90(void* self, u8 pokeId) {
    if (Unk_884ec0_Check(self, pokeId, 0xc))
        Unk_884920(self, pokeId, 4);
}

// 0x7100885060
void Unk_885060(void* self, u8 pokeId) {
    if (!Unk_884ec0_Check(self, pokeId, 0xc))
        return;
    Unk_884a50(self, pokeId, 5, 1);
    Unk_884ec0_Set(self, 0x75, 1);
}

// 0x7100885140
void Unk_885140(void* self, u8 pokeId) {
    if (Unk_884ec0_Get(self, 3) != pokeId)
        return;
    if (Unk_884ec0_Get(self, 0x15) != 7)
        return;
    Unk_884ec0_Set(self, 0x52, 1);
}

// 0x71008851a0
void Unk_8851a0(void* self, u8 pokeId) {
    if (Unk_884ec0_Get(self, 3) != pokeId)
        return;
    if (Unk_884ec0_Get(self, 4) != pokeId)
        return;
    Unk_884ec0_SetResult(self, 4, 1);
}

// 0x7100885210
void Unk_885210(void* self, u8 /* pokeId */) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 4) != 0)
        Unk_8196c0_call(static_cast<const Unk_8196c0*>(self));
}

// 0x7100885250
void Unk_885250(void* self, u8 pokeId) {
    if (Unk_884ec0_Get(self, 2) != pokeId)
        return;
    if (static_cast<u8>(Unk_884ec0_Get(self, 0x68)) != 1)
        return;
    Unk_884ec0_SetResult(self, 0, Unk_884ec0_Set(self, 0x48, 1));
}

// 0x71008852f0
void Unk_8852f0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_884ec0_Get(self, 4) != pokeId)
        return;
    if (Unk_884ec0_Get(self, 3) == pokeId)
        return;
    if (!Unk_780c60(Unk_884ec0_Get(self, 0x12), 8))
        return;
    if (!Unk_884ec0_Set(self, 0x47, 1))
        return;
    Unk_819a80(flow, pokeId);
    {
        Unk_840b50_Arg arg;
        arg.field_0 = pokeId;
        Unk_884710_AddMessage(&arg.field_4, 0x120, pokeId);
        Unk_81a030(flow, arg);
    }
    Unk_819ac0(flow, pokeId);
    Unk_884ec0_Set(self, 0x75, 1);
}

// 0x7100885400
void Unk_885400(void* self, u8 pokeId) {
    if (Unk_884ec0_Get(self, 2) != pokeId)
        return;
    if (Unk_884ec0_Get(self, 0x59) != 0)
        return;
    Unk_884ec0_SetResult(self, 0, Unk_884ec0_Set(self, 0x59, 1));
}

// 0x7100885470
void Unk_885470(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_884ec0_Get(self, 2) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 0)
        return;
    {
        Unk_840b50_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = 1;
        Unk_884710_AddMessage(&arg.field_4, 0x120, pokeId);
        Unk_81a030(flow, arg);
    }
    Unk_884ec0_Set(self, 0x75, 1);
    Unk_884ec0_SetResult(self, 0, 0);
}
