// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fd8a0_Data {
    u8 _0[0x258];
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_258, 0x258);
extern Unk_27fd8a0_Data Unk_27fd8a0;

// 0x71017d2510
u64 Unk_17d2510() {
    return Unk_27fd8a0.field_258;
}
