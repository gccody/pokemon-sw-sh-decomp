// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ec110_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_12ec110_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12ec110_Self, field_80, 0x80);
bool Unk_eb6530(void*);

// 0x71012ec110
bool Unk_12ec110(void* a0) {
    Unk_12ec110_Self* self = static_cast<Unk_12ec110_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}
