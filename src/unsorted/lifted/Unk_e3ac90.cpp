// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e3ac90_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e3ac90_Self, field_80, 0x80);
struct Unk_23f1458 {
    void vf_type();
};
void Unk_101bd40(void*);

// 0x7100e3ac90
void Unk_e3ac90(void* a0) {
    Unk_e3ac90_Self* self = static_cast<Unk_e3ac90_Self*>(a0);
    Unk_101bd40(self->field_80);
}

// 0x7100e3ade0
void Unk_e3ade0(u64 a0) {
    reinterpret_cast<Unk_23f1458*>(a0 - 0x48)->vf_type();
}

// 0x7100e3adf0
void Unk_e3adf0(u64 a0) {
    reinterpret_cast<Unk_23f1458*>(a0 - 0x50)->vf_type();
}
