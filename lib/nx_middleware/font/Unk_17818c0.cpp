// Scope: common
// The font library's cache of glyphs: a left-leaning red-black tree keyed by
// (size, font, character code), whose nodes come from a list of free ones.
// Placeholder names.
#include <types.h>

struct Unk_17818c0_Node {
    Unk_17818c0_Node* next;  // the list of free nodes
    Unk_17818c0_Node* field_8;
    void* field_10;
    void* field_18;
    Unk_17818c0_Node* left;
    Unk_17818c0_Node* right;
    union {
        u64 key;
        struct {
            u32 code;
            u16 font;
            u16 size;
        };
    };
    union {
        u64 field_38;
        struct {
            u8 _38;
            u8 isRed;
        };
    };
    u64 field_40;
    u64 field_48;
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17818c0_Node, left, 0x20);
PKMN_OFFSET_ASSERT(Unk_17818c0_Node, key, 0x30);
PKMN_OFFSET_ASSERT(Unk_17818c0_Node, size, 0x36);
PKMN_OFFSET_ASSERT(Unk_17818c0_Node, isRed, 0x39);
PKMN_OFFSET_ASSERT(Unk_17818c0_Node, field_50, 0x50);

struct Unk_17818c0_Tree {
    Unk_17818c0_Node* root;
    Unk_17818c0_Node* free;

    void Free(Unk_17818c0_Node* node) {
        node->next = free;
        free = node;
    }
};
PKMN_OFFSET_ASSERT(Unk_17818c0_Tree, free, 0x8);

namespace {

inline u64 Unk_17818c0_Key(u32 code, u16 size, u16 font) {
    return static_cast<u64>(code) | static_cast<u64>(size) << 48 | static_cast<u64>(font) << 32;
}

inline bool Unk_17818c0_IsRed(Unk_17818c0_Node* node) {
    if (node == nullptr) {
        return false;
    }
    return node->isRed == 1;
}

inline Unk_17818c0_Node* Unk_17818c0_RotateLeft(Unk_17818c0_Node* node) {
    Unk_17818c0_Node* top = node->right;
    node->right = top->left;
    top->left = node;
    top->isRed = top->left->isRed;
    top->left->isRed = 1;
    return top;
}

inline Unk_17818c0_Node* Unk_17818c0_RotateRight(Unk_17818c0_Node* node) {
    Unk_17818c0_Node* top = node->left;
    node->left = top->right;
    top->right = node;
    top->isRed = top->right->isRed;
    top->right->isRed = 1;
    return top;
}

inline void Unk_17818c0_FlipColors(Unk_17818c0_Node* node) {
    node->isRed = !node->isRed;
    node->left->isRed = !node->left->isRed;
    node->right->isRed = !node->right->isRed;
}

inline Unk_17818c0_Node* Unk_17818c0_MoveRedLeft(Unk_17818c0_Node* node) {
    Unk_17818c0_FlipColors(node);
    if (Unk_17818c0_IsRed(node->right->left)) {
        node->right = Unk_17818c0_RotateRight(node->right);
        node = Unk_17818c0_RotateLeft(node);
        Unk_17818c0_FlipColors(node);
    }
    return node;
}

inline Unk_17818c0_Node* Unk_17818c0_MoveRedRight(Unk_17818c0_Node* node) {
    Unk_17818c0_FlipColors(node);
    if (Unk_17818c0_IsRed(node->left->left)) {
        node = Unk_17818c0_RotateRight(node);
        Unk_17818c0_FlipColors(node);
    }
    return node;
}

inline Unk_17818c0_Node* Unk_17818c0_FixUp(Unk_17818c0_Node* node) {
    if (Unk_17818c0_IsRed(node->right)) {
        node = Unk_17818c0_RotateLeft(node);
    }
    if (Unk_17818c0_IsRed(node->left) && Unk_17818c0_IsRed(node->left->left)) {
        node = Unk_17818c0_RotateRight(node);
    }
    if (Unk_17818c0_IsRed(node->left) && Unk_17818c0_IsRed(node->right)) {
        Unk_17818c0_FlipColors(node);
    }
    return node;
}

inline Unk_17818c0_Node* Unk_17818c0_Min(Unk_17818c0_Node* node) {
    while (node->left != nullptr) {
        node = node->left;
    }
    return node;
}

inline Unk_17818c0_Node* Unk_17818c0_Find(Unk_17818c0_Node* node, u64 key) {
    while (node != nullptr) {
        if (key < node->key) {
            node = node->left;
        } else if (key > node->key) {
            node = node->right;
        } else {
            return node;
        }
    }
    return nullptr;
}

}  // namespace

// 0x7101781870
Unk_17818c0_Node* Unk_1781870(Unk_17818c0_Tree* tree, u32 code, u32 size, u16 font) {
    return Unk_17818c0_Find(tree->root, Unk_17818c0_Key(code, size, font));
}

