// Scope: common
// Battle event handlers (0x710088af90-0x710088b61c): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_88a8d0.h). Placeholder names.
#include "unsorted/unk_82e410/Unk_88a8d0.h"

static inline bool Unk_88af70_Check(void* self, u8 pokeId, u8 otherId) {
    return Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), pokeId, otherId);
}

// 0x710088af90
void Unk_88af90(void* self, u8 pokeId) {
    u32 target = Unk_88a8d0_Get(self, 4);
    u32 type = Unk_88a8d0_Get(self, 0x1e);
    if (!Unk_88af70_Check(self, pokeId, target))
        return;
    if (!Unk_7eb680(type))
        return;
    bool done = Unk_88a8d0_Set(self, 0x48, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, done);
    if (done)
        Unk_88a8d0_Set(self, 0x4a, 1);
}

// 0x710088b070
void Unk_88b070(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_88a8d0_Get(self, 2);
    if (!Unk_88af70_Check(self, pokeId, target))
        return;
    if (!Unk_7f0670(Unk_8196d0(flow, target), 0xb))
        return;
    Unk_8805f0(self, target, 8);
}

// 0x710088b0f0
void Unk_88b0f0(void* self, u8 pokeId) {
    u32 value = Unk_88a8d0_Get(self, 0x1a);
    if (value != 0 && Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 1) == value)
        return;
    Unk_8806b0(self, Unk_88a8d0_Get(self, 2), pokeId, 0x638);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 1, value);
}

// 0x710088b180
void Unk_88b180(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u8 target = Unk_88a8d0_Get(self, 4);
    if (!Unk_88af70_Check(self, pokeId, target))
        return;
    if (!Unk_7f0670(Unk_8196d0(flow, target), 0xb))
        return;
    if (static_cast<u8>(Unk_88a8d0_Get(self, 3)) == target)
        return;
    s32 kind = static_cast<s32>(Unk_88a8d0_Get(self, 0x1e));
    if (kind != 0xe && kind > 5)
        return;
    bool done = Unk_88a8d0_Set(self, 0x48, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, done);
}

// 0x710088b240
void Unk_88b240(void* self, u8 pokeId) {
    u32 value = Unk_88a8d0_Get(self, 0x1a);
    if (value != 0 && Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 1) == value)
        return;
    Unk_8815b0(self, pokeId, 0x638);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 1, value);
}

// 0x710088b2c0
void Unk_88b2c0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_88a8d0_Get(self, 2);
    if (!Unk_88af70_Check(self, pokeId, target))
        return;
    if (!Unk_7f0670(Unk_8196d0(flow, target), 0xb))
        return;
    Unk_88a8d0_Set(self, 0x48, 1);
}

// 0x710088b360
void Unk_88b360(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_88a8d0_Get(self, 4);
    if (!Unk_88af70_Check(self, pokeId, target))
        return;
    bool done = Unk_81b7e0(flow, target, 2);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, done);
    if (done)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, Unk_81b7e0(flow, target, 0xe));
}

// 0x710088b410
void Unk_88b410(void* self, u8 pokeId) {
    if (Unk_88af70_Check(self, pokeId, Unk_88a8d0_Get(self, 2)))
        Unk_88a8d0_Set(self, 0x48, 1);
}

// 0x710088b490
void Unk_88b490(void* self, u8 pokeId) {
    u32 target = Unk_88a8d0_Get(self, 4);
    if (target != pokeId)
        return;
    if (static_cast<s32>(Unk_88a8d0_Get(self, 0x23)) >= 0)
        return;
    switch (static_cast<u8>(Unk_88a8d0_Get(self, 0x68))) {
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            return;
    }
    if (static_cast<u8>(Unk_88a8d0_Get(self, 3)) == target)
        return;
    Unk_88a8d0_Set(self, 0x74, 1);
}

// 0x710088b540
void Unk_88b540(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_88a8d0_Get(self, 4) != pokeId)
        return;
    u8 target = Unk_88a8d0_Get(self, 3);
    u32 stat = Unk_88a8d0_Get(self, 0x22);
    u8 amount = Unk_88a8d0_Get(self, 0x23);
    if (target == 0x1f)
        return;
    Unk_84a910_Arg arg;
    arg.field_d = 9;
    arg.field_0 = pokeId;
    arg.field_8 = stat;
    arg.field_c = amount;
    arg.field_1 = 1;
    arg.field_2 = target;
    arg.field_14 = 1;
    arg.field_16 = 1;
    Unk_819df0(flow, arg);
}
