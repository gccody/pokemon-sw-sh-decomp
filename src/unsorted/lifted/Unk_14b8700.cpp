// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14b8700_Self {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_14b8700_Self, field_c0, 0xc0);
bool Unk_685a50(void*, u32);
f32 Unk_685b90(void*, u32);

// 0x71014b8700
bool Unk_14b8700(void* a0) {
    Unk_14b8700_Self* self = static_cast<Unk_14b8700_Self*>(a0);
    bool r0 = Unk_685a50(self->field_c0, 4);
    if (r0 && Unk_685b90(self->field_c0, 4) >= 1.0f) {
        return true;
    }
    return false;
}
