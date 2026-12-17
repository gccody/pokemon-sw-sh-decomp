// Scope: common
// Unk_23edc60 (vtable 0x71023edc70), a step on Unk_23f4e40 with two
// references of its own. vf7 is its key function, so its vtables, its
// implicit destructor (D2 0x7100d81f60, D0 0x7100d81fd0) and the destructor's
// thunks (0x7100d820b0/0x7100d82120 at +0x48, 0x7100d82270/0x7100d822e0 at
// +0x50) are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_d82040.cpp's and vf10 is
// src/unsorted/virtual/Unk_d7f810.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class alignas(16) Unk_23edc60 : public Unk_23f4e40 {
public:
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    u8 _88[0xf0];
    Unk_239a418_Ref<Unk_239a418> field_178;
    // The constructor (0x7100d7f6d0) clears this byte and nothing up to
    // 0x190: the destructor's +0x50 thunks (0x1d0 less 0x50) need a field
    // here, the +0x48 ones none at 0x188 (docs/game_code.md).
    u8 field_180;
    u8 _181[0x3f];
    Unk_239a418_Ref<Unk_239a418> field_1c0;
    u8 _1c8[0x8];
};
PKMN_SIZE_ASSERT(Unk_23edc60, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1c0, 0x1c0);

// 0x7100d7f810
u32 Unk_23edc60::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}
