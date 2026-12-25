// Scope: common
#include <algorithm>

#include "unsorted/Unk_b67dd0_Entries.h"

struct Unk_b67ed0_Self : Unk_b67dd0_Self {};

// The index of an entry to use: a free one, or else the one that hasn't been held for the longest.
// 0x7100b677f0
s32 Unk_b677f0(Unk_b67ed0_Self* self) {
    const s32 none = Unk_1f234c0;
    s32 found = none;
    for (s32 i = 0; i < self->field_8; ++i) {
        const Unk_b67dd0_Entry& entry = (*self->field_38)[i];
        if (entry.Unk_Set() && !entry.field_18) {
            found = i;
            break;
        }
    }
    if (found != none)
        return found;
    found = none;
    for (s32 i = 0; i < self->field_8; ++i) {
        const Unk_b67dd0_Entry& entry = (*self->field_38)[i];
        if (!entry.Unk_Set() || entry.field_1c > 0)
            continue;
        if (found == none)
            found = i;
        else if (entry.field_20 > (*self->field_38)[found].field_20)
            found = i;
    }
    return found;
}

// 0x7100b67ed0
void Unk_b67ed0(Unk_b67ed0_Self* self, s32 index) {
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
