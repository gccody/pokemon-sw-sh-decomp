// Scope: common
#include "unsorted/Unk_5f5d20.h"

// 0x71005f5a50
template void Unk_5f5d20_Tree::rebalance_after_insertion(const node_ptr&, node_ptr);
// 0x71005f5890
template std::__deque_base<Unk_5f5d20, Unk_2771620_Allocator<Unk_5f5d20>>::~__deque_base();
// NON_MATCHING: the library's emplace_back works out a reference to the new
// entry after this, as C++17 has it; the original ends without a result.
// 0x71005f5c00
template Unk_5f5d20& Unk_5f5d20_Deque::emplace_back(void*&, u64&);
// 0x71005f6a20
template void Unk_5f5d20_TreeBase::erase(const node_ptr&, const node_ptr&, data_for_rebalance&);
// 0x71005f6ba0
template void Unk_5f5d20_Tree::rebalance_after_erasure_restore_invariants(const node_ptr&,
                                                                          node_ptr,
                                                                          node_ptr);
