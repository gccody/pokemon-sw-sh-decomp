// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_919140_Self {
    u64 _0[0xbb];
    u8 field_5d8[0x45];
    u8 field_61d;
    u8 _61e[0x60];
    bool field_67e;
};
PKMN_OFFSET_ASSERT(Unk_919140_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_919140_Self, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_919140_Self, field_67e, 0x67e);
void Unk_918c10(void*, void*);

// 0x7100919140
void Unk_919140(void* a0) {
    Unk_919140_Self* self = static_cast<Unk_919140_Self*>(a0);
    void* p0 = self->field_5d8;
    self->field_61d ^= 1;
    self->field_67e = true;
    Unk_918c10(self, p0);
    self->field_67e = false;
}
