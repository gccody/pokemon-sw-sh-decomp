// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c36500_Self {
    u64 _0[0x1];
    u8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_c36500_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c36500_Self, field_10, 0x10);

// 0x7100c36500
void Unk_c36500(void* a0, void* a1) {
    Unk_c36500_Self* self = static_cast<Unk_c36500_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u8* p0 = self->field_8;
    void* p1 = self->field_10;
    u64 v0 = *p1_;
    u8 v1 = *p0;
    *p0 = v1 + 1;
    static_cast<u64*>(p1)[v1] = v0;
}
