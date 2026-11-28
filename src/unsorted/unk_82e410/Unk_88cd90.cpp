// Scope: common
// Battle event handlers (0x710088cd90-0x710088d38c): the form handlers of
// species 0x2ea, whose form follows Unk_890870, and handlers that read the
// event's variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_890010.h). Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_8197f0;
bool Unk_8197f0_call(const Unk_8197f0* self, u8 value, u8 arg2);
bool Unk_81be40(const Unk_819600_Self* self);
u8 Unk_81a310(const Unk_819600_Self* self);
bool Unk_890870(void* poke);

void Unk_88cec0(void* self, u8 pokeId);

// 0x710088cd90
void Unk_88cd90(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) == pokeId)
        Unk_88cec0(self, pokeId);
}

// 0x710088cdf0
void Unk_88cdf0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (target != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    if (Unk_890010_Species(poke) != 0x2ea)
        return;
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(poke)))
        return;
    Unk_8557b0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_8), 2, 0x74c);
    Unk_803d60(&arg.field_8, target);
    Unk_81aa70(flow, arg);
}

// 0x710088cec0
void Unk_88cec0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    if (Unk_890010_Species(poke) != 0x2ea)
        return;
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(poke)))
        return;
    bool form = Unk_890870(poke);
    if (poke->field_33d == form)
        return;
    u16 message = form ? 0x748 : 0x74c;
    Unk_8557b0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = form;
    arg.field_4 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_8), 2, message);
    Unk_803d60(&arg.field_8, pokeId);
    Unk_81aa70(flow, arg);
}

// 0x710088cfc0
void Unk_88cfc0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_81be40(flow))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x4d) != 0)
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 1;
    arg.field_2 = pokeId;
    arg.field_8 = 2;
    arg.field_c = 1;
    arg.field_14 = 1;
    Unk_819df0(flow, arg);
}

// 0x710088d0a0
void Unk_88d0a0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x4d) != 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0xa)
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 1;
    arg.field_2 = pokeId;
    arg.field_8 = 2;
    arg.field_c = 2;
    arg.field_14 = 1;
    Unk_819df0(flow, arg);
}

// 0x710088d170
void Unk_88d170(void* self, u8 pokeId) {
    u8 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) == pokeId && kind == 9)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) == pokeId && kind == 0xa)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710088d230
void Unk_88d230(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(self)) != 3)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710088d2b0
void Unk_88d2b0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 8)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

// 0x710088d330
void Unk_88d330(void* self, u8 pokeId) {
    if (!Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), pokeId,
                         Unk_819600_call(static_cast<const Unk_819600*>(self), 3)))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 8)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1800);
}
