// Scope: common
// Unk_23edac0 (vtable 0x71023edad0), a step on Unk_23f4e40 with three
// references of its own. vf7 is its key function, so its vtables, its
// implicit destructor (D2 0x7100d7d800, D0 0x7100d7d890) and the destructor's
// thunks (0x7100d7d990/0x7100d7da20 at +0x48, 0x7100d7db90/0x7100d7dc20 at
// +0x50) are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_d7d920.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class Unk_23edac0 : public Unk_23f4e40 {
public:
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    // Only Create<Unk_23edac0> (0x7100d7dcb0) clears it, with the rest of
    // the object: its type is a placeholder. A field starts here, though:
    // the +0x50 destructor thunks (0xf0 less 0x50) come out as the
    // original's only then (docs/game_code.md), and the +0x48 ones only
    // with no field at 0xa8.
    u64 field_a0;
    u8 _a8[0x48];
};
PKMN_SIZE_ASSERT(Unk_23edac0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23edac0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23edac0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23edac0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23edac0, field_a0, 0xa0);

// 0x7100d7cc60
u32 Unk_23edac0::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}
