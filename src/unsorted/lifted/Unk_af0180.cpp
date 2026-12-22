// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_af0180_Self_630;
struct Unk_23c9470 {
    void vf8();
    u8 _0[0x630];
    Unk_af0180_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_630, 0x630);
struct Unk_af0180_Self_630 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_af0180_Self_630, field_58, 0x58);
void Unk_af01c0(void*);

// 0x7100af0180
void Unk_af0180(void* a0) {
    static_cast<Unk_23c9470*>(a0)->vf8();
    Unk_af0180_Self_630* p0 = static_cast<Unk_23c9470*>(a0)->field_630;
    p0->field_58 &= 0xfe;
    Unk_af01c0(a0);
}
