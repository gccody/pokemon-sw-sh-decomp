#pragma once
// The functions called for a model's draw, one per event: 0x71006949d0 sets what's called for
// event `index`. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_6949d0_Callbacks {
    u32 (*field_0)();
    void (*field_8)();
    void (*field_10)();
    bool (*field_18)(void* self);
    void (*field_20)();
    void (*field_28)();
    void (*field_30)();
    void (*field_38)();
    void (*field_40)();
    void (*field_48)();
    bool (*field_50)(void* self);
};
PKMN_SIZE_ASSERT(Unk_6949d0_Callbacks, 0x58);
PKMN_OFFSET_ASSERT(Unk_6949d0_Callbacks, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6949d0_Callbacks, field_50, 0x50);

struct Unk_6949d0_Self;
void Unk_6949d0(Unk_6949d0_Self* self, u32 index, const Unk_6949d0_Callbacks& callbacks);
