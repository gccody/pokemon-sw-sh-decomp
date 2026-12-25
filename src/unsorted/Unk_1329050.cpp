// Scope: common
// The constructor of Unk_2430578: five entries, each a number and a reference.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2430578_Entry {
    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
PKMN_SIZE_ASSERT(Unk_2430578_Entry, 0x10);

class Unk_2430578 : public Unk_239a418 {
public:
    Unk_2430578();
    const Unk_239a418_Type* vf_type() override;

    u32 field_60 = 0;
    Unk_2430578_Entry field_68[5];
};
PKMN_OFFSET_ASSERT(Unk_2430578, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2430578, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_2430578, 0xb8);

// 0x7101329050
Unk_2430578::Unk_2430578() : field_68() {
    // from the second on: the first entry's number is stored once
    for (u32 i = 1; i < 5; ++i)
        field_68[i].field_0 = 0;
}
