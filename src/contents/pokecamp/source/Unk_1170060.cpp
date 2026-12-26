// Scope: common
// The constructor of Unk_2419f98, a member of the camp's object Unk_2419c38. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113c690.h"
#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_13630d0.h"

struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    // The game's random numbers.
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// 0x7101170060
Unk_2419f98::Unk_2419f98()
    : field_10(false),
      field_11(false),
      field_12(false),
      field_13(false),
      field_14(false),
      field_30(Unk_ConstantAs<Unk_2419f98_Rotation>(Unk_1f07bd0)),
      field_40(Unk_ConstantAs<Unk_2419f98_Rotation>(Unk_1f07bd0)),
      field_50(1.0f),
      field_54(1.0f),
      field_58(2),
      field_5c(((*Unk_24ba5a8->field_98)() & 1) == 0),
      field_60(0) {}
