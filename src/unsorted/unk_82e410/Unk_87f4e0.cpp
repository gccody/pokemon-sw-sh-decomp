// Scope: common
// Battle event handlers (0x710087f500-0x710087fb6c): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), look at the Pokemon involved, and set
// others or pass a parameter block to the battle state. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

bool Unk_7f05a0(const Unk_7ee6b0* self, u32 flag);

// 0x710087f500
void Unk_87f500(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (!Unk_7f05a0(Unk_8196d0(flow, pokeId), 0))
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_14 = 1;
    arg.field_8 = 5;
    arg.field_c = 1;
    arg.field_1 = 1;
    arg.field_2 = pokeId;
    Unk_819df0(flow, arg);
}

// 0x710087f5d0
void Unk_87f5d0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x4b) != 0)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x38, 0x2000);
}

// 0x710087f650
void Unk_87f650(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u32 limit = Unk_7f7990(poke, 3, false);
    if (Unk_7eef50(poke, 0xd) > limit)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) == 9)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

// 0x710087f710
void Unk_87f710(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u32 limit = Unk_7f7990(poke, 3, false);
    if (Unk_7eef50(poke, 0xd) > limit)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) == 0xa)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

// 0x710087f7d0
void Unk_87f7d0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u32 limit = Unk_7f7990(poke, 3, false);
    if (Unk_7eef50(poke, 0xd) > limit)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) == 0xb)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

// 0x710087f890
void Unk_87f890(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u32 limit = Unk_7f7990(poke, 3, false);
    if (Unk_7eef50(poke, 0xd) > limit)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) == 6)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

u32 Unk_7ef6a0(const Unk_7ee6b0* self);

// 0x710087f950
void Unk_87f950(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_7ef6a0(Unk_8196d0(flow, pokeId)) == 0)
        return;
    if (static_cast<u16>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b)) != 1)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x5a, 1);
}

// The target 0x71007f8cf0 sets (as in Unk_87e3b0.cpp), which 0x710081c1b0
// turns into a list of Pokemon.
struct Unk_87fa00_Target {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_87fa00_Target, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_87fa00_Target, 0x8);
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
void Unk_7f8cf0_set(Unk_7f8cf0* self, u32 value, u8 arg2);
u8 Unk_81c1b0(const Unk_819600_Self* self, const Unk_7f98e0_Arg* arg, void* out);
u8 Unk_8198c0(const Unk_819600_Self* self, u8 pokeId);

// Whether another Pokemon of pokeId's side has the value.
static bool Unk_87fa00_OtherHas(const Unk_819600_Self* flow, u8 pokeId, u32 value) {
    u8 side = Unk_8198c0(flow, pokeId);
    if (side == 5)
        return false;
    Unk_87fa00_Target query;
    u8 ids[8];
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 8, side);
    u8 count = Unk_81c1b0(flow, reinterpret_cast<const Unk_7f98e0_Arg*>(&query), ids);
    for (u32 i = 0; i < count; i++) {
        if (ids[i] == pokeId)
            continue;
        if (Unk_7eef50(Unk_8196d0(flow, ids[i]), 0x13) == value)
            return true;
    }
    return false;
}

// 0x710087fa00
void Unk_87fa00(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_87fa00_OtherHas(flow, pokeId, 0x39) && !Unk_87fa00_OtherHas(flow, pokeId, 0x3a))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) == 2)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}
