#pragma once
// What 0x71005f48c0's cache keeps: entries in a deque, each with a link of a
// list and a node of a red-black tree (Boost.Intrusive's). Placeholder names:
// rename once the classes are known.
#include <types.h>
#include <deque>

#include <boost/intrusive/detail/rbtree_node.hpp>
#include <boost/intrusive/rbtree_algorithms.hpp>

#include "unsorted/Unk_2771620.h"

using Unk_5f5d20_Tree =
    boost::intrusive::rbtree_algorithms<boost::intrusive::rbtree_node_traits<void*, false>>;
using Unk_5f5d20_TreeBase =
    boost::intrusive::bstree_algorithms<boost::intrusive::rbtree_node_traits<void*, false>>;

// A link of a list.
struct Unk_5f5d20_Link {
    Unk_5f5d20_Link* field_0;
    Unk_5f5d20_Link* field_8;

    Unk_5f5d20_Link() : field_0(nullptr), field_8(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_5f5d20_Link, field_8, 0x8);

// A node of the tree, in none at first.
struct Unk_5f5d20_Node : Unk_5f5d20_Tree::node {
    Unk_5f5d20_Node() { Unk_5f5d20_Tree::init(this); }
};

struct Unk_5f5d20 : Unk_5f5d20_Link {
    Unk_5f5d20(void* value30, u64 value38) : field_30(value30), field_38(value38), field_40(-1) {}

    Unk_5f5d20_Node field_10;
    void* field_30;
    u64 field_38;
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_5f5d20, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_5f5d20, 0x48);

// 0x71005f5a50
extern template void Unk_5f5d20_Tree::rebalance_after_insertion(const node_ptr&, node_ptr);
// 0x71005f6a20
extern template void Unk_5f5d20_TreeBase::erase(const node_ptr&,
                                                const node_ptr&,
                                                data_for_rebalance&);

using Unk_5f5d20_Deque = std::deque<Unk_5f5d20, Unk_2771620_Allocator<Unk_5f5d20>>;
// 0x71005f5890
extern template std::__deque_base<Unk_5f5d20, Unk_2771620_Allocator<Unk_5f5d20>>::~__deque_base();
// 0x71005f5c00
extern template Unk_5f5d20& Unk_5f5d20_Deque::emplace_back(void*&, u64&);
