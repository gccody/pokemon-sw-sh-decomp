// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d3c360_Self {
    u64 _0[0x74];
    u8 field_3a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d3c360_Self, field_3a0, 0x3a0);
struct Unk_d3c370_Self {
    u64 _0[0x74];
    u8 field_3a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d3c370_Self, field_3a0, 0x3a0);
void Unk_c642d0(void*);
void Unk_c8f0b0(void*, f32);
void Unk_c8f230(void*, f32);

// 0x7100d3b8a0
void Unk_d3b8a0(void* a0) {
    Unk_c642d0(a0);
}

// 0x7100d3c360
void Unk_d3c360(void* a0, f32 a1) {
    Unk_d3c360_Self* self = static_cast<Unk_d3c360_Self*>(a0);
    Unk_c8f0b0(self->field_3a0, a1);
}

// 0x7100d3c370
void Unk_d3c370(void* a0, f32 a1) {
    Unk_d3c370_Self* self = static_cast<Unk_d3c370_Self*>(a0);
    Unk_c8f230(self->field_3a0, a1);
}
