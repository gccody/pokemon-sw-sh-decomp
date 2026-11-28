// Scope: common
// NEX 4.6.8: the order of lib/nex/socket/Unk_1611690.h's map, the D0 of
// DummyPacketEncDec, and the destroy functions of two
// libc++ trees (std::map/std::set with NEX's allocator: the trees aren't
// known, so they are placeholders over their nodes, which free a subtree).
#include "Unk_1611690.h"

// 0x7101611690
bool Unk_1611690(const Unk_1611690_Key& a, const Unk_1611690_Key& b) {
    if (a.m_address.Unk_16180e0() < b.m_address.Unk_16180e0()) {
        return true;
    }
    if (a.m_address.Unk_16180e0() == b.m_address.Unk_16180e0() &&
        a.m_address.field_88 < b.m_address.field_88) {
        return true;
    }
    return a.m_address.Unk_16180e0() == b.m_address.Unk_16180e0() &&
           a.m_address.field_88 == b.m_address.field_88 && a.field_90 < b.field_90;
}

// 0x7101611c30: slot 1 of DummyPacketEncDec (RTTI:
// N2nn3nex17DummyPacketEncDecE), its D0: the destructor is empty, and
// RootObject's operator delete frees it. A placeholder over the object:
// lib/nx_middleware/class declares the class without its base and
// destructor, and tools/claims.py takes over only Unk_ classes.
void Unk_1611c30(void* self) {
    Unk_15b6e10(self);
}

struct Unk_1611d00_Node {
    Unk_1611d00_Node* m_left;
    Unk_1611d00_Node* m_right;
};

// 0x7101611d00: a tree of trivially destroyed values.
void Unk_1611d00(void* tree, Unk_1611d00_Node* node) {
    if (node != nullptr) {
        Unk_1611d00(tree, node->m_left);
        Unk_1611d00(tree, node->m_right);
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_1611d40_Node {
    Unk_1611d40_Node* m_left;
    Unk_1611d40_Node* m_right;
};

// 0x7101611d40: the same, for another tree.
void Unk_1611d40(void* tree, Unk_1611d40_Node* node) {
    if (node != nullptr) {
        Unk_1611d40(tree, node->m_left);
        Unk_1611d40(tree, node->m_right);
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}
