// Scope: common
// qBuffer's (N2nn3nex7qBufferE) reallocation, a TU of its own: it calls the
// append (0x71015cf570, PseudoGlobalVariableRoot.cpp), which calls it back, and
// neither is inlined into the other.
#include "PseudoGlobalVariableRootBuffer.h"

using nn::nex::qBuffer;

// 0x71015cf490
// NON_MATCHING: the original selects the data start (cmp/csel on the offset); here the
// reset stays a branch, with its stores duplicated into both arms.
void Unk_15cf490(qBuffer* self, size_t size, const void* prefix, size_t prefixSize) {
    qBufferFields& b = Fields(self);
    u8* old = b.m_data;
    int half = b.GetCapacity() / 2;
    if (half != 0) {
        size = (size / half + 1) * half;
    }
    int used = b.GetContentSize();
    if (size <= 10) {
        size = 10;
    }
    b.m_data = static_cast<u8*>(Unk_15b9340(size));
    b.m_end = b.m_data + size;
    b.Reset();
    if (prefix != nullptr) {
        Unk_15cf570(self, prefix, prefixSize);
    }
    Unk_15cf570(self, old, used);
    Unk_15b9390(reinterpret_cast<u64>(old));
}
