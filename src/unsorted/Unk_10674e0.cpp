// Scope: common
// The readers of three frames' fields (src/unsorted/Unk_10674e0_Fields.h), each
// in parts as they were split between functions.
#include "unsorted/Unk_10674e0_Fields.h"

typedef Unk_10674e0_Fields<0x83, Unk_106f190_Field, Unk_1048160_Field, Unk_106dae0_Field>
    Unk_10676e0_Fields;
typedef Unk_10674e0_Fields<0x2e,
                           Unk_106f8b0_Field,
                           Unk_106e860_Field,
                           Unk_106f190_Field,
                           Unk_1048160_Field,
                           Unk_106dae0_Field>
    Unk_10674e0_AllFields;
typedef Unk_10674e0_Fields<0xce, Unk_1048160_Field, Unk_106dae0_Field, Unk_106db80_Field>
    Unk_1077d90_Fields;
typedef Unk_10674e0_Fields<0x8e,
                           Unk_106e860_Field,
                           Unk_106f190_Field,
                           Unk_106e150_Field,
                           Unk_1048160_Field,
                           Unk_106dae0_Field,
                           Unk_106db80_Field>
    Unk_1077b80_Fields;
typedef Unk_10674e0_Fields<0,
                           Unk_106dc40_Field,
                           Unk_106f8b0_Field,
                           Unk_1075ee0_Field,
                           Unk_106e860_Field,
                           Unk_106f190_Field,
                           Unk_106e150_Field,
                           Unk_1048160_Field,
                           Unk_106dae0_Field,
                           Unk_106db80_Field>
    Unk_1077a10_Fields;
PKMN_OFFSET_ASSERT(Unk_10676e0_Fields, field_0, 0x34);
PKMN_OFFSET_ASSERT(Unk_10674e0_AllFields, field_0, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1077d90_Fields, field_0, 0x18);
PKMN_OFFSET_ASSERT(Unk_1077b80_Fields, field_0, 0x80);
PKMN_OFFSET_ASSERT(Unk_1077a10_Fields, field_0, 0x1d0);

// 0x7101077d90
// NON_MATCHING: the original returns once more at its end.
extern template void Unk_1077d90_Fields::Read(const Unk_10674e0_Data&);

extern template void Unk_10676e0_Fields::Read(const Unk_10674e0_Data&);
// 0x71010674e0
template void Unk_10674e0_AllFields::Read(const Unk_10674e0_Data&);
extern template void Unk_1077b80_Fields::Read(const Unk_10674e0_Data&);
// 0x7101077a10
template void Unk_1077a10_Fields::Read(const Unk_10674e0_Data&);
// 0x7101077b80
template void Unk_1077b80_Fields::Read(const Unk_10674e0_Data&);
// 0x71010676e0
template void Unk_10676e0_Fields::Read(const Unk_10674e0_Data&);
