// Scope: common
// qBuffer's (N2nn3nex7qBufferE) reallocation, a TU of its own: it calls the
// append (0x71015cf570, PseudoGlobalVariableRoot.cpp), which calls it back, and
// neither is inlined into the other.
#include <cstring>

#include "PseudoGlobalVariableRootBuffer.h"

using nn::nex::qBuffer;

// How far apart the two are: computed in 32 bits, 0 when they are equal.
static inline size_t Unk_GetSize(const u8* from, const u8* to) {
    return to == from ? 0 : static_cast<size_t>(static_cast<int>(to - from));
}

// NON_MATCHING: the original keeps the choice of the start (cmp/csel on the offset), which is
// folded into an addition here; the rest is equal.
// 0x71015cf490
void Unk_15cf490(qBuffer* self, size_t size, const void* prefix, size_t prefixSize) {
    qBufferFields& b = Fields(self);
    u8* old = b.m_data;
    const size_t half = b.GetCapacity() / 2;
    if (half != 0) {
        size = (size / half + 1) * half;
    }
    size_t used = Unk_GetSize(b.m_read, b.m_write);
    if (size <= 10) {
        size = 10;
    }
    b.m_data = static_cast<u8*>(Unk_15b9340(size));
    b.m_end = b.m_data + size;
    b.m_read = b.m_write = reinterpret_cast<u8*>(b.GetStart());
    if (prefix != nullptr) {
        Unk_15cf570(self, prefix, prefixSize);
    }
    Unk_15cf570(self, old, used);
    Unk_15b9390(old);
}

// NON_MATCHING: the original has 0x71015cf490 inline, with the same choice, and compares the sizes
// with csel where this branches.
// 0x71015cf600
void Unk_15cf600(qBuffer* self, u8* const& begin, u8* const& end) {
    const u8* data = begin;
    const size_t size = Unk_GetSize(data, end);
    if (size == 0) {
        return;
    }
    qBufferFields& b = Fields(self);
    while (Unk_GetSize(b.m_write, b.m_end) < size) {
        Unk_15cf490(self, Unk_GetSize(b.m_data, b.m_write) + size, nullptr, 0);
    }
    std::memcpy(b.m_write, data, size);
    b.m_write += size;
}
