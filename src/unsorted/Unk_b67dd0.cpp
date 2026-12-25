// Scope: common
#include <algorithm>
#include <cstdlib>

#include <types.h>

struct Unk_b67dd0_Entry {
    u8 _0[0x18];
    bool field_18;
    s32 field_1c;
    s32 field_20;
    u8 _24[4];
};
PKMN_SIZE_ASSERT(Unk_b67dd0_Entry, 0x28);

struct Unk_b67dd0_Entries {
    Unk_b67dd0_Entry* begin() { return field_40; }
    Unk_b67dd0_Entry* end() { return field_40 + field_48; }
    Unk_b67dd0_Entry& operator[](u64 index) {
        if (index >= field_48)
            abort();
        return field_40[index];
    }

    u8 _0[0x40];
    Unk_b67dd0_Entry* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b67dd0_Entries, field_40, 0x40);

struct Unk_b67dd0_Self {
    u8 _0[8];
    s32 field_8;
    u8 _c[0x2c];
    Unk_b67dd0_Entries* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b67dd0_Self, field_38, 0x38);

// 0x7100b67dd0
void Unk_b67dd0(Unk_b67dd0_Self* self, s32 index) {
    if (index < 0 || index >= self->field_8)
        return;
    Unk_b67dd0_Entry& entry = (*self->field_38)[index];
    --entry.field_1c;
    if (entry.field_1c < 0)
        entry.field_1c = 0;
    if (entry.field_1c > 0)
        return;
    for (Unk_b67dd0_Entry& other : *self->field_38) {
        if (other.field_18 && other.field_1c <= 0)
            ++other.field_20;
    }
    std::for_each(self->field_38->begin(), self->field_38->end(),
                  [limit = self->field_8 * 4](Unk_b67dd0_Entry& other) {
                      if (other.field_18 && other.field_20 > limit)
                          other.field_20 = limit;
                  });
}
