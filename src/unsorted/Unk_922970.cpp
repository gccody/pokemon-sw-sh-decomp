// Scope: common
#include <types.h>
struct Unk_922970_Self_a8;
struct Unk_922970_Self {
    u64 _0[0x14];
    void* field_a0;
    Unk_922970_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_922970_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_922970_Self, field_a8, 0xa8);
struct Unk_922970_Self_a8 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_922970_Self_a8, field_e8, 0xe8);
void Unk_14eead0(void*, u32, u32);

// 0x7100922970
void Unk_922970(void* a0, bool a1) {
    Unk_922970_Self* self = static_cast<Unk_922970_Self*>(a0);
    u32 v0 = 0;
    if (a1)
        v0 = self->field_a8->field_e8 - 1;
    Unk_14eead0(self->field_a0, v0, 0);
}
