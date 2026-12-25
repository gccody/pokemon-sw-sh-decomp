// Scope: common
// pead::ExpHeap (RTTI N4pead7ExpHeapE, derived from pead::Heap, RTTI
// N4pead4HeapE): its destructors and the virtual functions that sit next to
// them. A TU of its own: it calls pead's list functions (Unk_1716660.cpp) out
// of line. Member names are placeholders (vf<slot>, Unk_<addr>;
// lib/pia/README.md).
#include "pia/common/Unk_17167f0.h"

namespace pead {

// 0x71017167f0 (and 0x7101716830, deleting)
ExpHeap::~ExpHeap() {
    Unk_17195a0();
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
