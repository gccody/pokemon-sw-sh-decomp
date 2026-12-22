// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba170_Data_0_58 {
    u8 _0[0x1f8];
    u16 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0_58, field_1f8, 0x1f8);
struct Unk_24ba170_Data_0 {
    u8 _0[0x58];
    Unk_24ba170_Data_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_58, 0x58);
u16 Unk_6a0e70();
extern Unk_24ba170_Data_0* Unk_24ba170;

// 0x7101061a10
u16 Unk_1061a10(u64) {
    Unk_24ba170_Data_0* p0 = Unk_24ba170;
    if (p0 != nullptr) {
        Unk_24ba170_Data_0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            return p1->field_1f8;
        }
    }
    return Unk_6a0e70();
}