// The three below are recursive and return the new top of their subtree.
Unk_17818c0_Node* Unk_1781930(Unk_17818c0_Tree* tree, Unk_17818c0_Node* node,
                              Unk_17818c0_Node* added);
Unk_17818c0_Node* Unk_1781b60(Unk_17818c0_Tree* tree, Unk_17818c0_Node* node, u64 key);
Unk_17818c0_Node* Unk_1781fc0(Unk_17818c0_Node* node);

// Adds a glyph; nullptr when no node is free.
// 0x71017818c0
Unk_17818c0_Node* Unk_17818c0(Unk_17818c0_Tree* tree, u32 code, u16 size, u16 font) {
    Unk_17818c0_Node* node = tree->free;
    if (node != nullptr) {
        tree->free = node->next;
        node->next = node;
        node->field_8 = node;
        node->field_50 = 0;
        node->left = nullptr;
        node->right = nullptr;
        node->code = code;
        node->size = size;
        node->font = font;
        node->field_10 = &node->field_10;
        node->field_18 = &node->field_10;
        node->field_38 = 0x100;
        node->field_40 = 0;
        node->field_48 = 0;
        tree->root = Unk_1781930(tree, tree->root, node);
        tree->root->isRed = 0;
    }
    return node;
}

// Insertion; a node with the same key is replaced.
// 0x7101781930
Unk_17818c0_Node* Unk_1781930(Unk_17818c0_Tree* tree, Unk_17818c0_Node* node,
                              Unk_17818c0_Node* added) {
    if (node == nullptr) {
        added->isRed = 1;
        added->left = nullptr;
        added->right = nullptr;
        return added;
    }
    if (added->key < node->key) {
        node->left = Unk_1781930(tree, node->left, added);
    } else if (added->key > node->key) {
        node->right = Unk_1781930(tree, node->right, added);
    } else if (node != added) {
        added->right = node->right;
        added->left = node->left;
        added->isRed = node->isRed;
        tree->Free(node);
        node = added;
    }
    if (Unk_17818c0_IsRed(node->right) && !Unk_17818c0_IsRed(node->left)) {
        node = Unk_17818c0_RotateLeft(node);
    }
    if (Unk_17818c0_IsRed(node->left) && Unk_17818c0_IsRed(node->left->left)) {
        node = Unk_17818c0_RotateRight(node);
    }
    if (Unk_17818c0_IsRed(node->left) && Unk_17818c0_IsRed(node->right)) {
        Unk_17818c0_FlipColors(node);
    }
    return node;
}

// 0x7101781b10
void Unk_1781b10(Unk_17818c0_Tree* tree, u32 code, u16 size, u16 font) {
    tree->root = Unk_1781b60(tree, tree->root, Unk_17818c0_Key(code, size, font));
    if (tree->root != nullptr) {
        tree->root->isRed = 0;
    }
}

// Removal.
// 0x7101781b60
Unk_17818c0_Node* Unk_1781b60(Unk_17818c0_Tree* tree, Unk_17818c0_Node* node, u64 key) {
    if (key < node->key) {
        if (!Unk_17818c0_IsRed(node->left) && !Unk_17818c0_IsRed(node->left->left)) {
            node = Unk_17818c0_MoveRedLeft(node);
        }
        node->left = Unk_1781b60(tree, node->left, key);
    } else {
        if (Unk_17818c0_IsRed(node->left)) {
            node = Unk_17818c0_RotateRight(node);
        }
        if (key == node->key && node->right == nullptr) {
            tree->Free(node);
            return nullptr;
        }
        if (!Unk_17818c0_IsRed(node->right) && !Unk_17818c0_IsRed(node->right->left)) {
            node = Unk_17818c0_MoveRedRight(node);
        }
        if (key == node->key) {
            Unk_17818c0_Node* next =
                Unk_17818c0_Find(node->right, Unk_17818c0_Min(node->right)->key);
            next->right = Unk_1781fc0(node->right);
            next->left = node->left;
            next->isRed = node->isRed;
            tree->Free(node);
            node = next;
        } else {
            node->right = Unk_1781b60(tree, node->right, key);
        }
    }
    return Unk_17818c0_FixUp(node);
}

// Takes the smallest node out.
// 0x7101781fc0
Unk_17818c0_Node* Unk_1781fc0(Unk_17818c0_Node* node) {
    if (node->left == nullptr) {
        return nullptr;
    }
    if (!Unk_17818c0_IsRed(node->left) && !Unk_17818c0_IsRed(node->left->left)) {
        node = Unk_17818c0_MoveRedLeft(node);
    }
    node->left = Unk_1781fc0(node->left);
    return Unk_17818c0_FixUp(node);
}
