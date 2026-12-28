#pragma once
// What 0x71005f46d0 makes: the blocks of a range of memory, one entry each. All
// of them are in a list in the order of their addresses, the free ones in a tree
// by their sizes too, and the entries that aren't used in a second list
// (Boost.Intrusive's). Placeholder names: rename once the classes are known.
#include <types.h>
#include <deque>
#include <iterator>
#include <utility>

#include <boost/intrusive/list.hpp>
#include <boost/intrusive/set.hpp>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

using Unk_5f5d20_Tree =
    boost::intrusive::rbtree_algorithms<boost::intrusive::rbtree_node_traits<void*, false>>;
using Unk_5f5d20_TreeBase =
    boost::intrusive::bstree_algorithms<boost::intrusive::rbtree_node_traits<void*, false>>;

// A block: where it starts, and its size.
struct Unk_5f5d20 : boost::intrusive::list_base_hook<>, boost::intrusive::set_base_hook<> {
    Unk_5f5d20(void* value30, u64 value38) : field_30(value30), field_38(value38), field_40(-1) {}

    void* field_30;
    u64 field_38;
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_5f5d20, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5f5d20, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5f5d20, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_5f5d20, 0x48);

inline bool operator<(const Unk_5f5d20& a, const Unk_5f5d20& b) {
    return a.field_38 < b.field_38;
}

// 0x71005f5a50
extern template void Unk_5f5d20_Tree::rebalance_after_insertion(const node_ptr&, node_ptr);
// 0x71005f6a20
extern template void Unk_5f5d20_TreeBase::erase(const node_ptr&,
                                                const node_ptr&,
                                                data_for_rebalance&);
// 0x71005f6ba0
extern template void Unk_5f5d20_Tree::rebalance_after_erasure_restore_invariants(const node_ptr&,
                                                                                 node_ptr,
                                                                                 node_ptr);

using Unk_5f5d20_Deque = std::deque<Unk_5f5d20, Unk_2771620_Allocator<Unk_5f5d20>>;
// 0x71005f5890
extern template std::__deque_base<Unk_5f5d20, Unk_2771620_Allocator<Unk_5f5d20>>::~__deque_base();
// 0x71005f5c00
extern template Unk_5f5d20& Unk_5f5d20_Deque::emplace_back(void*&, u64&);

class Unk_5f46d0 {
public:
    using List = boost::intrusive::list<Unk_5f5d20>;
    using Tree = boost::intrusive::multiset<Unk_5f5d20>;

    Unk_5f46d0(Unk_239a418_Allocator* allocator, bool check);  // 0x71005f46d0
    ~Unk_5f46d0();                                             // 0x71005f4790
    // Starts with one free block.
    void Unk_5f48c0(u64 size, void* start);
    // Takes a block of `size` bytes, `alignment`-aligned: null when there is none.
    Unk_5f5d20* Unk_5f4a00(u64 size, u64 alignment);
    // Gives a block back.
    void Unk_5f4fb0(Unk_5f5d20* entry);

    Unk_2778770 field_0;
    Unk_5f5d20_Deque field_18;  // the entries
    List field_78;              // the blocks
    List field_90;              // the entries that aren't used
    Tree field_a8;              // the free blocks
    bool field_d0;
    u64 field_d8;

private:
    // An unused entry, or a new one.
    Unk_5f5d20* Take(void* value30, u64 value38) {
        if (!field_90.empty()) {
            Unk_5f5d20* entry = &field_90.back();
            entry->field_30 = value30;
            entry->field_38 = value38;
            field_90.pop_back();
            return entry;
        }
        field_18.emplace_back(value30, value38);
        return &field_18.back();
    }
    void Unk_Give(Unk_5f5d20* entry);
    bool Unk_Check() const;
    void Unk_Print();
};
PKMN_OFFSET_ASSERT(Unk_5f46d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f46d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5f46d0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5f46d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5f46d0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5f46d0, field_d8, 0xd8);
PKMN_SIZE_ASSERT(Unk_5f46d0, 0xe0);
