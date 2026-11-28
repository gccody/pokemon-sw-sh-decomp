// Scope: common
// Battle event handlers (0x710087eab0-0x710087ef84): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

u8 Unk_81a350(const Unk_819600_Self* self, u8 arg);
bool Unk_7f7dd0(u8 value);
bool Unk_7f7db0(u8 value);
u32 Unk_7ef6a0(const Unk_7ee6b0* poke);
u32 Unk_7f7700(u32 value, u32 ratio);
struct Unk_819a60;
bool Unk_819a60_call(const Unk_819a60* self, u8 pokeId);

// 0x710087eab0
void Unk_87eab0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_7f7dd0(Unk_81a350(flow, pokeId)))
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710087eb30
void Unk_87eb30(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_7f7db0(Unk_81a350(flow, pokeId)))
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710087ebb0
void Unk_87ebb0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_7ef6a0(Unk_8196d0(flow, pokeId)) == 0)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x59, 0);
}

// 0x710087ec40
void Unk_87ec40(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_7ef4c0(Unk_8196d0(flow, pokeId), 6))
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
}

// 0x710087ecc0
void Unk_87ecc0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0xccd);
}

// 0x710087ed20
void Unk_87ed20(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) != 1)
        return;
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x36);
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x36, Unk_7f7700(value, 0x1800));
}

// 0x710087edc0
void Unk_87edc0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x11) != 1)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (!Unk_819a60_call(static_cast<const Unk_819a60*>(self), pokeId))
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x11, 0);
}

// 0x710087ee50
void Unk_87ee50(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (target != pokeId)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 1, 0);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 2, 0);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 3, 1);
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 2, 0x29e);
    Unk_803d60(&arg.field_4, target);
    Unk_81a030(flow, arg);
}

// 0x710087ef30
void Unk_87ef30(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 3) != 0)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
}
