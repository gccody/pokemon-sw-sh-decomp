// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_14e6d90_Self_408 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_14e6d90_Self_408, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14e6d90_Self_408, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e6d90_Self_408, field_1c, 0x1c);
struct Unk_14e6d90_Self {
    u64 _0[0x81];
    Unk_14e6d90_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e6d90_Self, field_408, 0x408);
struct Unk_14e6d90_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e6d90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e6d90_Arg1, field_4, 0x4);
void Unk_14f45e0(void*, u32, u64);

// 0x71014e6d90
void Unk_14e6d90(u64 a0, const Unk_14e62c0_Cell& a1, u32 a2) {
    Unk_14e6d90_Self_408* p0 = reinterpret_cast<Unk_14e6d90_Self*>(a0)->field_408;
    u32 v0 = p0->field_1c;
    u32 v1 = reinterpret_cast<Unk_14e6d90_Arg1*>(const_cast<Unk_14e62c0_Cell*>(&a1))->field_0;
    if (v0 != 0) {
        u32 v2 = p0->field_10;
        u32 v3 = reinterpret_cast<Unk_14e6d90_Arg1*>(const_cast<Unk_14e62c0_Cell*>(&a1))->field_4;
        Unk_14f45e0(p0, v3 + v2 * v1, static_cast<u64>(a2 & 1));
        return;
    }
    u32 v4 = reinterpret_cast<Unk_14e6d90_Arg1*>(const_cast<Unk_14e62c0_Cell*>(&a1))->field_4;
    u32 v5 = p0->field_c;
    Unk_14f45e0(p0, v1 + v5 * v4, static_cast<u64>(a2 & 1));
}
