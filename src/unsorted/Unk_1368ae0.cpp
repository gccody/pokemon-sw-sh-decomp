// Scope: common
// Unk_2432458 (src/unsorted/Unk_1366680.h): queries of its tables by id.
// Placeholder names: rename once the class is known.
#include "unsorted/Unk_13682d0.h"

// 0x7100786a40: the kind of an id.
s32 Unk_786a40(u32 value, u32 arg1);
// 0x7100786b60 (a tail call; its callers here take a u16)
u16 Unk_786b60_call(u32 index);

// The entry of `id` in `table`, or its first free entry if there's none;
// null if neither.
static inline Unk_1366540_Entry* FindSlot(Unk_1366540_Entry* table, u32 count, u16 id) {
    u32 slot = -1;
    for (u32 i = 0; i < count; i++) {
        if (table[i].field_0 == id) {
            slot = i;
            break;
        }
        if (table[i].field_0 == 0 && slot == static_cast<u32>(-1))
            slot = i;
    }
    if (slot == static_cast<u32>(-1))
        return nullptr;
    return &table[slot];
}

// 0x7101368ae0: false if `id` (not 0) is in its kind's table.
bool Unk_1368ae0(Unk_239a418* self, s32 id) {
    if (id == 0)
        return false;
    u32 count;
    Unk_1366540_Entry* table = Unk_13682d0_GetTable(static_cast<Unk_2432458*>(self),
                                                    Unk_786a40(static_cast<u16>(id), 0xe), &count);
    if (table == nullptr)
        return true;
    Unk_1366540_Entry* entry = FindSlot(table, count, id);
    if (entry == nullptr)
        return true;
    return entry->field_0 != id;
}

// The value of the entry of the id Unk_786b60_call gives for `index`, or of
// its first free entry if there's none; 0 for index 0 or with neither.
static inline u32 GetValue(Unk_2432458* self, u32 index) {
    if (index == 0)
        return 0;
    u16 id = Unk_786b60_call(index);
    u32 count;
    Unk_1366540_Entry* table = Unk_13682d0_GetTable(self, Unk_786a40(id, 0xe), &count);
    if (table == nullptr)
        return 0;
    const Unk_13682d0_Entry* entries = reinterpret_cast<const Unk_13682d0_Entry*>(table);
    u32 slot = -1;
    for (u32 i = 0; i < count; i++) {
        if (entries[i].field_0 == id)
            return entries[i].field_0_15;
        if (entries[i].field_0 == 0 && slot == static_cast<u32>(-1))
            slot = i;
    }
    if (slot == static_cast<u32>(-1))
        return 0;
    return entries[slot].field_0_15;
}

// 0x7101368cb0: true if the entry of any of the ids of indices 1 to 26 has a
// value.
bool Unk_1368cb0(Unk_2432458* self) {
    for (u32 i = 0; i < 27; i++) {
        if (GetValue(self, i) != 0)
            return true;
    }
    return false;
}
