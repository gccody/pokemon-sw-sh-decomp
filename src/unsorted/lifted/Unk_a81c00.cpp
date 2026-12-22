// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_a81c00_Self {
    u8 _0[0x80];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a81c00_Self, field_80, 0x80);
void Unk_e769b0(void*);
void* Unk_e76a20();

// 0x7100a81c00
void Unk_a81c00(void* a0) {
    Unk_a81c00_Self* self = static_cast<Unk_a81c00_Self*>(a0);
    Unk_e769b0(self->field_80);
    self->field_80 = Unk_e76a20();
}
