// Scope: common
// A battle event handler (its neighbours are in
// src/unsorted/lifted/Unk_8728d0.cpp): the rank change, then the message block
// whatever came of it. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"

u8 Unk_7f0ba0(const Unk_7ee6b0* poke, u32 index);
void Unk_81a6b0(const Unk_819600_Self* self, const Unk_855ba0_Arg& arg);
// False when the event is another Pokemon's.
inline bool Unk_873220_Rank(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u64 packed = Unk_7f87a0(pokeId, 1);
    u32 value = Unk_8197a0_call(static_cast<const Unk_8197a0*>(self), pokeId);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return false;
    Unk_82fa10_Arg arg;
    arg.field_0 = pokeId;
    arg.field_4 = 9;
    arg.field_10 = value;
    arg.field_8 = packed;
    arg.field_38 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_14), 1, 0xb5);
    Unk_803d60(&arg.field_14, value);
    return Unk_81a190(flow, arg);
}

// 0x7100873220
void Unk_873220(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    bool done = Unk_873220_Rank(self, pokeId);
    const Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    Unk_855ba0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 3;
    arg.field_2 = Unk_7f0ba0(poke, 3) + 1;
    Unk_81a6b0(flow, arg);
    if (done)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x78, 1);
}
