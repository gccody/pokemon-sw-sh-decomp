// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3045e0_Result {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_14, 0x14);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
extern u32 Unk_2385a38;

// 0x71004011d0
void Unk_4011d0() {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x18);
    if (r0 == nullptr) {
        return;
    }
    r0->field_0 = 0;
    r0->field_8 = 0;
    r0->field_10 = 0;
    r0->field_14 = r0->field_14 & 0xf0 | 0xb;
}
