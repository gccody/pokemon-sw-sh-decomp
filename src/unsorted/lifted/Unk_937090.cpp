// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_937090_Self {
    u8 _0[0x20];
    u64 field_20;
    u8 _28[0x1b0];
    u8 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_937090_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_937090_Self, field_1d8, 0x1d8);
struct Unk_9370d0_Self {
    u8 _0[0x28];
    u64 field_28;
    u8 _30[0x188];
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_9370d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9370d0_Self, field_1b8, 0x1b8);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a30(u64, bool);

// 0x7100937090
void Unk_937090(u64 a0) {
    reinterpret_cast<Unk_937090_Self*>(a0)->field_1d8 = 1;
    u64 v0 = reinterpret_cast<Unk_937090_Self*>(a0)->field_20;
    u64 l0;
    l0 = 0;
    Unk_14e6550(v0, &l0, 1, 1);
}

// 0x71009370d0
void Unk_9370d0(u64 a0) {
    Unk_14e1a30(reinterpret_cast<Unk_9370d0_Self*>(a0)->field_28,
                reinterpret_cast<Unk_9370d0_Self*>(a0)->field_1b8 != 0);
}
