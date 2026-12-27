// Scope: common
// Two objects that refill a list's table: as many empty entries as the source
// says there are, then the list's view is told (when there is any entry).
// Placeholder names.
#include "unsorted/Unk_6b8610.h"

struct Unk_f70e90_Entry {
    u32 field_0;
    bool field_4;
};

struct Unk_f70e90_Entries : Unk_6b8610_Table<Unk_f70e90_Entry> {
    void RemoveAll() {
        if (m_size != 0)
            m_size -= (m_data + m_size) - m_data;
    }
    void Add(const Unk_f70e90_Entry& value);
};

Unk_6b8610_Iter<Unk_f70e90_Entry> Unk_a91e20(void*, void*, u64, void*);

inline void Unk_f70e90_Entries::Add(const Unk_f70e90_Entry& value) {
    // Boost.Container's vector marks the room as likely too.
    if (__builtin_expect(m_size < m_capacity, 1)) {
        Construct(m_data + m_size, value);
        ++m_size;
    } else {
        Unk_6b8610_Iter<Unk_f70e90_Entry> end(m_data + m_size);
        Unk_a91e20(this, &end, 1, const_cast<Unk_f70e90_Entry*>(&value));
    }
}

struct Unk_f70e90_List {
    u8 _0[0xa0];
    Unk_f70e90_Entries field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f70e90_List, field_a0, 0xa0);

struct Unk_f70e90_Source {
    virtual u32 vf0();
};

struct Unk_f70e90_Self {
    u8 _0[0x628];
    void* field_628;
    Unk_f70e90_List* field_630;
    u8 _638[0x10];
    Unk_f70e90_Source* field_648;
};
PKMN_OFFSET_ASSERT(Unk_f70e90_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_f70e90_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_f70e90_Self, field_648, 0x648);

struct Unk_f8d330_Self {
    u8 _0[0x618];
    void* field_618;
    Unk_f70e90_List* field_620;
    u8 _628[0x10];
    Unk_f70e90_Source* field_638;
};
PKMN_OFFSET_ASSERT(Unk_f8d330_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f8d330_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_f8d330_Self, field_638, 0x638);

struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);

// 0x7100f70e90
void Unk_f70e90(void* a0) {
    Unk_f70e90_Self* self = static_cast<Unk_f70e90_Self*>(a0);
    if (self->field_648 == nullptr)
        return;
    u32 count = self->field_648->vf0();
    if (count == 0)
        return;
    self->field_630->field_a0.RemoveAll();
    for (u32 i = 0; i < count; ++i)
        self->field_630->field_a0.Add(Unk_f70e90_Entry{0, false});
    if (static_cast<u32>(self->field_630->field_a0.m_size) != 0)
        Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_628));
}

// 0x7100f8d330
void Unk_f8d330(void* a0) {
    Unk_f8d330_Self* self = static_cast<Unk_f8d330_Self*>(a0);
    if (self->field_638 == nullptr)
        return;
    u32 count = self->field_638->vf0();
    if (count == 0)
        return;
    self->field_620->field_a0.RemoveAll();
    for (u32 i = 0; i < count; ++i)
        self->field_620->field_a0.Add(Unk_f70e90_Entry{0, false});
    if (static_cast<u32>(self->field_620->field_a0.m_size) != 0)
        Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_618));
}

// One that takes its source: two pointers around its 0x10-byte items.
struct Unk_143c600_Item {
    u64 field_0[2];
};
PKMN_SIZE_ASSERT(Unk_143c600_Item, 0x10);
struct Unk_143c600_Source {
    u64 Size() const { return field_8 - field_0; }

    Unk_143c600_Item* field_0;
    Unk_143c600_Item* field_8;
};
PKMN_SIZE_ASSERT(Unk_143c600_Source, 0x10);
struct Unk_143c600_Holder {
    void Set(void* source) { field_0 = static_cast<Unk_143c600_Source*>(source); }
    u64 Size() const { return field_0->field_8 - field_0->field_0; }
    Unk_143c600_Source* field_0;
};
PKMN_SIZE_ASSERT(Unk_143c600_Holder, 0x8);
struct Unk_143c600_Self {
    u8 _0[0x5d8];
    Unk_143c600_Holder field_5d8;
    u8 _5e0[0x10];
    void* field_5f0;
    Unk_f70e90_List* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_143c600_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_143c600_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_143c600_Self, field_5f8, 0x5f8);

// 0x710143c600
void Unk_143c600(void* a0, void* source) {
    Unk_143c600_Self* self = static_cast<Unk_143c600_Self*>(a0);
    self->field_5d8.Set(source);
    self->field_5f8->field_a0.RemoveAll();
    for (u32 i = 0; i < self->field_5d8.Size(); ++i) {
        self->field_5f8->field_a0.Add(Unk_f70e90_Entry{i, false});
    }
    Unk_14edac0(static_cast<Unk_24454f0_List*>(self->field_5f0));
}
