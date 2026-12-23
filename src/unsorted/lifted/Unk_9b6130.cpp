// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9b6130_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b6130_Self_5c8, field_38, 0x38);
struct Unk_9b6130_Self {
    u64 _0[0xb9];
    Unk_9b6130_Self_5c8* field_5c8;
};
PKMN_OFFSET_ASSERT(Unk_9b6130_Self, field_5c8, 0x5c8);
struct Unk_98ab90_Result {
    u64 _0[0x73];
    u8 field_398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_398, 0x398);
void Unk_8eaf80(void*, u32, u32);
Unk_98ab90_Result* Unk_98ab90(u64);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

// 0x71009b6130
void Unk_9b6130(void* a0, u32 a1, u32 a2) {
    Unk_9b6130_Self* self = static_cast<Unk_9b6130_Self*>(a0);
    if (Unk_27d6bc0 != 0x8e5) {
        Unk_27d6bc0 = 0x8e5;
    }
    Unk_8eaf80(Unk_98ab90(self->field_5c8->field_38)->field_398, a1, a2);
}
