// Scope: common
// The constructor of a class on gflib3's Unk_23c1a68 (vtable 0x71023f1dd0). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_23c1a68.h"

class Unk_23f1dc0 : public Unk_23c1a68 {
public:
    explicit Unk_23f1dc0(u64 allocator);
    ~Unk_23f1dc0() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    // The constructor doesn't set it.
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    Unk_23c1a68_Vec field_1c0;
    f32 field_1d0;
};
PKMN_SIZE_ASSERT(Unk_23f1dc0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_1d0, 0x1d0);

// 0x7100e43ae0
Unk_23f1dc0::Unk_23f1dc0(u64 allocator)
    : field_198(0),
      field_1a0(0),
      field_1b0(0),
      field_1b8(0),
      field_1c0(Unk_ConstantAs<Unk_23c1a68_Vec>(Unk_1f07bd0)),
      field_1d0(1.0f) {
    field_188 = 0;
    field_190 = allocator;
}
