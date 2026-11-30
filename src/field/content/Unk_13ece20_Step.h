#pragma once
// The step 0x71013ece20 makes (src/field/content/Unk_13ece20.cpp) and its
// Unk_New::Create (src/field/content/Unk_13ed070.cpp). Placeholder names:
// rename them once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"

// What the step keeps at +0x90 (made by 0x7100c60e50): two hashes (the
// 64-bit FNV-1a basis), a vector at +0x30 and zeroes, 0x90 bytes.
struct Unk_c60e50_Object {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x30 - 0x14];
    float32x4_t field_30;
    u8 _40[0x90 - 0x40];
};
PKMN_OFFSET_ASSERT(Unk_c60e50_Object, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_c60e50_Object, 0x90);

// The step (vtable 0x71023ed6c0, src/unsorted/virtual/Unk_d716e0.cpp), 0x130
// bytes, 16-aligned (what Create allocates): its constructor (0x7100d71690)
// makes the object at +0x90 and clears +0x120.
class Unk_23ed6b0 : public Unk_23f4e40 {
public:
    Unk_23ed6b0();
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_c60e50_Object field_90;
    u32 field_120;
};
static_assert(sizeof(Unk_23ed6b0) == 0x130, "Unk_23ed6b0");
PKMN_OFFSET_ASSERT(Unk_23ed6b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed6b0, field_120, 0x120);
