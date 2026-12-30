#pragma once
#include <arm_neon.h>
#include <types.h>

struct Unk_13ba480_Vector {
    float32x4_t v;
};

PKMN_SIZE_ASSERT(Unk_13ba480_Vector, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ba480_Vector, v, 0);

// The camera copies the first 0x2c bytes, leaving the tail padding alone.
struct Unk_d0e670_Shake {
    Unk_13ba480_Vector field_0;
    f32 field_10;
    s64 field_18 = 0;  // period, zero disables the shake
    u32 field_20;      // number of steps
    bool field_24;     // repeat
    u32 field_28;      // easing
};
PKMN_SIZE_ASSERT(Unk_d0e670_Shake, 0x30);
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_0, 0);
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_28, 0x28);

void Unk_d0e670(void* self, const Unk_d0e670_Shake& shake);
