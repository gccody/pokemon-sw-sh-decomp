// Scope: common
// Battle event handlers (0x710088d440-0x710088d95c): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_85c190.h). Placeholder names.
#include "unsorted/unk_82e410/Unk_85c190.h"

u8 Unk_819810(const Unk_819600_Self* self);
u8 Unk_7cc000(void* self, u8 index);
bool Unk_81ad70(const Unk_819600_Self* self, u8 pokeId);

// 0x710088d440
void Unk_88d440(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_780c60(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12), 0xc))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x19,
                    Unk_819600_call(static_cast<const Unk_819600*>(self), 0x19) + 3);
}

// 0x710088d4d0
void Unk_88d4d0(void* self, u8 pokeId) {
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 0);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x16, 0xc));
}

// 0x710088d550
void Unk_88d550(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0xc)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 0)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1333);
}

// 0x710088d5c0
void Unk_88d5c0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12) != 0x2f8)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x12, 0x2f7);
}

// 0x710088d640
void Unk_88d640(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819810(flow) != 3)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710088d6c0
void Unk_88d6c0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    u8 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    if (!Unk_7ef4c0(Unk_8196d0(flow, target), 5))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x2f, 3);
}

// 0x710088d750
void Unk_88d750(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) == pokeId)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x63, 0);
}

// 0x710088d7c0
void Unk_88d7c0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (static_cast<s32>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x19)) < 1)
        return;
    if (Unk_7cbf80(flow->field_0, pokeId, target))
        return;
    if (!Unk_81ad70(flow, Unk_7cc000(flow->field_0, pokeId)))
        return;
    if (!Unk_819640_call(static_cast<const Unk_819640*>(self), 0x25, 0x13))
        return;
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 2, 0x4cc);
    Unk_803d60(&arg.field_4, static_cast<u8>(target));
    Unk_803d60(&arg.field_4, Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12));
    Unk_81a030(flow, arg);
}

// 0x710088d8e0
void Unk_88d8e0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x63) != 0)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) == 9)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}
