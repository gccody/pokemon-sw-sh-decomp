// Scope: common
#include "nx_middleware/gfx/Unk_179cc10.h"
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_17a0500_Item : Unk_179cc10_ListNode {
    Unk_17a0500_Item() {
        memset(field_10, 0, sizeof(field_10));
        InitializeLinks();
    }

    u64 field_10[5];
};
PKMN_SIZE_ASSERT(Unk_17a0500_Item, 0x38);

struct Unk_17a0500_Items {
    Unk_17a0500_Item items[20];
};
PKMN_SIZE_ASSERT(Unk_17a0500_Items, 0x460);

struct Unk_17a0500_Iterator {
    Unk_179cc10_ListNode* node;

    explicit Unk_17a0500_Iterator(Unk_179cc10_ListNode* p) : node(p) {}
    Unk_17a0500_Iterator operator++(int) {
        Unk_17a0500_Iterator last(*this);
        node = node->next;
        return last;
    }
    // The item whose link this is, as in a list whose links can be anywhere in its items.
    Unk_17a0500_Item& operator*() const { return *reinterpret_cast<Unk_17a0500_Item*>(reinterpret_cast<char*>(node)); }
    bool operator!=(const Unk_17a0500_Iterator& other) const { return node != other.node; }
};

struct Unk_17a0500_List : Unk_179cc10_List {
    Unk_17a0500_Iterator Begin() { return Unk_17a0500_Iterator(root.next); }
    Unk_17a0500_Iterator End() { return Unk_17a0500_Iterator(&root); }
};

struct Unk_17a0500_Self {
    Unk_17a0500_Items* field_0;
    Unk_17a0500_List field_8;
    Unk_17a0500_List field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a0500_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a0500_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a0500_Self, field_18, 0x18);

// Makes the twenty items and puts them, then those of the first list, into the second.
// 0x71017a0500
void Unk_17a0500(Unk_17a0500_Self* a0) {
    void* memory = Unk_27fd788(sizeof(Unk_17a0500_Items), 4, Unk_27fd798);
    a0->field_0 = memory != nullptr ? new (memory) Unk_17a0500_Items : nullptr;
    for (int i = 0; i < 20; ++i) {
        a0->field_18.push_back(&a0->field_0->items[i]);
    }
    for (Unk_17a0500_Iterator it = a0->field_8.Begin(); a0->field_8.End() != it;) {
        Unk_17a0500_Iterator current = it++;
        a0->field_18.push_back(&*current);
    }
}
