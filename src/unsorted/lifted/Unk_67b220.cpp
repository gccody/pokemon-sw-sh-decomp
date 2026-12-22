// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67b220_Self {
    u8 _0[0x324];
    u32 field_324;
};
PKMN_OFFSET_ASSERT(Unk_67b220_Self, field_324, 0x324);
Unk_67b220_Self* Unk_3f7fb0_get();
void Unk_3f8200(u64);
void Unk_3f7fc0(u64);

// 0x710067b220
void Unk_67b220(void* a0) {
    Unk_67b220_Self* self = static_cast<Unk_67b220_Self*>(a0);
    if (Unk_3f7fb0_get() != self) {
        Unk_3f8200(static_cast<u64>(self->field_324));
        return;
    }
    Unk_3f7fc0(0);
    Unk_3f8200(static_cast<u64>(self->field_324));
}
