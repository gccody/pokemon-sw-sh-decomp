// Scope: common
// Wwise: gives what moves a group of emitters its paths, and where to go on in them. Placeholder names.
#include <types.h>
#include "wwise/src/Unk_38a240.h"

extern u64 Unk_24bbc28;  // the generator's state

struct Unk_389f80_Path {
    u8 _0[0x18];
};
PKMN_SIZE_ASSERT(Unk_389f80_Path, 0x18);
struct Unk_389f80_State {
    u32 field_0;  // the path's index
    Unk_38a240_Flags* field_8;
};

struct Unk_389f80_T {
    u32 field_0;
    Unk_389f80_Path* field_8;
    Unk_38a240_Flags* field_10;
    Unk_389f80_Path* field_18;  // the current one
    u16 field_20;               // its index
    u16 field_22;               // how many there are
    u16 field_24;
    u32 field_28;  // bit 0: at random, bit 1: goes on with another path
    u8 _2c;
    bool field_2d;  // goes on after all of them
};
PKMN_OFFSET_ASSERT(Unk_389f80_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_389f80_T, field_2d, 0x2d);

static inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// 0x7100389f80
s32 Unk_389f80(void* a0, void* paths, u32 count, u32 mode, bool loops, void* a5) {
    Unk_389f80_T* self = static_cast<Unk_389f80_T*>(a0);
    Unk_389f80_State* state = static_cast<Unk_389f80_State*>(a5);
    if (self->field_0 != 0)
        return 2;
    self->field_8 = static_cast<Unk_389f80_Path*>(paths);
    self->field_22 = count;
    self->field_28 = mode;
    self->field_2d = loops;
    if (state->field_8 != nullptr) {
        Unk_38a240_Flags* flags = state->field_8;
        if (self->field_10 != nullptr)
            self->field_10->Release();
        self->field_10 = flags;
        flags->AddRef();
        self->field_20 = state->field_0;
        self->field_18 = &self->field_8[self->field_20];
        return 1;
    }
    self->field_20 = 0;
    self->field_18 = static_cast<Unk_389f80_Path*>(paths);
    Unk_38a240_Flags* flags = Unk_38a240(count);
    if (self->field_10 != nullptr)
        self->field_10->Release();
    self->field_10 = flags;
    if (flags == nullptr)
        return 2;
    flags->AddRef();
    if (self->field_10 == nullptr)
        return 2;
    if (mode & 1) {
        self->field_20 = static_cast<u16>(Unk_Random() % self->field_22);
        if (self->field_28 & 2)
            self->field_18 = &self->field_8[self->field_20];
        if (self->field_10->All())
            self->field_10->Clear();
        self->field_10->field_0.field_0[self->field_20] = true;
    }
    return 1;
}
