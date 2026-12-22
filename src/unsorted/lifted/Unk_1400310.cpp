// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f02d0_Data_0 {
    u8 _0[0xe8];
    u64 field_e8;
    u8 _f0[0x38];
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_27f02d0_Data_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_27f02d0_Data_0, field_128, 0x128);
extern Unk_27f02d0_Data_0* Unk_27f02d0;

// 0x7101400310
u64 Unk_1400310(u64) {
    return Unk_27f02d0->field_e8;
}

// 0x7101400330
u64 Unk_1400330(u64) {
    return Unk_27f02d0->field_128;
}
