// Scope: common
// The R-tree of 3D boxes that Wwise keeps, an instance of the public RTree.h
// (lib/wwise/rtree). Its nodes and the list of nodes to reinsert come from
// pools of blocks.
#include "Unk_BlockPool.h"

#define RTREE_NODE_POOL(Node) Unk_BlockPool<Node, 12>
#define RTREE_LISTNODE_POOL(ListNode) Unk_BlockPool<ListNode, 64>
#include "wwise/rtree/RTree.h"

// 0x71003ef2f0
template bool RTree<void*, float, 3>::InsertRect(const Branch&, Node**, int, int&);

// 0x71003ef560
template bool RTree<void*, float, 3>::InsertRectRec(const Branch&, Node*, Node**, int, int&);

// 0x71003ef7a0
template bool RTree<void*, float, 3>::AddBranch(const Branch*, Node*, Node**, int&);

// 0x71003ef9d0
template int RTree<void*, float, 3>::PickBranch(const Rect*, Node*);

// 0x71003efb60
template void RTree<void*, float, 3>::GetBranches(Node*, const Branch*, PartitionVars*);

// 0x71003efe20
template void RTree<void*, float, 3>::ChoosePartition(PartitionVars*, int);

// 0x71003f0090
template void RTree<void*, float, 3>::PickSeeds(PartitionVars*);

// 0x71003f0250
template void RTree<void*, float, 3>::Classify(int, int, PartitionVars*);

// 0x71003f0360
template bool RTree<void*, float, 3>::RemoveRect(Rect*, void* const&, Node**, int&);

// 0x71003f0620
template bool RTree<void*, float, 3>::RemoveRectRec(Rect*, void* const&, Node*, ListNode**, int&);

// 0x71003f09f0
template void RTree<void*, float, 3>::RemoveAllRec(Node*);
