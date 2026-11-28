// Scope: common
// NEX 4.6.8: the destroy functions of libc++ trees (std::map/std::set with
// NEX's allocator), which free a subtree. The trees aren't known: the destroy
// functions are placeholders over their nodes (__tree_node: the links, the
// colour, then the value).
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
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_1611dc0_Node {
    Unk_1611dc0_Node* m_left;
    Unk_1611dc0_Node* m_right;
    Unk_1611dc0_Node* m_parent;
    bool m_black;
    nn::nex::InetAddress m_value;
};
PKMN_OFFSET_ASSERT(Unk_1611dc0_Node, m_value, 0x20);

// 0x7101611dc0: a tree whose values start with an InetAddress.
void Unk_1611dc0(void* tree, Unk_1611dc0_Node* node) {
    if (node != nullptr) {
        Unk_1611dc0(tree, node->m_left);
        Unk_1611dc0(tree, node->m_right);
        node->m_value.~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_1611e10_Node {
    Unk_1611e10_Node* m_left;
    Unk_1611e10_Node* m_right;
    Unk_1611e10_Node* m_parent;
    bool m_black;
    u64 m_key;
    nn::nex::InetAddress m_value;
};
PKMN_OFFSET_ASSERT(Unk_1611e10_Node, m_value, 0x28);

// 0x7101611e10: a map of 8-byte keys to InetAddresses.
void Unk_1611e10(void* tree, Unk_1611e10_Node* node) {
    if (node != nullptr) {
        Unk_1611e10(tree, node->m_left);
        Unk_1611e10(tree, node->m_right);
        node->m_value.~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}
