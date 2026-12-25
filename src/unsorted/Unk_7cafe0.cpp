// Scope: common
#include <types.h>
struct Unk_7eef40;
struct Unk_7cafe0_Self_88 {
    u64 _0[0x147];
    u64 field_a38;
};
PKMN_OFFSET_ASSERT(Unk_7cafe0_Self_88, field_a38, 0xa38);
struct Unk_7cafe0_Self {
    u64 _0[0x11];
    Unk_7cafe0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7cafe0_Self, field_88, 0x88);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_1379a10(u64, u32);

// 0x71007cafe0
bool Unk_7cafe0(u64 a0, u64 a1) {
    u16 r0 = Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(a1));
    u64 v0 = reinterpret_cast<Unk_7cafe0_Self*>(a0)->field_88->field_a38;
    if (v0 == 0) {
        return false;
    }
    return Unk_1379a10(v0, r0);
}
