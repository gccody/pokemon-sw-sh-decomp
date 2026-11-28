#pragma once
// The colour globals of src/unsorted/Unk_ee3500.cpp and Unk_ee3ca0.cpp (one
// TU in the original, 0x7100ed1920-0x7100ee4060). Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// Four floats, copied as a whole.
struct Unk_ee3500_Color {
    float32x4_t value;
};
static_assert(sizeof(Unk_ee3500_Color) == 0x10, "Unk_ee3500_Color");

// The handle of the object the first colour comes from, while it lives.
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27e0c60;
extern Unk_ee3500_Color Unk_27e0c70;
extern Unk_ee3500_Color Unk_27e0c80;
extern Unk_ee3500_Color Unk_27e0c90;
// The colour the two others are reset to (all ones).
extern const Unk_ee3500_Color Unk_1f07b40;
