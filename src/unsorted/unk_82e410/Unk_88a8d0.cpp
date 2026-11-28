// Scope: common
// Battle event handlers (0x710088a8f0-0x710088af64): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_88a8d0.h). Placeholder names.
#include "unsorted/unk_82e410/Unk_88a8d0.h"

// 0x710088a8f0
void Unk_88a8f0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_88a8d0_Get(self, 2) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) != 0)
        return;
    u8 target = Unk_8197e0_call(static_cast<const Unk_8197e0*>(self), pokeId);
    Unk_819a80(flow, pokeId);
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 1, 0xc5);
    Unk_803d60(&arg.field_4, target);
    Unk_81a030(flow, arg);
    Unk_819ac0(flow, pokeId);
    Unk_819840(flow, reinterpret_cast<u64>(&Unk_88a9d0));
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
}

// 0x710088a9d0
bool Unk_88a9d0(const Unk_88a9d0_Self* self) {
    if (self->field_1a != 5)
        return false;
    if (Unk_819800_call(reinterpret_cast<const Unk_819800*>(self),
                        Unk_7e9a60_getField3b(self->field_10), self->field_1e))
        return false;
    return Unk_786d90(self->field_1c);
}

// 0x710088aa50
void Unk_88aa50(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 id = Unk_88a8d0_Get(self, 2);
    if (id != pokeId)
        return;
    Unk_82b8b0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_4 = 9;
    arg.field_10 = Unk_7f87f0(pokeId, pokeId);
    arg.field_40 = 1;
    arg.field_41 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_1c), 1, 0x197);
    Unk_803d60(&arg.field_1c, id);
    Unk_81a290(flow, arg);
}

// 0x710088ab20
void Unk_88ab20(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_88a8d0_Get(self, 2) != pokeId)
        return;
    Unk_8642b0_Arg arg;
    arg.field_0 = 9;
    arg.field_8 = Unk_8196d0(flow, pokeId);
    Unk_81a2d0(flow, arg);
}

// 0x710088aba0
void Unk_88aba0(void* self, u8 pokeId) {
    if (Unk_88a8d0_Get(self, 2) != pokeId)
        return;
    Unk_88a8d0_Set(self, 0x60, 1);
    Unk_88a8d0_Set(self, 0x76, 1);
}

// 0x710088ac20
void Unk_88ac20(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 id = Unk_88a8d0_Get(self, 2);
    if (id != pokeId)
        return;
    u8 target = Unk_819890(
        flow, Unk_81bf30_call(static_cast<const Unk_81bf30*>(self), Unk_8198c0(flow, pokeId)));
    Unk_7ee6b0* other = Unk_8196d0(flow, target);
    if (Unk_7ef2b0_call(Unk_8196d0(flow, pokeId)))
        return;
    if (Unk_7ef2b0_call(other))
        return;
    Unk_853660_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = target;
    arg.field_2 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 2, 0x364);
    Unk_803d60(&arg.field_4, id);
    Unk_803d60(&arg.field_4, target);
    Unk_81a980(flow, arg);
}

// 0x710088ad50
void Unk_88ad50(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_88a8d0_Get(self, 4) != pokeId)
        return;
    if (Unk_88a8d0_Get(self, 0x4d) == 1)
        return;
    if (!Unk_88a8d0_Check(Unk_8196d0(flow, pokeId)))
        return;
    Unk_847520_Arg arg;
    arg.field_0 = pokeId;
    Unk_81a9c0(flow, arg);
}

// 0x710088ade0
void Unk_88ade0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_88a8d0_Get(self, 2) != pokeId)
        return;
    if (!Unk_88a8d0_Check(Unk_8196d0(flow, pokeId)))
        return;
    Unk_847520_Arg arg;
    arg.field_0 = pokeId;
    Unk_81a9c0(flow, arg);
}

// 0x710088ae50
void Unk_88ae50(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_88a8d0_Get(self, 2) != pokeId)
        return;
    if (Unk_88a8d0_Get(self, 0x10) == Unk_819690_call(static_cast<const Unk_819690*>(self)))
        return;
    if (!Unk_88a8d0_Check(Unk_8196d0(flow, pokeId)))
        return;
    Unk_847520_Arg arg;
    arg.field_0 = pokeId;
    Unk_81a9c0(flow, arg);
}

// 0x710088af10
void Unk_88af10(void* self, u8 pokeId) {
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), pokeId, Unk_88a8d0_Get(self, 3)))
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x119a);
}
