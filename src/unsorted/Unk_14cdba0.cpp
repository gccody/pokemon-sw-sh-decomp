// Scope: common
//
// Shows six pictures (Unk_14bc060) and what's around each once it's there. Placeholder names:
// rename once the class is known.
#include "unsorted/Unk_c6e010_Callable.h"

// What stands for a picture: bit 0 of +0x58 shows it.
struct Unk_14cdba0_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

// Which pokemon a picture is of: none when its first word is 0.
struct Unk_14cdba0_Shown {
    u32 field_0;
    u8 _4[0x18];
};
PKMN_SIZE_ASSERT(Unk_14cdba0_Shown, 0x1c);

struct Unk_14cdba0_Picture {
    u8 _0[0x3e0];
};

struct Unk_14cdba0_Self {
    u8 _0[0xe8];
    Unk_14cdba0_Picture* field_e8;
    u8 _f0[0x4f0 - 0xf0];
    bool field_4f0[6];  // whether each is there
    Unk_14cdba0_Pane* field_4f8[6];
};
PKMN_OFFSET_ASSERT(Unk_14cdba0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14cdba0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_14cdba0_Self, field_4f8, 0x4f8);

void Unk_14bc060(void* picture, void* pokemon, u32 arg, void* callable);

// What's called once a picture is there: whose it is, and which.
struct Unk_14cdfe0_Captures {
    Unk_14cdba0_Self* field_0;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_14cdfe0_Captures, 0x10);

// 0x71014cdfe0
void Unk_14cdfe0(void* a0, void* a1) {
    const Unk_14cdfe0_Captures* captures = static_cast<const Unk_14cdfe0_Captures*>(a0);
    Unk_14cdba0_Pane* pane = *static_cast<Unk_14cdba0_Pane**>(a1);
    Unk_14cdba0_Self* self = captures->field_0;
    pane->field_58_0 = true;
    self->field_4f0[captures->field_8] = true;
}

// 0x71014ce010
void Unk_14ce010_update() {}

struct Unk_14ce020 : Unk_14cdfe0_Captures {};
struct Unk_14ce030 : Unk_14cdfe0_Captures {};

// 0x71014ce020
void Unk_14ce020_set(const Unk_14ce020* self, Unk_14ce020* value) {
    ::new (static_cast<void*>(value)) Unk_14ce020(*self);
}

// 0x71014ce030
void Unk_14ce030_set(const Unk_14ce030* self, Unk_14ce030* value) {
    ::new (static_cast<void*>(value)) Unk_14ce030(*self);
}

// A callable, passed by value.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// 0x71014cdba0
void Unk_14cdba0(void* a0, void* a1) {
    Unk_14cdba0_Self* self = static_cast<Unk_14cdba0_Self*>(a0);
    Unk_14cdba0_Shown* shown = static_cast<Unk_14cdba0_Shown*>(a1);
    for (Unk_14cdba0_Pane* pane : self->field_4f8)
        pane->field_58_0 = false;
    for (s32 i = 0; i < 6; ++i) {
        u32 number = shown[i].field_0;
        Unk_c6e010_Callable done;
        ::new (static_cast<void*>(done.field_20)) Unk_14cdfe0_Captures{self, i};
        done.field_0 =
            Unk_c6e010_Words(&Unk_14cdfe0, &Unk_14ce010_update, &Unk_14ce020_set, &Unk_14ce030_set);
        if (number != 0) {
            Unk_14bc060(&self->field_e8[i], &shown[i], 2, Unk_ByValue(done));
            self->field_4f0[i] = false;
        }
    }
}
