// Scope: common
// Unk_23f0820 (vtable 0x71023f0830), a step on Unk_23f4e40 with two
// references of its own. vf7 is its key function, so its vtables, its
// implicit destructor (D2 0x7100ddaf60, D0 0x7100ddafd0) and the destructor's
// thunks (0x7100ddb3e0/0x7100ddb450 at +0x48, 0x7100ddb5a0/0x7100ddb610 at
// +0x50) are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_dc7ca0.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class Unk_23f0820 : public Unk_23f4e40 {
public:
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u8 _98[0x10];
};
PKMN_SIZE_ASSERT(Unk_23f0820, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f0820, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f0820, field_90, 0x90);

// 0x7100ddb0b0
u32 Unk_23f0820::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}
