// Scope: common
#include "unsorted/Unk_239cc00.h"

struct Unk_2773ff0_Data {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2773ff0_Data, 0x18);
extern Unk_2773ff0_Data* Unk_2773ff0;

// 0x7100612020
Unk_239c7a8::Unk_239c7a8(u64 allocator, u32 count)
    : Unk_239c7a8(allocator, count, Unk_2773ff0->field_10) {}
