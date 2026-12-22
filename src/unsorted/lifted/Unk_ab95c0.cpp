// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab95c0_Self {
    u64 _0[0xe];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab95c0_Self, field_70, 0x70);
struct Unk_23c8c88 {
    void vf_type();
};
void Unk_abdfa0(void*, void*);

// 0x7100ab95c0
void Unk_ab95c0(void* a0, void* a1) {
    Unk_ab95c0_Self* self = static_cast<Unk_ab95c0_Self*>(a0);
    Unk_abdfa0(self->field_70, a1);
}

// 0x7100abdb70
void Unk_abdb70(u64 a0) {
    reinterpret_cast<Unk_23c8c88*>(a0 - 0x48)->vf_type();
}

// 0x7100abdb80
void Unk_abdb80(u64 a0) {
    reinterpret_cast<Unk_23c8c88*>(a0 - 0x50)->vf_type();
}
