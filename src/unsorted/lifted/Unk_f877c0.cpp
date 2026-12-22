// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f877c0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f877c0_Self_8, field_54, 0x54);
struct Unk_f877c0_Self_0;
struct Unk_f877c0_Self {
    Unk_f877c0_Self_0* field_0;
    Unk_f877c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f877c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f877c0_Self, field_8, 0x8);
struct Unk_f877c0_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f877c0_Self_0, field_b0, 0xb0);
void Unk_f6cd80(void*);

// 0x7100f877c0
void Unk_f877c0(void* a0) {
    Unk_f877c0_Self* self = static_cast<Unk_f877c0_Self*>(a0);
    Unk_f877c0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f877c0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f6cd80(p1->field_b0);
}
