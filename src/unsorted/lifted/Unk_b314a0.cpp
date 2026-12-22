// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eb8ea0;
struct Unk_b314a0_Self {
    u8 _0[0x78];
    void* field_78;
    u8 _80[0x10];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b314a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b314a0_Self, field_90, 0x90);
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);

// 0x7100b314a0
bool Unk_b314a0(void* a0) {
    Unk_b314a0_Self* self = static_cast<Unk_b314a0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_78))) {
        return false;
    }
    self->field_90 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_78)) == 0 ? 2 : 1;
    return true;
}
