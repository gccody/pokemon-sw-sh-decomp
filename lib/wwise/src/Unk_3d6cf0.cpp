// Scope: common
#include <types.h>
struct Unk_3d6cf0_Self {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_3d6cf0_Self, field_70, 0x70);

// 0x71003d6cf0
void Unk_3d6cf0(void* a0, u64 a1, u64 a2) {
    Unk_3d6cf0_Self* self = static_cast<Unk_3d6cf0_Self*>(a0);
    u64 v0 = self->field_70;
    if (v0 == 0) {
        return;
    }
    self->field_70 = a1 - a2 + v0;
}

