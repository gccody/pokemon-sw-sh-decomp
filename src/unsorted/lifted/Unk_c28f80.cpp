// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c28f80_Self {
    u8* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c28f80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c28f80_Self, field_8, 0x8);

// 0x7100c28f80
void Unk_c28f80(void* a0, void* a1) {
    Unk_c28f80_Self* self = static_cast<Unk_c28f80_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u8* p0 = self->field_0;
    u64 v0 = *p1_;
    u8 v1 = *p0;
    void* p1 = self->field_8;
    *p0 = v1 + 1;
    static_cast<u64*>(p1)[v1] = v0;
}
