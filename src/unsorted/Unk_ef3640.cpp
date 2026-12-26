// Scope: common
// Fills a view's list with a page's names and shows it (0x7100ef3640).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_6b8610.h"

struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_24454f0_List;
struct Unk_14aaec0_Parts;
struct Unk_eef950_Set;

struct Unk_ef3640_Entry {
    u64 field_0;
    bool field_8;
};

struct Unk_ef3640_Table : Unk_6b8610_Table<Unk_ef3640_Entry> {
    void RemoveAll() {
        if (m_size != 0)
            m_size -= (m_data + m_size) - m_data;
    }
};

struct Unk_ef3640_List {
    u8 _0[0xa0];
    Unk_ef3640_Table field_a0;
};

struct Unk_ef3640_1f8 {
    u8 _0[0x58];
    u8 field_58;
};

struct Unk_ef3640_Data {
    u8 _0[0x60];
    const Unk_eef950_Set* field_60;
    u8 field_68[0x1f8 - 0x68];
    Unk_ef3640_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef3640_Data, field_1f8, 0x1f8);

struct Unk_ef3640_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;

    void Unk_Set(bool on) { field_58_0 = on; }
};
PKMN_SIZE_ASSERT(Unk_ef3640_Part, 0x59);

struct Unk_ef3640_Self {
    // Whether the page shown is the second one, for the views that have one.
    bool Unk_IsSecond() const { return field_690 && field_5dc == 1; }
    inline Unk_ef3640_Part* Unk_FindPart(u64 name) const;

    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    Unk_ef3640_Data* field_5d0;
    u32 field_5d8;
    u32 field_5dc;
    u8 _5e0[8];
    void* field_5e8;
    Unk_ef3640_List* field_5f0;
    u64 field_5f8;
    u64 field_600;
    u8 _608[8];
    u32 field_610[5];
    u32 field_624[5];
    u8 _638[0x690 - 0x638];
    bool field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef3640_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef3640_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_ef3640_Self, field_624, 0x624);
PKMN_OFFSET_ASSERT(Unk_ef3640_Self, field_690, 0x690);

u32 Unk_ef8720(void*, u32);
u64 Unk_ef8700(void*, u32, u32);
u8 Unk_eefa60(s32, u8);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
bool Unk_eef950(const Unk_eef950_Set*, s32);
Unk_ef3640_Part* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
inline Unk_ef3640_Part* Unk_ef3640_Self::Unk_FindPart(u64 name) const {
    return Unk_14aad40(field_2b0, name);
}
void Unk_ef39c0(void*);
void Unk_ef3c90(void*);
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14e1a30(u64, bool);
Unk_6b8610_Iter<Unk_ef3640_Entry> Unk_ef6b30(void* table, void* position, u64 count, void* value);

// Adds an entry at the end.
inline void Unk_ef3640_PushBack(Unk_ef3640_Table& table, const Unk_ef3640_Entry& value) {
    if (__builtin_expect(table.m_size < table.m_capacity, 1)) {
        table.Construct(table.m_data + table.m_size, value);
        ++table.m_size;
    } else {
        Unk_6b8610_Iter<Unk_ef3640_Entry> position(table.m_data + table.m_size);
        Unk_ef6b30(&table, &position, 1, const_cast<Unk_ef3640_Entry*>(&value));
    }
}

// Adds an entry of that name.
inline void Unk_ef3640_Append(Unk_ef3640_List* list, u64 name) {
    Unk_ef3640_PushBack(list->field_a0, {name, false});
}

// 0x7100ef3640 (Sword), 0x7100ef3670 (Shield)
void Unk_ef3640(void* a0, u32 page) {
    Unk_ef3640_Self* self = static_cast<Unk_ef3640_Self*>(a0);
    self->field_5dc = page;
    self->field_5f0->field_a0.RemoveAll();
    for (u32 i = 0; i < Unk_ef8720(self->field_5d0->field_68, self->field_5dc); ++i) {
        Unk_ef3640_Append(self->field_5f0,
                          Unk_ef8700(self->field_5d0->field_68, self->field_5dc, i));
    }
    const u8 index = Unk_eefa60(self->field_5dc, self->field_5d0->field_1f8->field_58);
    Unk_14f1840_set(static_cast<Unk_14f1840*>(self->field_5e8), self->field_610[index], false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(self->field_5e8), self->field_624[index]);
    if (Unk_eef950(self->field_5d0->field_60, 1)) {
        self->Unk_FindPart(0x26cacfdb1bb279d7)->Unk_Set(self->Unk_IsSecond());
        self->Unk_FindPart(0xb340ca007f312fb2)->Unk_Set(self->Unk_IsSecond());
        Unk_ef39c0(self);
    }
    if (Unk_ef8720(self->field_5d0->field_68, self->field_5dc) == 0)
        Unk_ef3c90(self);
    Unk_14edac0(static_cast<Unk_24454f0_List*>(self->field_5e8));
    Unk_14e1a30(self->field_5f8, true);
    Unk_14e1a30(self->field_600, true);
}
