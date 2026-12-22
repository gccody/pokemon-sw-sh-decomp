// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5d8_Data_0 {
    u8 _0[0x50];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_24ba5d8_Data_0, field_50, 0x50);
extern Unk_24ba5d8_Data_0* Unk_24ba5d8;

// 0x71007c2280
u8 Unk_7c2280() {
    u8 v0 = Unk_24ba5d8->field_50;
    return v0;
}
