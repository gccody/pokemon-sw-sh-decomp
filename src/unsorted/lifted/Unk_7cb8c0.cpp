// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb8c0_Self_88;
struct Unk_7cb8c0_Self {
    u64 _0[0x11];
    Unk_7cb8c0_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x20];
    u8 field_174;
};
PKMN_OFFSET_ASSERT(Unk_7cb8c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb8c0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7cb8c0_Self, field_174, 0x174);
struct Unk_7cb8c0_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7cb8c0_Self_88, field_3a5, 0x3a5);
u32 Unk_7fbd00(u32, u8, u32, u8);

// 0x71007cb8c0
u8 Unk_7cb8c0(u64 a0, u32 a1) {
    return Unk_7fbd00(reinterpret_cast<Unk_7cb8c0_Self*>(a0)->field_150,
                      reinterpret_cast<Unk_7cb8c0_Self*>(a0)->field_88->field_3a5,
                      reinterpret_cast<Unk_7cb8c0_Self*>(a0)->field_174, static_cast<u8>(a1));
}
