// Scope: common
#include <algorithm>
#include <iterator>

#include <types.h>

#include "unsorted/Unk_1127d00.h"

// 0x7101127fc0
Unk_1127d00_Entry* Unk_1127d00_Owner::Unk_1127fc0(u64 hash) {
    for (Unk_1127d00_Entry& entry : field_80) {
        if (entry.field_0 == hash && entry.field_10.field_0 != 0)
            return &entry;
    }
    return field_80 + 16;
}
