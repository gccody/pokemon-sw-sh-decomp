#pragma once
#include <arm_neon.h>

// A vector of three floats in a NEON register (the reader sets its lanes one
// by one, the fourth to 0). Copies go through two general registers: the game
// is built with -mno-implicit-float (docs/compiler.md).
struct Unk_23c4ef0_Vec {
    float32x4_t v;
};
static_assert(sizeof(Unk_23c4ef0_Vec) == 0x10, "Unk_23c4ef0_Vec");
