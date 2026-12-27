// Scope: common
// Whether the Battle Tower's view (src/unsorted/unk_8bf520/Unk_8e7dd0.h) shows
// a gauge. Placeholder names: rename once the class is known.
#include "unsorted/unk_8bf520/Unk_8e7dd0.h"

// 0x71008e38b0: whether one of the two counts is one of those with a gauge.
bool Unk_8e38b0(Unk_23bcc08_Counts* counts) {
    if (counts->field_0.field_0 - 3 < 8)
        return true;
    u32 value = counts->field_10.field_0;
    switch (value) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            return true;
        case 0:
        case 1:
        case 2:
            return false;
        default:
            return false;
    }
}
