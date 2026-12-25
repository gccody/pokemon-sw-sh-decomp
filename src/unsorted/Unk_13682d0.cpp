// Scope: common
// Unk_2432458 (src/unsorted/Unk_1366680.h): reordering its tables' entries.
// Placeholder names: rename once the class is known.
#include <algorithm>
#include <utility>

#include "unsorted/Unk_13682d0.h"

// A list of 16-bit ids (src/unsorted/leaf/Unk_14b9630.cpp).
struct Unk_14b9630;
// 0x71014b9630: the list's size.
u32 Unk_14b9630_get(const Unk_14b9630* self);
// 0x71014b9600: the id at `index`, 0 past the end.
u32 Unk_14b9600(const Unk_14b9630* self, u32 index);
// 0x7100786c50 (a byte load; callers here compare all 32 bits, unsigned)
u32 Unk_786c50(u16 id);
// 0x7100786cd0 (a tail call; its result is compared as a u16)
u16 Unk_786cd0_call(u8 value);

// A view of an id's entry (src/unsorted/unk_761f70/Unk_786130.cpp).
struct Unk_7863b0_Accessor {
    const void* field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_7863b0_Accessor, 0x10);
// 0x71007863b0
void Unk_7863b0(Unk_7863b0_Accessor* self, u32 id);
// 0x7100786410
void Unk_786410(Unk_7863b0_Accessor* self);
// 0x7100786fe0, named over a self type of its own
// (src/unsorted/leaf/Unk_782c90.cpp).
struct Unk_786fe0;
u32 Unk_786fe0_get(const Unk_786fe0* self);

// 0x7101366cd0: tidies the table of `kind` and gives its count of entries.
u32 Unk_1366cd0(Unk_2432458* self, s32 kind);

// Moves the entry at `from` of the table of `kind` to `to`, shifting the
// ones between.
static inline void MoveEntry(Unk_2432458* self, s32 kind, u32 from, u32 to) {
    if (from == to)
        return;
    u32 count;
    Unk_1366540_Entry* table = Unk_13682d0_GetTable(self, kind, &count);
    if (table == nullptr)
        return;
    if (from >= count || to >= count)
        return;
    Unk_1366540_Entry entry = table[from];
    if (from < to) {
        for (u32 i = from; i < to; i++)
            table[i] = table[i + 1];
    } else {
        for (s32 i = from; i > static_cast<s32>(to); i--)
            table[i] = table[i - 1];
    }
    table[to] = entry;
}

// 0x7101367de0: moves the entries of `kind` with an id and their flag at bit 30
// to the front, in their order.
void Unk_1367de0(Unk_2432458* self, s32 kind) {
    u32 count;
    const Unk_13682d0_Entry* table =
        reinterpret_cast<const Unk_13682d0_Entry*>(Unk_13682d0_GetTable(self, kind, &count));
    u32 moved = 0;
    for (u32 i = 0; i < count; i++) {
        if (table[i].field_0 != 0 && table[i].field_0_30) {
            MoveEntry(self, kind, i, moved);
            moved++;
        }
    }
}

// 0x71013682d0: moves the flagged entries of `kind` with an id to the front,
// in their order.
void Unk_13682d0(Unk_2432458* self, s32 kind) {
    u32 count;
    const Unk_13682d0_Entry* table =
        reinterpret_cast<const Unk_13682d0_Entry*>(Unk_13682d0_GetTable(self, kind, &count));
    u32 moved = 0;
    for (u32 i = 0; i < count; i++) {
        if (table[i].field_0_31 && table[i].field_0 != 0) {
            MoveEntry(self, kind, i, moved);
            moved++;
        }
    }
}

// 0x71013687b0: sorts the entries of `kind` by their ids' Unk_786c50.
void Unk_13687b0(Unk_2432458* self, s32 kind) {
    u32 count = Unk_1366cd0(self, kind);
    u32 size;
    Unk_1366540_Entry* table = Unk_13682d0_GetTable(self, kind, &size);
    std::sort(table, table + count, [](const Unk_1366540_Entry& a, const Unk_1366540_Entry& b) {
        return Unk_786c50(a.field_0) < Unk_786c50(b.field_0);
    });
}

// The Unk_786fe0_get of an id's entry.
static inline u32 GetKey(u16 id) {
    Unk_7863b0_Accessor accessor;
    Unk_7863b0(&accessor, id);
    u32 key = Unk_786fe0_get(reinterpret_cast<const Unk_786fe0*>(&accessor));
    Unk_786410(&accessor);
    return key;
}

// 0x7101368850: sorts the entries of `kind` by their entries' Unk_786fe0_get.
void Unk_1368850(Unk_2432458* self, s32 kind) {
    u32 count = Unk_1366cd0(self, kind);
    u32 size;
    Unk_1366540_Entry* table = Unk_13682d0_GetTable(self, kind, &size);
    std::sort(table, table + count, [](const Unk_1366540_Entry& a, const Unk_1366540_Entry& b) {
        return GetKey(a.field_0) < GetKey(b.field_0);
    });
}

// 0x71013688f0: moves the entries whose id is in the list to the front of
// `table`, in the list's order. True if any moved.
bool Unk_13688f0(void* /*self*/, Unk_14b9630* const* list, Unk_1366540_Entry* table, u32 count) {
    u32 i = 0;
    u32 moved = 0;
    for (; i < Unk_14b9630_get(*list); i++) {
        u32 id = Unk_14b9600(*list, i);
        for (u32 j = 0; j < count; j++) {
            if (table[j].field_0 != 0 && table[j].field_0 == id) {
                std::swap(table[j], table[moved]);
                moved++;
                break;
            }
        }
    }
    return moved != 0;
}

// 0x71013689d0: as Unk_13688f0, but matching the list's ids against what
// Unk_786cd0_call gives for each entry's Unk_786c50.
bool Unk_13689d0(void* /*self*/, Unk_14b9630* const* list, Unk_1366540_Entry* table, u32 count) {
    u32 moved = 0;
    for (u32 i = 0; i < Unk_14b9630_get(*list); i++) {
        u32 id = Unk_14b9600(*list, i);
        for (u32 j = 0; j < count; j++) {
            u32 value = Unk_786c50(table[j].field_0);
            if (value == static_cast<u32>(-1))
                continue;
            if (id == Unk_786cd0_call(value)) {
                std::swap(table[j], table[moved]);
                moved++;
                break;
            }
        }
    }
    return moved != 0;
}
