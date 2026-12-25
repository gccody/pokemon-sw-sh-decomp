// Scope: common
// The item of a list with a name of up to eight characters.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17b3550_Node {
    Unk_17b3550_Node* field_0;
    Unk_17b3550_Node* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b3550_Node, field_8, 0x8);

struct Unk_17b3550_Item : Unk_17b3550_Node {
    char field_10[8];
    u8 field_18[8];
};
PKMN_OFFSET_ASSERT(Unk_17b3550_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b3550_Item, field_18, 0x18);

static inline bool Unk_17b3550_Equal(const char* a, const char* b) {
    for (int i = 0; i < 8; ++i) {
        if (a[i] != b[i])
            return false;
        if (a[i] == '\0')
            return true;
    }
    return true;
}

struct Unk_17b3550_List {
    Unk_17b3550_Node field_0;
    struct iterator {
        Unk_17b3550_Node* field_0;
        bool operator!=(const iterator& other) const { return field_0 != other.field_0; }
        iterator& operator++() { field_0 = field_0->field_8; return *this; }
        Unk_17b3550_Item& operator*() const { return *static_cast<Unk_17b3550_Item*>(field_0); }
    };
    iterator begin() { return {field_0.field_8}; }
    iterator end() { return {&field_0}; }
};

// 0x71017b3550
void* Unk_17b3550(Unk_17b3550_List* self, const char* name) {
    for (Unk_17b3550_List::iterator it = self->begin(), end = self->end(); it != end; ++it) {
        if (Unk_17b3550_Equal(name, (*it).field_10))
            return (*it).field_18;
    }
    return nullptr;
}

