#pragma once
// The removal of a whole tree of RTree.h's class (lib/wwise/rtree), for the
// files that only call it: with the header itself they would get a copy of it.

template <class DATATYPE, class ELEMTYPE, int NUMDIMS, class ELEMTYPEREAL, int TMAXNODES,
          int TMINNODES>
class RTree {
public:
    struct Node;

    void RemoveAllRec(Node* node);
};

// Frees the nodes from `root` on.
static inline void Unk_RemoveAllRec(void* tree, void* root) {
    typedef RTree<void*, float, 3, float, 8, 4> Tree;
    static_cast<Tree*>(tree)->RemoveAllRec(static_cast<Tree::Node*>(root));
}
