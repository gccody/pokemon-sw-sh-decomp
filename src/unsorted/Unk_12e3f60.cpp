// Scope: common
// The ribbons of the summary app (game/status): 0x71012e3f60 lists the ribbons
// a Pokemon has, sorted by the ribbon table's `showNum`, with std::sort's
// libc++ instances (__sort, __sort3, __sort4, __sort5 and
// __insertion_sort_incomplete, 0x71012e5470-0x71012e7010).
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include <types.h>

#include "unsorted/Unk_12e3f60.h"
#include "unsorted/Unk_7a4ba0.h"

struct Unk_769040;
struct Unk_7690a0;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_24454f0_List;

void* Unk_12d2130(void* list);
bool Unk_769040_call(const Unk_769040* pokemon, u32 ribbon);
u8 Unk_7690a0_call(const Unk_7690a0* pokemon);
void Unk_14e1a30(u64 pane, bool shown);
void Unk_14edac0(Unk_24454f0_List* list);
void Unk_14eead0(void* list, u32 index, u32);
void Unk_14f1840_set(Unk_14f1840* list, u32 cursor, bool);
void Unk_14f1850_setField79c(Unk_14f1850* list, u32 first);
void Unk_14f1870(void* list, void* entries);

inline void Unk_SetEntries(void* list, Unk_239a418_Ref<Unk_7a4ba0_List> entries) {
    Unk_14f1870(list, &entries);
}

using Unk_7a4ba0_Iter = Unk_6b8610_Iter<Unk_7a4ba0_Entry>;

inline Unk_7a4ba0_Iter Unk_Begin(Unk_6b8610_Table<Unk_7a4ba0_Entry>& table) {
    return Unk_7a4ba0_Iter(table.m_data);
}

inline Unk_7a4ba0_Iter Unk_End(Unk_6b8610_Table<Unk_7a4ba0_Entry>& table) {
    return Unk_7a4ba0_Iter(table.m_data + table.m_size);
}

// Drops the entries from `first` to the end.
inline void Unk_EraseFrom(Unk_6b8610_Table<Unk_7a4ba0_Entry>& table, const Unk_7a4ba0_Iter& first) {
    const Unk_7a4ba0_Iter last = Unk_End(table);
    if (first != last)
        table.m_size -= last.ptr - first.ptr;
}

// Marks every entry, and drops the marked ones.
inline void Unk_RemoveEntries(Unk_12e3f60* self) {
    const u32 count = self->field_5e8->field_a0.m_size;
    if (count == 0)
        return;
    for (u32 i = 0; i < count; ++i)
        self->field_5e8->field_a0[i].field_4 = true;
    Unk_6b8610_Table<Unk_7a4ba0_Entry>& table = self->field_5e8->field_a0;
    Unk_EraseFrom(table, std::remove_if(Unk_Begin(table), Unk_End(table),
                                        [](Unk_7a4ba0_Entry entry) { return entry.field_4; }));
}

inline void Unk_SetVisible(Unk_14aad40_Part* part, bool shown) {
    part->field_58_0 = shown;
}

// 0x71012e3f60
void Unk_12e3f60::Unk_12e3f60_Sort() {
    Unk_RemoveEntries(this);
    field_6700 = 0xff;
    void* pokemon = Unk_12d2130(field_5d8);
    s32 count = 0;
    for (u32 i = 0; i < 98; ++i) {
        if (Unk_769040_call(static_cast<const Unk_769040*>(pokemon), i)) {
            if (Unk_7690a0_call(static_cast<const Unk_7690a0*>(pokemon)) != 0xff &&
                i == Unk_7690a0_call(static_cast<const Unk_7690a0*>(pokemon)))
                field_6700 = count;
            field_608[count] = i;
            ++count;
        }
    }
    std::sort(field_608, field_608 + count, [this](const s32& a, const s32& b) {
        Unk_1106320_Node table = field_798.Unk_11063e0("ribbon_table");
        s32 a_num = table.Unk_1106320(a).Unk_11063e0("showNum").Unk_11065b0(0);
        s32 b_num = table.Unk_1106320(b).Unk_11063e0("showNum").Unk_11065b0(0);
        return a_num < b_num;
    });
    for (s32 i = 0; i < count; ++i)
        Unk_7a4ba0_Append(field_5e8, i);
    if (field_6700 != 98) {
        for (s32 i = 0; i < count; ++i) {
            if (field_608[i] == field_6700) {
                field_6700 = i;
                break;
            }
        }
    }
    Unk_SetEntries(field_5f0, Unk_239a418_Ref<Unk_7a4ba0_List>(field_5e8));
    Unk_14f1840_set(static_cast<Unk_14f1840*>(field_5f0), 0, false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(field_5f0), 0);
    Unk_14edac0(static_cast<Unk_24454f0_List*>(field_5f0));
    Unk_14e1a30(reinterpret_cast<u64>(field_5f0), true);
    field_5e0->field_58_0 = false;
    Unk_14e1a30(reinterpret_cast<u64>(field_5f8), true);
    Unk_14e1a30(reinterpret_cast<u64>(field_600), true);
    Unk_SetVisible(field_6708, count == 0);
    Unk_14eead0(field_5f0, field_6700 == 0xff ? 0 : field_6700, 0);
}
