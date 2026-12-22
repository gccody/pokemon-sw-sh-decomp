// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_cde010_Self {
    u64 _0[0xb];
    struct {
        u8 field_58[0x58];
    };
    u8 _b0[0x1b8];
    u32 field_268;
};
PKMN_OFFSET_ASSERT(Unk_cde010_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cde010_Self, field_268, 0x268);

// 0x7100cde010
bool Unk_cde010(void* a0, void* a1) {
    Unk_cde010_Self* self = static_cast<Unk_cde010_Self*>(a0);
    *reinterpret_cast<Unk_Block<0x58>*>(self->field_58) = *static_cast<Unk_Block<0x58>*>(a1);
    self->field_268 = 1;
    return true;
}
