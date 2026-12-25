#pragma once
// A model's things that were loaded together, by handles (vtable 0x71023cf678). Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

Unk_239a418_Type* Unk_b426b0();

class Unk_23cf668 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b426b0(); }

    u32 field_60;
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
    Unk_239a418_Ref<Unk_239a418_Handle> field_78;
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    u8 _88[0xa8 - 0x88];
};
PKMN_OFFSET_ASSERT(Unk_23cf668, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_23cf668, 0xa8);
