#pragma once
// gflib3's class between the one projections are made on and the drawn objects
// (Unk_23c1a68): it adds a scale. Placeholder names: rename once the class is
// known.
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
