// Scope: common
#include <types.h>

void Unk_77a070(void*, u8, u8);

struct Unk_765db0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765db0_Self, field_98, 0x98);

// 0x7100765db0
void Unk_765db0(void* a0, u32 a1, u8 a2) {
    Unk_765db0_Self* self = static_cast<Unk_765db0_Self*>(a0);
    if (a2 >= 4)
        return Unk_77a070(self->field_98, a1, 3);
    return Unk_77a070(self->field_98, a1, a2);
}
