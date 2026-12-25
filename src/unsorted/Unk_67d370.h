#pragma once
// A counted object with two callables, copied into its users member by member.
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_c6e010_Callable.h"

class Unk_67d370_Holder {
public:
    virtual void vf0();
    virtual void vf1();
    Unk_67d370_Holder& operator=(const Unk_67d370_Holder&) = default;

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_67d370_Holder, field_90, 0x90);
static_assert(sizeof(Unk_67d370_Holder) == 0x110, "Unk_67d370_Holder");
