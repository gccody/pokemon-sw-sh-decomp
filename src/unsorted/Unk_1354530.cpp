// Scope: common
// Puts a place in the boxes into a team, taking it out of the slot of that team it was in
// (returned, 6 for none)
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_1354530_Self {
    u8 _0[0x524];
    // The places in the boxes that the teams are made of: the slot, the box above it.
    u16 field_524[6][6];
};
PKMN_OFFSET_ASSERT(Unk_1354530_Self, field_524, 0x524);

static inline u32 Unk_Find(const Unk_1354530_Self* self, u32 team, u32 box, u32 slot) {
    for (u32 i = 0; i < 6; ++i) {
        const u16 place = self->field_524[team][i];
        if (place >> 8 == box && (place & 0xff) == slot)
            return i;
    }
    return 6;
}
// 0x7101354530
u32 Unk_1354530(u64 a0, u32 team, u32 index, u32 box, u32 slot) {
    Unk_1354530_Self* self = reinterpret_cast<Unk_1354530_Self*>(a0);
    if (team > 5 || index > 5 || box > 31 || slot > 29)
        return 6;
    const u32 was = Unk_Find(self, team, box, slot);
    if (was != 6)
        self->field_524[team][was] = 0xffff;
    self->field_524[team][index] = (box << 8) + slot;
    return was;
}
