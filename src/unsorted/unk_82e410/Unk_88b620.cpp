// Scope: common
// Battle event handlers (0x710088b640-0x710088ba8c): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_890010.h, Handler.h).
// Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_819690;
u16 Unk_819690_call(const Unk_819690* self);
bool Unk_786d90(u16 id);
bool Unk_780ec0(u32 move);

// Unk_82ec20_Arg (Handler.h) as the handlers set it up.
struct Unk_88b640_Arg : Unk_82ec20_Arg {
    Unk_88b640_Arg() {
        field_0 = 0x1f;
        field_1 = 0x1f;
        field_2 = 0;
        field_4 = 0;
        field_6 = 0;
        field_7 = 0;
        field_8 = 1;
        field_9 = 1;
        field_a = 0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_SIZE_ASSERT(Unk_88b640_Arg, 0x30);
bool Unk_819b00(const Unk_819600_Self* self, const Unk_82ec20_Arg& arg);

// What 0x710088b770 gives Unk_819fb0 (field_0 the Pokemon).
struct Unk_862a90_Arg {
    u8 field_0;
    u8 _1;
    u16 field_2_0 : 5;
    u16 field_2_5 : 5;
    u16 field_2_a : 6;
    u32 field_4;
    u16 field_8;
    u8 field_a;
    u8 _b;
    Unk_23acc98_Message field_c;

    Unk_862a90_Arg()
        : field_0(0x1f),
          field_2_0(0),
          field_2_5(0),
          field_2_a(0),
          field_4(0),
          field_8(0),
          field_a(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_862a90_Arg, 0x30);
bool Unk_819fb0(const Unk_819600_Self* self, const Unk_862a90_Arg& arg);

// 0x710088b640
void Unk_88b640(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (target != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x58) == 0)
        return;
    if (!Unk_786d90(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x30)))
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    Unk_88b640_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = pokeId;
    arg.field_2 = Unk_7f79e0(poke, 3, true);
    arg.field_6 = 1;
    Unk_840b50_List* list = reinterpret_cast<Unk_840b50_List*>(&arg.field_c);
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(list), 2, 0x20c);
    Unk_803d60(list, target);
    Unk_803d60(list, Unk_819690_call(static_cast<const Unk_819690*>(self)));
    Unk_819b00(flow, arg);
}

// 0x710088b770
void Unk_88b770(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    u8 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16);
    if (kind > 0x11)
        return;
    Unk_862a90_Arg arg;
    arg.field_0 = pokeId;
    arg.field_2_0 = kind;
    arg.field_2_5 = kind;
    arg.field_2_a = 0x12;
    arg.field_4 = 0;
    arg.field_a = 1;
    Unk_819fb0(flow, arg);
}

// 0x710088b840
void Unk_88b840(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    if (Unk_890010_Species(poke) != 0x2a9)
        return;
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(poke)))
        return;
    u32 move = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12);
    u8 current = poke->field_33d;
    u8 form;
    if (move == 0x24c)
        form = 0;
    else if (Unk_780ec0(move))
        form = 1;
    else
        form = current;
    if (form == current)
        return;
    u16 message = form == 0 ? 0x10d : 0x10c;
    Unk_8557b0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = form;
    arg.field_4 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_8), 1, message);
    Unk_81aa70(flow, arg);
}

// 0x710088b980
void Unk_88b980(void* self, u8) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0x10)
        return;
    if (!Unk_819640_call(static_cast<const Unk_819640*>(self), 0x5e, 1))
        return;
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x5d) == 0 ? 0x1548 : 0xc00;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, value);
}

// 0x710088ba20
void Unk_88ba20(void* self, u8) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0x11)
        return;
    if (!Unk_819640_call(static_cast<const Unk_819640*>(self), 0x5e, 1))
        return;
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x5d) == 0 ? 0x1548 : 0xc00;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, value);
}
