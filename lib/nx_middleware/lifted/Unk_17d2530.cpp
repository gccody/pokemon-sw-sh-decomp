// Scope: common
#include <types.h>

struct Unk_27fd8a0_Data {
    u8 _0[0x120];
    u8 field_120[0x140];
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_260, 0x260);

extern Unk_27fd8a0_Data Unk_27fd8a0;

// 0x71017d2530
void Unk_17d2530(u64 callback, u64 user) {
    reinterpret_cast<void (*)(u64*, u8*, u64)>(callback)(&Unk_27fd8a0.field_260,
                                                         Unk_27fd8a0.field_120, user);
}
