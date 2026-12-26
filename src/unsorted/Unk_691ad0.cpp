// Scope: common
// Hands a loader its pool. Placeholder names.
#include "unsorted/Unk_6925c0.h"

s32 Unk_694a80(void* pool, void* loader);

struct Unk_691ad0_Self {
    u8 _0[0x238];
    Unk_694bd0_Ref field_238;
};
PKMN_OFFSET_ASSERT(Unk_691ad0_Self, field_238, 0x238);

// 0x7100691ad0
s32 Unk_691ad0(Unk_691ad0_Self* self, Unk_23a1db8* loader) {
    loader->Unk_692930(self->field_238);
    return Unk_694a80(self->field_238.m_ptr, loader);
}
