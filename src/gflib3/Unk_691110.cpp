// Scope: common
// The constructor of a class on gflib3's Unk_239c050 by way of Unk_2399b40, which adds a scale.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_608660.h"

// vtable 0x7102399b50.
class Unk_2399b40 : public Unk_239c050 {
public:
    Unk_2399b40() : field_d0(Unk_ConstantAs<Unk_608660_Vector>(Unk_1f07af0)) {}
    ~Unk_2399b40() override {}
    const Unk_239a418_Type* vf_type() override;

    Unk_608660_Vector field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2399b40, field_d0, 0xd0);

// vtable 0x71023a1ca8.
class Unk_23a1c98 : public Unk_2399b40 {
public:
    Unk_23a1c98();
    ~Unk_23a1c98() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_e0;
    s32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_23a1c98, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a1c98, field_e8, 0xe8);

// 0x7100691110
Unk_23a1c98::Unk_23a1c98() : field_e0(0), field_e8(-1) {}
