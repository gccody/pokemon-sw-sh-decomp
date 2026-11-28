// Scope: common
// Battle event handlers (0x710088baf0-0x710088c0b8): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_890010.h). Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_819630;
u32 Unk_819630_call(const Unk_819630* self);
bool Unk_7ebb10(u16 value);
u8 Unk_819810(const Unk_819600_Self* self);
bool Unk_819d40(const Unk_819600_Self* self, u8 pokeId, u32 id, u32 other);
bool Unk_81be40(const Unk_819600_Self* self);

// What 0x710088bc70 gives Unk_819c80, as Unk_85cfe0_Arg (Unk_85c190.h, which
// can't be included with Unk_890010.h): field_0 and field_8 the Pokemon,
// field_4 a value.
struct Unk_88bc70_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
    u8 field_8;
    u8 field_9[0x1d];
    u8 field_26;
    u8 _27;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
    Unk_23acc98_Message field_2c;

    Unk_88bc70_Arg()
        : field_0(0x1f),
          field_4(0x2d),
          field_8(0),
          field_9(),
          field_26(0),
          field_28(0),
          field_2a(0),
          field_2b(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_2c));
    }
};
PKMN_OFFSET_ASSERT(Unk_88bc70_Arg, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_88bc70_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_88bc70_Arg, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_88bc70_Arg, field_2c, 0x2c);
PKMN_SIZE_ASSERT(Unk_88bc70_Arg, 0x50);

// 0x710088baf0
void Unk_88baf0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_7ebb10(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12)))
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1800);
}

// 0x710088bb70
void Unk_88bb70(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    u32 id = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12);
    u32 other = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x14);
    if (Unk_819d40(flow, pokeId, id, other))
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
}

// 0x710088bc00
void Unk_88bc00(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(Unk_8196d0(flow, pokeId))))
        return;
    if (Unk_819630_call(static_cast<const Unk_819630*>(self)) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

// 0x710088bc70
void Unk_88bc70(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 0);
    Unk_88bc70_Arg arg;
    arg.field_0 = pokeId;
    arg.field_26 = 1;
    arg.field_8 = pokeId;
    arg.field_4 = 0x1c;
    arg.field_2b = 1;
    Unk_819c80(flow, &arg);
}

// 0x710088bd10
void Unk_88bd10(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) != 0)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x73, 0);
}

// 0x710088bd90
void Unk_88bd90(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710088be10
void Unk_88be10(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) != 1)
        return;
    if (Unk_819810(flow) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}

// 0x710088bea0
void Unk_88bea0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_81be40(flow))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x4d) != 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x63) == 0)
        return;
    u8 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 3);
    if (Unk_7ef2b0_call(Unk_8196d0(flow, target)))
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_8 = 5;
    arg.field_c = 0xff;
    arg.field_d = 2;
    arg.field_1 = 1;
    arg.field_2 = target;
    arg.field_14 = 1;
    arg.field_1a = 1;
    arg.field_16 = 1;
    Unk_819df0(flow, arg);
}

// 0x710088bfc0
void Unk_88bfc0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x63) != 0)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

// 0x710088c040
void Unk_88c040(void* self, u8 pokeId) {
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 0);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0)
        return;
    bool set = Unk_819640_call(static_cast<const Unk_819640*>(self), 0x16, 2);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, set);
}
