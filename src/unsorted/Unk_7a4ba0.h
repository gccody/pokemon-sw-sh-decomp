#pragma once
// The entries of the UI's list views: an object with a table of numbers, each
// with a flag, that the makers of src/unsorted/Unk_7a41b0.cpp return.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_6b8610.h"

struct Unk_7a4ba0_Entry {
    explicit Unk_7a4ba0_Entry(u32 number) : field_0(number), field_4(false) {}

    u32 field_0;
    bool field_4;
};
PKMN_SIZE_ASSERT(Unk_7a4ba0_Entry, 0x8);

// An insertion into a full table (src/unsorted/Unk_6b8610.cpp): the iterator of
// the new entry.
Unk_6b8610_Iter<Unk_7a4ba0_Entry> Unk_7a4ba0(void* table, void* position, u64 count, void* value);

// Adds an entry at the end.
inline void Unk_7a4ba0_PushBack(Unk_6b8610_Table<Unk_7a4ba0_Entry>& table,
                                const Unk_7a4ba0_Entry& value) {
    if (__builtin_expect(table.m_size < table.m_capacity, 1)) {
        table.Construct(table.m_data + table.m_size, value);
        ++table.m_size;
    } else {
        Unk_6b8610_Iter<Unk_7a4ba0_Entry> position(table.m_data + table.m_size);
        Unk_7a4ba0(&table, &position, 1, const_cast<Unk_7a4ba0_Entry*>(&value));
    }
}

struct Unk_7a4ba0_List : Unk_239a418 {
    u8 _60[0x40];
    Unk_6b8610_Table<Unk_7a4ba0_Entry> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7a4ba0_List, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_7a4ba0_List, 0x100);

// Adds an entry of that number.
inline void Unk_7a4ba0_Append(Unk_7a4ba0_List* list, u32 number) {
    Unk_7a4ba0_PushBack(list->field_a0, Unk_7a4ba0_Entry(number));
}

// A list with room for `room` entries, by one of the makers.
using Unk_7a4ba0_Maker = Unk_7a4ba0_List*(void*,
                                          Unk_239a418_Allocator* allocator,
                                          u32& room,
                                          Unk_239a418_Allocator*& entries);
inline Unk_239a418_Ref<Unk_7a4ba0_List> Unk_7a4ba0_Make(Unk_7a4ba0_Maker* make,
                                                        Unk_239a418_Allocator* allocator,
                                                        u32& room) {
    Unk_New maker;
    Unk_239a418_Allocator* entries = allocator;
    return Unk_239a418_Ref<Unk_7a4ba0_List>(make(&maker, allocator, room, entries));
}
