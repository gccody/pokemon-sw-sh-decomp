// Scope: common
// Unk_23feba8 (vtable 0x71023febb8), a step on Unk_23f4e40 with thirteen
// references of its own. vf7 is its key function, so its vtables, its
// implicit destructor (D2 0x7100f5c270, D0 0x7100f5c3f0) and the destructor's
// thunks (0x7100f5c470/0x7100f5c480 at +0x48, 0x7100f5c570/0x7100f5c580 at
// +0x50) are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_f595e0.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class Unk_23feba8 : public Unk_23f4e40 {
public:
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u8 _98[0x8];
    Unk_239a418_Ref<Unk_239a418> field_a0;
    u8 _a8[0x10];
    Unk_239a418_Ref<Unk_239a418> field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0;
    u8 _c8[0x8];
    Unk_239a418_Ref<Unk_239a418> field_d0;
    u8 _d8[0x170];
    Unk_239a418_Ref<Unk_239a418> field_248;
    Unk_239a418_Ref<Unk_239a418> field_250;
    Unk_239a418_Ref<Unk_239a418> field_258;
    u8 _260[0x20];
    Unk_239a418_Ref<Unk_239a418> field_280;
    u8 _288[0x20];
    Unk_239a418_Ref<Unk_239a418> field_2a8;
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x18];
    Unk_239a418_Ref<Unk_239a418> field_2d0;
};
PKMN_SIZE_ASSERT(Unk_23feba8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23feba8, field_2d0, 0x2d0);

// 0x7100f5a9f0
u32 Unk_23feba8::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}
