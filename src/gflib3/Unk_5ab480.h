#pragma once

#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_65ccf0.h"

// What animations of several kinds blend a value into. Placeholder names:
// rename once the classes are known.

// A blend entry: an index into the blend functions (0x7102398678), its
// weight and its value.
struct alignas(4) Unk_5ab480 {
    u32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_5ab480, 0xc);

extern void (Unk_5ab480::* const Unk_2398678[])(f32 weight, const void* value);

// The same for four values (0x7102398698).
struct Unk_5ab4c0 {
    u32 field_0;
    f32 field_4;
    float32x4_t field_10;
};
PKMN_SIZE_ASSERT(Unk_5ab4c0, 0x20);
PKMN_OFFSET_ASSERT(Unk_5ab4c0, field_10, 0x10);

extern void (Unk_5ab4c0::* const Unk_2398698[])(f32 weight, const void* value);

// The same for a joint's transform.
struct Unk_59e080_T {
    u32 field_0;
    f32 field_4;
    Unk_65ccf0_Transform field_10;
};
PKMN_SIZE_ASSERT(Unk_59e080_T, 0x40);
PKMN_OFFSET_ASSERT(Unk_59e080_T, field_10, 0x10);
