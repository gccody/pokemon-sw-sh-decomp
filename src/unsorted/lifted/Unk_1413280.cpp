// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1413280_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1413280_Self, field_78, 0x78);
void Unk_1412300(void*);

// 0x7101413280
void Unk_1413280(void* a0) {
    Unk_1413280_Self* self = static_cast<Unk_1413280_Self*>(a0);
    Unk_1412300(self->field_78);
}
