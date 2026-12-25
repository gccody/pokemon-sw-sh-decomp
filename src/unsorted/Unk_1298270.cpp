// Scope: common
// The list of jobs, filled from a table of 0x30-byte entries and sorted by a
// priority computed from each entry's state. std::sort's libc++ instances for
// the comparator (__sort, __sort3, __sort4, __sort5 and
// __insertion_sort_incomplete, 0x7101299fb0-0x710129dfc0) are emitted here.
#include "unsorted/Unk_1298270.h"

#include <algorithm>

class Unk_2432938 {
public:
    void Unk_1373710(s32 id, u8 state);
};

// The time now, in seconds.
s64 Unk_12a3c50();

// 0x7101298270
void Unk_1298270_Jobs::Unk_1298270(bool sort) {
    Unk_239a418_Ref<Unk_13736e0_Owner> owner = Unk_24ba4e0->field_268;
    s32 count = 0;
    for (s32 id = 0; id < 167; id++) {
        const Unk_13736e0_Entry* entry = Unk_13736e0(owner.m_ptr, id);
        if (entry->field_0 != 0 && entry->field_0 != 4 && entry->field_0 != 5)
            field_140[count++] = id;
    }
    if (sort) {
        std::sort(field_140, field_140 + count, [this, owner](s32 a, s32 b) {
            u32 pa = Priority(a);
            u32 pb = Priority(b);
            if (pa == pb)
                return a < b;
            return pa > pb;
        });
    }
    field_3dc = count;
}

// 0x71012996a0 (Shield 0x71012996d0)
u32 Unk_1298270_Jobs::Unk_12996a0(bool sort) {
    Unk_239a418_Ref<Unk_13736e0_Owner> owner = Unk_24ba4e0->field_268;
    s64 now = Unk_12a3c50();
    s32 count = 0;
    for (s32 i = 0; i < field_3dc; i++) {
        const s32& id = field_140[i];
        const Unk_13736e0_Entry* entry = Unk_13736e0(owner.m_ptr, id);
        if (entry->field_0 == 2 && now - entry->field_8 >= entry->field_18 * 3600) {
            reinterpret_cast<Unk_2432938*>(owner.m_ptr)->Unk_1373710(id, 3);
            count++;
        }
    }
    if (count > 0 && sort)
        Unk_1298270(true);
    return count;
}
