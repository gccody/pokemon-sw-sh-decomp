// Scope: common
// Takes an object out of a list of references. Placeholder names: rename once
// the classes are known.
#include <types.h>
#include <algorithm>
#include <iterator>

#include "gflib3/Unk_239a418.h"

inline bool operator==(const Unk_239a418_Ref<Unk_239a418>& a,
                       const Unk_239a418_Ref<Unk_239a418>& b) {
    return a.m_ptr == b.m_ptr;
}

// The list's iterator: a class, not a pointer (std::find's loop is peeled only
// with one).
class Unk_e40260_Iterator {
public:
    using iterator_category = std::forward_iterator_tag;
    using value_type = Unk_239a418_Ref<Unk_239a418>;
    using difference_type = s64;
    using pointer = value_type*;
    using reference = value_type&;

    explicit Unk_e40260_Iterator(pointer ptr) : m_ptr(ptr) {}

    reference operator*() const { return *m_ptr; }
    Unk_e40260_Iterator& operator++() {
        ++m_ptr;
        return *this;
    }
    bool operator!=(const Unk_e40260_Iterator& other) const { return m_ptr != other.m_ptr; }

    pointer m_ptr;
};

struct Unk_e40260_List {
    using Item = Unk_239a418_Ref<Unk_239a418>;
    using Iterator = Unk_e40260_Iterator;

    Iterator begin() { return Iterator(field_0); }
    Iterator end() { return Iterator(field_0 + field_8); }
    void Erase(Iterator position) {
        std::move(position.m_ptr + 1, field_0 + field_8, position.m_ptr);
        (field_0 + field_8)[-1].~Item();
        --field_8;
    }

    Item* field_0;
    s64 field_8;
};

struct Unk_e40260_Self {
    u8 _0[0x100];
    Unk_e40260_List field_100;
};
PKMN_OFFSET_ASSERT(Unk_e40260_Self, field_100, 0x100);

// 0x7100e40260
void Unk_e40260(void* a0, void* a1) {
    Unk_e40260_Self* self = static_cast<Unk_e40260_Self*>(a0);
    const Unk_239a418_Ref<Unk_239a418>& object = *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1);
    auto it = std::find(self->field_100.begin(), self->field_100.end(), object);
    if (it != self->field_100.end())
        self->field_100.Erase(it);
}
