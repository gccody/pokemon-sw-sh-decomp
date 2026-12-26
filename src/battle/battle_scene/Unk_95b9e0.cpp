// Scope: common
//
// Whether the battle scene has an entry for what it's at. Placeholder names: rename once the class
// is known.
#include <types.h>

#include <unordered_map>

struct Unk_95b9e0_Self {
    u8 _0[0x1734];
    bool field_1734;
    u8 _1735[0x1760 - 0x1735];
    s32 field_1760;
    u8 _1764[0x1d70 - 0x1764];
    std::unordered_map<u64, s32> field_1d70;
    u8 _1d98[0x1dc8 - 0x1d98];
    u64 field_1dc8;
};
PKMN_OFFSET_ASSERT(Unk_95b9e0_Self, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_95b9e0_Self, field_1d70, 0x1d70);
PKMN_OFFSET_ASSERT(Unk_95b9e0_Self, field_1dc8, 0x1dc8);

// 0x710095b9e0
// NON_MATCHING: the original's ways out share two returns; here each has its own.
bool Unk_95b9e0(Unk_95b9e0_Self* self) {
    if (self->field_1734)
        return false;
    if (self->field_1d70.count(self->field_1dc8) == 0)
        return false;
    if (self->field_1d70.find(self->field_1dc8)->second < 0)
        return false;
    return self->field_1760 == 0;
}
