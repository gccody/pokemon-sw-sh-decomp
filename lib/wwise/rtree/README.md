# lib/wwise/rtree: RTree.h

`RTree.h` is the public R-tree template (algorithm by Antonin Guttman; Melinda Green, Paul Brook,
Greg Douglas and Yariv Barkan), from github.com/nushoin/RTree, revision
`f4db315c31` (2014-03-07). `LICENSE` is the project's (public domain, or MIT).

Wwise has a copy in its block, at 0x71003ef2f0-0x71003f0af8, instantiated as
`RTree<void*, float, 3>` (`lib/wwise/src/Unk_3ef2f0.cpp`). Its code shows these
changes, which this copy has too:

- `Min` and `Max` choose between values, not references as `std::min` and
  `std::max` do.
- The nodes and the list nodes come from pools that are members of the tree
  (`RTREE_NODE_POOL` and `RTREE_LISTNODE_POOL`, defined by the including file).
- The functions that insert and remove take a reference to a result, 1 when it
  worked and 0x34 when there was no memory. `SplitNode` and `ReInsert` return
  whether they got their node.
- `RemoveRectRec` frees the node when it can't be put on the reinsert list.
- `PickSeeds` starts with the seeds 0 and 1 and the lowest float as the worst
  waste.

One more change is only for clang: `Iterator::operator*() const` takes a
`const StackElement&`.
