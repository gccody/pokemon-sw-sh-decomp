// Scope: common
// Unk_2432458 (src/unsorted/Unk_1366680.h), going on from Unk_1366680.cpp: its
// tables' entries found, added to, taken from and moved. An entry is an id
// and how many of it there are, 999 at most. Placeholder names: rename once
// the class is known.
#include <utility>

#include <types.h>

#include "unsorted/Unk_1366680.h"
#include "unsorted/Unk_13682d0.h"

u32 Unk_786a40(u32 id, u32 param);

namespace {

inline Unk_13682d0_Entry* GetTable(Unk_2432458* self, s32 kind, u32* count) {
    return reinterpret_cast<Unk_13682d0_Entry*>(Unk_13682d0_GetTable(self, kind, count));
}

// The entry of `id`, or the first empty one: null if there's neither.
inline Unk_13682d0_Entry* FindOrEmpty(Unk_13682d0_Entry* table, u32 count, u32 id) {
    u32 empty = static_cast<u32>(-1);
    for (u32 i = 0; i < count; i++) {
        if (table[i].field_0 == id)
            return &table[i];
        if (table[i].field_0 == 0 && empty == static_cast<u32>(-1))
            empty = i;
    }
    if (empty == static_cast<u32>(-1))
        return nullptr;
    return &table[empty];
}

// The same into `entry`: false if there's neither. (Unk_1367890's: the others
// match only with the one above.)
inline bool FindOrEmpty(Unk_13682d0_Entry* table, u32 count, u32 id, Unk_13682d0_Entry** entry) {
    u32 empty = static_cast<u32>(-1);
    for (u64 i = 0; i < count; i++) {
        if (table[i].field_0 == id) {
            *entry = &table[i];
            return true;
        }
        if (table[i].field_0 == 0 && empty == static_cast<u32>(-1))
            empty = i;
    }
    if (empty == static_cast<u32>(-1))
        return false;
    *entry = &table[empty];
    return true;
}

// Adds `n` of `id`, up to 999; a new entry gets the flag.
inline bool Add(Unk_13682d0_Entry* table, u32 count, u16 id, u16 n, bool flag) {
    Unk_13682d0_Entry* entry = FindOrEmpty(table, count, id);
    if (entry == nullptr)
        return false;
    if (entry->field_0 == id) {
        if (entry->field_0_15 + 1u < 1000) {
            u32 sum = entry->field_0_15 + n;
            entry->field_0_15 = sum < 999 ? sum : 999;
            return true;
        }
        return false;
    }
    entry->field_0 = id;
    if (n > 999)
        entry->field_0_15 = 999;
    else
        entry->field_0_15 = n;
    if (flag)
        entry->field_0_30 = 1;
    entry->field_0_31 = 0;
    return true;
}

// Whether there's room for `n` more of `id`.
inline bool HasRoom(Unk_13682d0_Entry* table, u32 count, u16 id, u16 n) {
    Unk_13682d0_Entry* entry = FindOrEmpty(table, count, id);
    if (entry == nullptr)
        return false;
    if (entry->field_0 == id && entry->field_0_15 + n >= 1000u)
        return false;
    return true;
}

// Whether there are at least `n` of `id`.
inline bool Has(Unk_13682d0_Entry* table, u32 count, u16 id, u16 n) {
    Unk_13682d0_Entry* entry;
    if (FindOrEmpty(table, count, id, &entry) && entry->field_0 == id && entry->field_0_15 >= n)
        return true;
    return false;
}

}  // namespace

// 0x7101366fa0: where `id` is in the table of `kind`, -1 if it isn't.
s32 Unk_1366fa0(Unk_2432458* self, u32 kind, u32 id) {
    u16 id16 = id;
    if (id16 == 0)
        return -1;
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, kind, &count);
    if (table == nullptr)
        return -1;
    for (u32 i = 0; i < count; i++) {
        if (table[i].field_0 == id16)
            return i;
    }
    return -1;
}

// 0x7101367100: adds `n` of `id`: false if there's no room.
bool Unk_1367100(Unk_2432458* self, u16 id, u16 n, bool flag) {
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, Unk_786a40(id, 0xe), &count);
    if (table == nullptr)
        return false;
    return Add(table, count, id, n, flag);
}

// 0x7101367350: whether there's room for `n` more of `id`.
bool Unk_1367350(Unk_2432458* self, u16 id, u16 n) {
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, Unk_786a40(id, 0xe), &count);
    if (table == nullptr || !HasRoom(table, count, id, n))
        return false;
    return true;
}

// 0x7101367510: takes `n` of `id` away: false if there aren't as many. What's left of an
// entry that ran out goes behind the entries that hold something.
bool Unk_1367510(Unk_2432458* self, u16 id, u16 n) {
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, Unk_786a40(id, 0xe), &count);
    if (table == nullptr)
        return false;
    Unk_13682d0_Entry* entry = FindOrEmpty(table, count, id);
    if (entry != nullptr && entry->field_0 == id && entry->field_0_15 >= n) {
        entry->field_0_15 -= n;
        if (entry->field_0_15 == 0) {
            entry->field_0_30 = 0;
            entry->field_0_31 = 0;
            u32 count2;
            Unk_13682d0_Entry* table2 = GetTable(self, Unk_786a40(id, 0xe), &count2);
            for (s32 i = 0; i < static_cast<s32>(count2 - 1); i++) {
                for (u32 j = i + 1; j < count2; j++) {
                    if (table2[i].field_0_15 == 0)
                        std::swap(table2[i], table2[j]);
                }
            }
        }
        return true;
    }
    return false;
}

// 0x7101367890: whether there are at least `n` of `id`.
bool Unk_1367890(Unk_2432458* self, u16 id, u16 n) {
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, Unk_786a40(id, 0xe), &count);
    if (table == nullptr)
        return false;
    return Has(table, count, id, n);
}

// 0x7101367a30: how many of `id` there are.
u32 Unk_1367a30(Unk_2432458* self, u16 id) {
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, Unk_786a40(id, 0xe), &count);
    if (table == nullptr)
        return 0;
    Unk_13682d0_Entry* entry = FindOrEmpty(table, count, id);
    if (entry == nullptr)
        return 0;
    return entry->field_0_15;
}

// 0x7101367bc0: moves an entry of the table of `kind` to another place in it.
void Unk_1367bc0(Unk_2432458* self, u32 kind, u32 from, u32 to) {
    if (from == to)
        return;
    u32 count;
    Unk_13682d0_Entry* table = GetTable(self, kind, &count);
    if (table == nullptr || from >= count || to >= count)
        return;
    Unk_13682d0_Entry entry = table[from];
    if (from < to) {
        for (u32 i = from; i < to; i++)
            table[i] = table[i + 1];
    } else {
        for (s32 i = from; i > static_cast<s32>(to); i--)
            table[i] = table[i - 1];
    }
    table[to] = entry;
}
