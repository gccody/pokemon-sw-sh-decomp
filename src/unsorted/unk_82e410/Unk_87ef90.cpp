// Scope: common
// Battle event handlers (0x710087ef90-0x710087f4d4): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp) and set others. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

// 0x710087ef90
void Unk_87ef90(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 3) == 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
}

// An entry of the battle state's Pokemon list (0x710082cff0 looks one up by
// its Pokemon).
struct Unk_82cff0_Entry {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_82cff0_Entry, field_8, 0x8);
Unk_82cff0_Entry* Unk_82cff0(void* self, u8 pokeId, bool arg2);

struct Unk_87f000_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_87f000_Self, field_10, 0x10);

// NON_MATCHING: the original tests the count as `count > 4` (cmp #4,
// b.gt to the block that sends the message); every natural form of this
// logic compiles to `count < 5` (cmp #5, b.ge). Otherwise the same.
// 0x710087f000
void Unk_87f000(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (target != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 2) != 0)
        return;
    s32 count = Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 1);
    if (count <= 4) {
        Unk_82cff0_Entry* entry =
            Unk_82cff0(static_cast<Unk_87f000_Self*>(self)->field_10, pokeId, true);
        if (entry == nullptr || entry->field_8 == 3)
            return;
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 1, count + 1);
        if (count < 4)
            return;
    }
    Unk_840b50_Arg arg;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 2, 0x2a2);
    Unk_803d60(&arg.field_4, target);
    Unk_81a030(flow, arg);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 3, 0);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 2, 1);
}

// 0x710087f130
void Unk_87f130(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) == pokeId)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x14cd);
}

u8 Unk_81a310(const Unk_819600_Self* self);

// 0x710087f1a0
void Unk_87f1a0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(self)) == 4)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0xccd);
}

// 0x710087f200
void Unk_87f200(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (static_cast<s32>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x35)) <= 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x3e) == 4)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
}

// 0x710087f290
void Unk_87f290(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(self)) == 3)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0xccd);
}

// 0x710087f2f0
void Unk_87f2f0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (static_cast<s32>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x35)) <= 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x3e) == 3)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
}

u32 Unk_7f7fe0_call(u32 self);

// 0x710087f380
void Unk_87f380(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_7f7fe0_call(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x3d)) == 3)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710087f400
void Unk_87f400(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_7f7fe0_call(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x3d)) == 2)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0xc00);
}

// 0x710087f480
void Unk_87f480(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x4c) != 0)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}
