// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1458310_Self_58;
struct Unk_243d5a8_80 {
    void Unk_1458310(u32);
    u64 _0[0xb];
    Unk_1458310_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_80, field_58, 0x58);
struct Unk_1458310_Self_58 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1458310_Self_58, field_40, 0x40);
void Unk_1459340(void*, u32);
void Unk_14585a0(void*, u32);

// 0x7101458310
void Unk_243d5a8_80::Unk_1458310(u32 a0) {
    Unk_1458310_Self_58* p0 = field_58;
    Unk_1459340(p0, a0);
    Unk_14585a0(p0, a0);
    p0->field_40 = a0;
}
