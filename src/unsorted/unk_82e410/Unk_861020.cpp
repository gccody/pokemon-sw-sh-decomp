// Scope: common
// Battle event handlers (0x7100861130-0x7100861560): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp) and set others. 0x7100861190 is shared
// by the leaf handlers of src/unsorted/leaf/Unk_857960.cpp, each giving it
// its own kind (event variable 0x16). Placeholder names.
#include "unsorted/unk_82e410/Unk_860110.h"

bool Unk_780ec0(u32 move);
struct Unk_7e9aa0;
struct Unk_7e9ab0;
void Unk_7e9aa0_set(Unk_7e9aa0* self);
bool Unk_7e9ab0_check(const Unk_7e9ab0* self);

// 0x7100861130
void Unk_861130(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 2);
}

// 0x7100861190
void Unk_861190(void* self, u8 pokeId, u8 kind) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != kind)
        return;
    u32 move = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12);
    if (!Unk_780ec0(move))
        return;
    if (Unk_7eb330(move))
        return;
    if (Unk_7e9ab0_check(reinterpret_cast<const Unk_7e9ab0*>(flow->field_40)))
        return;
    Unk_7e9aa0_set(reinterpret_cast<Unk_7e9aa0*>(flow->field_40));
    Unk_856020_Arg arg;
    arg.field_0 = pokeId;
    arg.field_3 = 1;
    Unk_840b50_List* list = reinterpret_cast<Unk_840b50_List*>(&arg.field_4);
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(list), 1, 0xcb);
    Unk_803d60(list, Unk_819690_call(static_cast<const Unk_819690*>(self)));
    Unk_803d60(list, move);
    Unk_81a640(flow, arg);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
}

// 0x71008612b0
void Unk_8612b0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 0xa)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

// 0x7100861340
void Unk_861340(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 0xc)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

// 0x71008613d0
void Unk_8613d0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 0xb)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

// 0x7100861460
void Unk_861460(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 0xe)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

// 0x71008614f0
void Unk_8614f0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 1)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}
