// Scope: common
// Unk_23aa0e8 (vtable 0x71023aa0f8), a step on Unk_23f4e40 with five
// references of its own. vf7 is its key function, so its vtables, its
// implicit destructor (D2 0x71007bd4e0, D0 0x71007bd5a0) and the destructor's
// thunks (0x71007bd6d0/0x71007bd790 at +0x48, 0x71007bd930/0x71007bd9f0 at
// +0x50) are emitted here, and its Create. vf_type and its thunks are
// src/unsorted/types/Unk_7bd660.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_7bdab0.h"

class Unk_23aa0e8 : public Unk_23f4e40 {
public:
    Unk_23aa0e8() {}
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    u64 field_90 = 0;
    Unk_239a418_Ref<Unk_239a418> field_98;
    u32 field_a0[15] = {};
    Unk_239a418_Ref<Unk_239a418> field_e0;
    u32 field_e8 = 1;
    u32 field_ec = 0;
    bool field_f0 = false;
    bool field_f1 = false;
    u32 field_f4;  // the constructor leaves it
    Unk_7bdab0_Part field_f8;
    Unk_239a418_Ref<Unk_239a418> field_118;
    u32 field_120 = 0;
    u32 field_124 = 0;
    u32 field_128 = 0;
    bool field_12c = false;
    bool field_12d = true;
    u16 field_12e = 0x46;
    bool field_130 = false;
    bool field_131 = false;
    u32 field_134 = 0;
    u32 field_138 = 1;
    u32 field_13c = 0;
    u32 field_140 = 0;
    u16 field_144 = 0;
    Unk_239a418_Ref<Unk_239a418> field_148;
    bool field_150 = false;
};
PKMN_SIZE_ASSERT(Unk_23aa0e8, 0x158);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_12d, 0x12d);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_148, 0x148);

// 0x71007bc8c0
u32 Unk_23aa0e8::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x71007bdab0
template Unk_23aa0e8* Unk_New::Create<Unk_23aa0e8>(Unk_239a418_Allocator*);
