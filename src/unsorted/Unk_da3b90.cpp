// Scope: common
// Unk_23eec98 (vtable 0x71023eeca8), a step on Unk_23f4e40 with one reference
// of its own. vf7 is its key function, so its vtables, its implicit
// destructor (D2 0x7100da3a60, D0 0x7100da3ac0) and the destructor's thunks
// (0x7100da4370/0x7100da43d0 at +0x48, 0x7100da4510/0x7100da4570 at +0x50)
// are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_da3b20.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class alignas(16) Unk_23eec98 : public Unk_23f4e40 {
public:
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0x30];
};
PKMN_SIZE_ASSERT(Unk_23eec98, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23eec98, field_88, 0x88);

// 0x7100da3b90
u32 Unk_23eec98::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}
