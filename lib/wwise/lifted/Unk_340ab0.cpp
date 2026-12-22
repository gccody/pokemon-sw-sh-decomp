// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_340ab0_Self_38;
struct Unk_340ab0_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_340ab0_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_340ab0_Self_38, field_4, 0x4);
struct Unk_340b10_Self_38;
struct Unk_340b10_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_340b10_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_340b10_Self_38, field_4, 0x4);
