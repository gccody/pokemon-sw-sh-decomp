// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69d770_Return {
    Unk_69d770_Return() {}
    Unk_69d770_Return(const Unk_69d770_Return&);
};
struct Unk_69d770_Self {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_69d770_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_69d770_Self, field_190, 0x190);
Unk_69d770_Return Unk_6899a0(void*);

// 0x710069d770
Unk_69d770_Return Unk_69d770(void* a0) {
    Unk_69d770_Self* self = static_cast<Unk_69d770_Self*>(a0);
    if (self->field_170 != 0) {
        u32* p0 = self->field_190;
        return Unk_6899a0(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
    }
    return Unk_6899a0(nullptr);
}
