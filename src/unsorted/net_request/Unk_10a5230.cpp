// Scope: common
// The functions of NEX's maps from bytes and from shorts to 32-bit numbers
// that libc++ doesn't inline.
#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"

typedef Unk_NexTree<u8, u32> ByteTree;
typedef Unk_NexTree<u16, u32> ShortTree;

// 0x71006a6020
template void ShortTree::destroy(ShortTree::__node_pointer);

// 0x71006a8ff0
template void ByteTree::destroy(ByteTree::__node_pointer);

// 0x71010a5230
template ByteTree::__node_base_pointer& ByteTree::__find_equal<u8>(ByteTree::const_iterator,
                                                                   ByteTree::__parent_pointer&,
                                                                   ByteTree::__node_base_pointer&,
                                                                   const u8&);

// 0x71010a7870
template void ByteTree::__assign_multi(ByteTree::const_iterator, ByteTree::const_iterator);

// 0x71010c4360
template void ShortTree::__assign_multi(ShortTree::const_iterator, ShortTree::const_iterator);

// 0x71010c4660
template ShortTree::__node_base_pointer& ShortTree::__find_equal<u16>(
    ShortTree::const_iterator,
    ShortTree::__parent_pointer&,
    ShortTree::__node_base_pointer&,
    const u16&);
