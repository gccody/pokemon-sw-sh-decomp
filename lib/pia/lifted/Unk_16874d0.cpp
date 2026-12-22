// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1687ad0_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1687ad0_Self, field_80, 0x80);
struct Unk_168f1e0_arg1 {
    void Unk_168a370();
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168f1e0_arg1, field_18, 0x18);
void Unk_1660a50(void*);
void Unk_1693bc0(void*);

// 0x71016874d0
void Unk_16874d0() {
    __builtin_trap();
}

// 0x7101687ad0
void Unk_1687ad0(void* a0) {
    Unk_1687ad0_Self* self = static_cast<Unk_1687ad0_Self*>(a0);
    Unk_1660a50(self->field_80);
}

// 0x710168a370
void Unk_168f1e0_arg1::Unk_168a370() {
    Unk_1693bc0(field_18);
}
