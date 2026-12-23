// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_14e6550_Self_408 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_14e6550_Self_408, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e6550_Self_408, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14e6550_Self_408, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e6550_Self_408, field_1c, 0x1c);
struct Unk_14e6550_Self {
    u64 _0[0x81];
    Unk_14e6550_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e6550_Self, field_408, 0x408);
struct Unk_14e6550_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e6550_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e6550_Arg1, field_4, 0x4);
void Unk_14e8900(Unk_239a418*, bool);
void Unk_14e65e0(void*, u32, u32, bool);

// 0x71014e6550
void Unk_14e6550(u64 a0, void* a1, bool a2, bool a3) {
    Unk_14e6550_Arg1* p1_ = static_cast<Unk_14e6550_Arg1*>(a1);
    if (a3) {
        Unk_14e8900(reinterpret_cast<Unk_239a418*>(a0), false);
    }
    Unk_14e6550_Self_408* p0 = reinterpret_cast<Unk_14e6550_Self*>(a0)->field_408;
    u32 v0 = p0->field_8;
    u32 v1 = p0->field_1c;
    u32 v2 = p1_->field_0;
    u32 v5;
    if (v1 != 0) {
        u32 v3 = p0->field_10;
        u32 v4 = p1_->field_4;
        v5 = v4 + v3 * v2;
        p0->field_8 = v5;
        if (!a2) {
            return;
        }
        Unk_14e65e0(reinterpret_cast<void*>(a0), v5, v0, false);
        return;
    }
    u32 v6 = p1_->field_4;
    u32 v7 = p0->field_c;
    v5 = v2 + v7 * v6;
    p0->field_8 = v5;
    if (!a2) {
        return;
    }
    Unk_14e65e0(reinterpret_cast<void*>(a0), v5, v0, false);
}
