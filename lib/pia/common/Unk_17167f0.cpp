// Scope: common
// pead::ExpHeap (RTTI N4pead7ExpHeapE, derived from pead::Heap, RTTI
// N4pead4HeapE): its destructors and the virtual functions that sit next to
// them. A TU of its own: it calls pead's list functions (Unk_1716660.cpp) out
// of line. Member names are placeholders (vf<slot>, Unk_<addr>;
// lib/pia/README.md).
#include "pia/common/Unk_17167f0.h"

struct Unk_27fb9a8_obj;
extern Unk_27fb9a8_obj* Unk_27fb9a8;           // the heap manager
pead::Heap* Unk_171ae70(Unk_27fb9a8_obj*);  // the thread's heap

namespace pead {

// 0x71017167f0 (and 0x7101716830, deleting)
ExpHeap::~ExpHeap() {
    Unk_17195a0();
}

// 0x7101716880
ExpHeap* ExpHeap::Unk_1716880(size_t size, const SafeStringBase<char>& name, Heap* parent, int direction,
                              bool isLocked) {
    if (parent == nullptr) {
        parent = Unk_171ae70(Unk_27fb9a8);
        if (parent == nullptr) {
            return nullptr;
        }
    }
    if (size == 0) {
        size = parent->vf16(4) & ~static_cast<size_t>(7);
    } else {
        size = (size + 7) & ~static_cast<size_t>(7);
    }
    if (size < sizeof(ExpHeap) + sizeof(Unk_1716c20_block) + 1) {
        return nullptr;
    }
    void* memory = parent->vf6(size, direction * 4);
    if (memory == nullptr) {
        return nullptr;
    }
    int childDirection = parent->m_direction == -1 ? -direction : direction;
    ExpHeap* heap;
    if (childDirection == 1) {
        heap = new (memory) ExpHeap(name, parent, memory, size, childDirection, isLocked);
    } else {
        heap = new (reinterpret_cast<void*>(size + reinterpret_cast<uintptr_t>(memory) - sizeof(ExpHeap)))
            ExpHeap(name, parent, memory, size, childDirection, isLocked);
    }
    heap->Unk_makeFreeBlock();
    parent->vf24(heap);
    return heap;
}

// 0x7101716af0
ExpHeap* ExpHeap::Unk_1716af0(void* memory, size_t size, const SafeStringBase<char>& name, bool isLocked) {
    size &= ~static_cast<size_t>(7);
    if (size < sizeof(ExpHeap) + sizeof(Unk_1716c20_block) + 1) {
        return nullptr;
    }
    ExpHeap* heap = new (memory) ExpHeap(name, nullptr, memory, size, 1, isLocked);
    heap->Unk_makeFreeBlock();
    return heap;
}

// 0x7101716dd0
void ExpHeap::vf4() {
    Heap* parent = m_parent;
    u8* start = m_start;
    this->~ExpHeap();
    if (parent != nullptr && parent->vf19()) {
        parent->vf7(start);
    }
}

// 0x7101716e30: whether `memory` is in the heap's blocks (the heap object
// sits at one end of its memory, by its direction).
bool ExpHeap::vf17(const void* memory) const {
    uintptr_t start = reinterpret_cast<uintptr_t>(m_start);
    uintptr_t begin;
    uintptr_t end;
    if (m_direction == 1) {
        begin = start + sizeof(ExpHeap);
        end = start + m_size;
    } else {
        begin = start;
        end = start + m_size - sizeof(ExpHeap);
    }
    return reinterpret_cast<const void*>(begin) <= memory &&
           memory < reinterpret_cast<const void*>(end);
}

// NON_MATCHING: the original walks the list by block (comparing each with the
// head's block) and lays the merge paths out differently; this walks it by node.
// 0x7101716c20
void ExpHeap::Unk_1716c20(Unk_1716c20_block* block) {
    Unk_1716c20_block* prev = nullptr;
    Unk_1716c20_block* end = m_freeList.Unk_object(&m_freeList.m_head);
    for (Unk_1716c20_block* next = m_freeList.Unk_object(m_freeList.m_head.field_8); next != end;
         next = m_freeList.Unk_object(m_freeList.Unk_node(next)->field_8)) {
        if (next <= block) {
            prev = next;
            continue;
        }
        bool merged = false;
        if (prev != nullptr && prev->Unk_end() == reinterpret_cast<u8*>(block)) {
            prev->m_size += sizeof(Unk_1716c20_block) + block->m_offset + block->m_size;
            block = prev;
            merged = true;
        }
        if (block->Unk_end() == reinterpret_cast<u8*>(next)) {
            if (!merged) {
                m_freeList.Unk_insertBefore(next, block);
            }
            block->m_size += sizeof(Unk_1716c20_block) + next->m_offset + next->m_size;
            m_freeList.Unk_erase(next);
            return;
        }
        if (!merged) {
            m_freeList.Unk_insertBefore(next, block);
        }
        return;
    }
    if (m_freeList.m_count != 0 && prev->Unk_end() == reinterpret_cast<u8*>(block)) {
        prev->m_size += sizeof(Unk_1716c20_block) + block->m_offset + block->m_size;
        return;
    }
    m_freeList.Unk_pushBack(block);
}

}  // namespace pead
