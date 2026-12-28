// Scope: common
// NEX 4.6.8: the destroy function of a libc++ tree (std::map/std::set with
// NEX's allocator), which frees a subtree. The tree isn't known: the function
// is a placeholder over its nodes (__tree_node: the links, the colour, then
// the value).
#include "Unk_1611330.h"

struct Unk_1611d80_Node {
    Unk_1611d80_Node* m_left;
    Unk_1611d80_Node* m_right;
};

// 0x7101611d80: a tree of trivially destroyed values.
void Unk_1611d80(void* tree, Unk_1611d80_Node* node) {
    if (node != nullptr) {
        Unk_1611d80(tree, node->m_left);
        Unk_1611d80(tree, node->m_right);
        Unk_15b9390(node);
    }
}
