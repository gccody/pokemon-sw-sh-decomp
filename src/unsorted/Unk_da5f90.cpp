// Scope: common
// Two states' steps: the first call starts something, the next one says it's done.
#include <types.h>

struct Unk_da5f90_Self {
    u8 _0[0x68];
    s32 field_68;
    u8 _6c[0x24];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_da5f90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_da5f90_Self, field_90, 0x90);

void Unk_7bc650(void*, void*);
void Unk_144a090(void*, u64);

// NON_MATCHING: the original sets its frame up before the test.
// 0x7100da5f90
bool Unk_da5f90(Unk_da5f90_Self* self, void* a1) {
    if (self->field_68 != 0)
        return true;
    Unk_7bc650(a1, &self->field_90);
    ++self->field_68;
    return false;
}

// NON_MATCHING: the original sets its frame up before the test.
// 0x7100da7dd0
bool Unk_da7dd0(Unk_da5f90_Self* self, void* a1) {
    if (self->field_68 != 0)
        return true;
    Unk_144a090(a1, reinterpret_cast<u64>(&self->field_90));
    ++self->field_68;
    return false;
}
