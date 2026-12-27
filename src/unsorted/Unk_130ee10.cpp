// Scope: common
// Takes a layout's text parts out of a registry's list. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include <algorithm>
#include <iterator>

#include "contents/trainer_license/state/Unk_14abe00.h"

struct Unk_685240;
struct Unk_14b2b20_Part;
u64 Unk_685240_get(const Unk_685240* self);
// The next part to search after this one (null at the end).
Unk_14b2b20_Part* Unk_17b9140(Unk_14b2b20_Part* part);
void Unk_1310870(void*);

namespace {

struct Unk_130ee10_Entry {
    Unk_14abe00_Part* part;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_130ee10_Entry, 0x10);

// The entries in raw storage, as in gflib3/Unk_PointerTable.h.
struct Unk_130ee10_List {
    class Iterator {
    public:
        typedef std::forward_iterator_tag iterator_category;
        typedef Unk_130ee10_Entry value_type;
        typedef s64 difference_type;
        typedef Unk_130ee10_Entry* pointer;
        typedef Unk_130ee10_Entry& reference;

        explicit Iterator(void* p) : m_item(static_cast<Unk_130ee10_Entry*>(p)) {}
        Unk_130ee10_Entry& operator*() const { return *m_item; }
        Iterator& operator++() {
            ++m_item;
            return *this;
        }
        bool operator==(const Iterator& other) const { return m_item == other.m_item; }
        bool operator!=(const Iterator& other) const { return m_item != other.m_item; }

        Unk_130ee10_Entry* m_item;
    };

    u8 _0[0x40];
    u8* field_40;
    s64 field_48;

    Iterator begin() { return Iterator(field_40); }
    Iterator end() { return Iterator(field_40 + field_48 * s64(sizeof(Unk_130ee10_Entry))); }
    void Remove(Unk_14abe00_Part* part) {
        Iterator it = std::find_if(
            begin(), end(), [part](const Unk_130ee10_Entry& entry) { return entry.part == part; });
        if (end() != it) {
            std::move(it.m_item + 1, end().m_item, it.m_item);
            --field_48;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_130ee10_List, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_130ee10_List, field_48, 0x48);

struct Unk_130ee10_Self {
    u8 _0[0x260];
    void* field_260;
    void* field_268;
    u8 _270[0xaf0 - 0x270];
    Unk_130ee10_List* field_af0;
    u8 _af8[0xc20 - 0xaf8];
    bool field_c20;  // no text parts are left
};
PKMN_OFFSET_ASSERT(Unk_130ee10_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_130ee10_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_130ee10_Self, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_130ee10_Self, field_c20, 0xc20);

// Takes the layout's text parts out of the list.
inline void Unk_130ee10_Remove(Unk_130ee10_List* const& list, const Unk_685240* layout) {
    for (Unk_14abe00_Part* part = reinterpret_cast<Unk_14abe00_Part*>(Unk_685240_get(layout));
         part != nullptr; part = reinterpret_cast<Unk_14abe00_Part*>(
                              Unk_17b9140(reinterpret_cast<Unk_14b2b20_Part*>(part)))) {
        if (Unk_14abe00_Part* text = Unk_14abe00_As<Unk_27789b0>(part))
            list->Remove(text);
    }
}

}  // namespace

// 0x710130ee10
void Unk_130ee10(void* a0, void* a1) {
    Unk_130ee10_Self* self = static_cast<Unk_130ee10_Self*>(a0);
    Unk_130ee10_Remove(self->field_af0, static_cast<const Unk_685240*>(a1));
    if (self->field_af0->field_48 == 0) {
        self->field_c20 = true;
        return;
    }
    Unk_1310870(self->field_260);
    Unk_1310870(self->field_260);
    Unk_1310870(self->field_268);
    Unk_1310870(self->field_268);
}
