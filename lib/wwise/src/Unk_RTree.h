#pragma once
// RTree.h's class (lib/wwise/rtree) for the files that only call it: with the
// header itself they would get a copy of its functions.
#include <types.h>

template <class DATATYPE, class ELEMTYPE, int NUMDIMS, class ELEMTYPEREAL, int TMAXNODES,
          int TMINNODES>
class RTree {
public:
    struct Node;
    struct Rect {
        ELEMTYPE m_min[NUMDIMS];
        ELEMTYPE m_max[NUMDIMS];
    };
    struct Branch {
        Rect m_rect;
        Node* m_child;
        DATATYPE m_data;
    };
    struct Node {
        int m_count;
        int m_level;
        Branch m_branch[TMAXNODES];
    };

    bool InsertRect(const Branch& a_branch, Node** a_root, int a_level, int& a_result);
    bool RemoveRect(Rect* a_rect, const DATATYPE& a_id, Node** a_root, int& a_result);
    void RemoveAllRec(Node* node);

    // 1, or what went wrong.
    int Insert(const ELEMTYPE a_min[NUMDIMS], const ELEMTYPE a_max[NUMDIMS],
               const DATATYPE& a_dataId) {
        Branch branch;
        branch.m_data = a_dataId;
        branch.m_child = nullptr;
        for (int axis = 0; axis < NUMDIMS; ++axis) {
            branch.m_rect.m_min[axis] = a_min[axis];
            branch.m_rect.m_max[axis] = a_max[axis];
        }
        int result = 1;
        InsertRect(branch, &m_root, 0, result);
        return result;
    }

    // 1, 0xf if it isn't there, or what went wrong.
    int Remove(const ELEMTYPE a_min[NUMDIMS], const ELEMTYPE a_max[NUMDIMS],
               const DATATYPE& a_dataId) {
        Rect rect;
        for (int axis = 0; axis < NUMDIMS; ++axis) {
            rect.m_min[axis] = a_min[axis];
            rect.m_max[axis] = a_max[axis];
        }
        int result = 1;
        if (RemoveRect(&rect, a_dataId, &m_root, result) && result == 1)
            result = 0xf;
        return result;
    }

    u8 _0[8];
    Node* m_root;
};

// Frees the nodes from `root` on.
static inline void Unk_RemoveAllRec(void* tree, void* root) {
    typedef RTree<void*, float, 3, float, 8, 4> Tree;
    static_cast<Tree*>(tree)->RemoveAllRec(static_cast<Tree::Node*>(root));
}
