// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_167dde0_Self {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_167dde0_Self, field_28, 0x28);
void Unk_1686c60(void*, void*);

// 0x710167dde0
void Unk_167dde0(void* a0, void* a1) {
    Unk_167dde0_Self* self = static_cast<Unk_167dde0_Self*>(a0);
    Unk_1686c60(self->field_28, a1);
}

// 0x710167e950
void Unk_167e950(void* a0) {
    operator delete(a0);
}
