// Scope: common
// pead::ExpHeap: picking free blocks, cutting allocations out of them and
// giving unused memory back to the parent. A TU of its own: Unk_1716f60.cpp's
// functions call these out of line.
#include "pia/common/Unk_17167f0.h"

namespace pead {

// Whether a power of two, or its negative, is given (0 counts).
static inline bool Unk_isPowerOfTwo(int value) {
    u32 v = value < 0 ? -value : value;
    return (v & (v - 1)) == 0;
}

static inline size_t Unk_alignUp(size_t value, u32 alignment) {
    u64 mask = alignment - 1;
    return (value + mask) & ~mask;
}

// Gives the memory behind the last used block back to the parent, for a heap that starts at its
// memory's start; its new size. 0x7101717020
size_t ExpHeap::Unk_1717020() {
    Unk_1716700(reinterpret_cast<Unk_17166d0_arg0*>(&m_usedList), m_usedList.m_offset,
                &Unk_1718780);
    Unk_1716c20_block* free = m_freeList.Unk_back();
    Unk_1716c20_block* used = m_usedList.Unk_back();
    if (free <= used)
        return m_size;
    size_t size = reinterpret_cast<u8*>(free) - m_start;
    m_freeList.Unk_erase(free);
    if (m_parent->vf9(m_start, size) == nullptr)
        return m_size;
    m_size = size;
    return size;
}

// The same at the front, for a heap at its memory's end.
// 0x7101717120
size_t ExpHeap::Unk_1717120() {
    Unk_1716700(reinterpret_cast<Unk_17166d0_arg0*>(&m_usedList), m_usedList.m_offset,
                &Unk_1718780);
    Unk_1716c20_block* free = m_freeList.Unk_front();
    Unk_1716c20_block* used = m_usedList.Unk_front();
    size_t size = m_size;
    if ((free == nullptr) | ((used == nullptr) != (free >= used))) {
        return size;
    }
    size -= sizeof(Unk_1716c20_block) + free->m_offset + free->m_size;
    m_freeList.Unk_erase(free);
    void* start = m_parent->vf8(m_start, size);
    if (start == nullptr)
        return m_size;
    m_start = static_cast<u8*>(start);
    m_size = size;
    __builtin_arm_dmb(0xd);
    return size;
}

// Takes `size` bytes at a multiple of `alignment` from the front of a free block.
// 0x71017174d0
Unk_1716c20_block* ExpHeap::Unk_17174d0(size_t size, int alignment) {
    Unk_1716c20_block* block = Unk_1717900(size, alignment, field_d4);
    if (block != nullptr) {
        size_t data = reinterpret_cast<size_t>(block->Unk_data());
        size_t padding = Unk_alignUp(data, alignment) - data;
        size_t rest = block->m_size - size;
        if (padding >= 0x10000) {
            block->m_offset = 0;
            block->m_size = padding - sizeof(Unk_1716c20_block);
            block = new (reinterpret_cast<u8*>(padding + reinterpret_cast<uintptr_t>(block)))
                Unk_1716c20_block(size);
            rest -= padding;
        } else {
            block->Unk_setOffset(padding);
            block->m_size = size;
            m_freeList.Unk_erase(block);
            rest -= padding;
        }
        Unk_pushUsed(block);
        if (rest >= 0x21) {
            Unk_1716c20(new (block->Unk_at(size))
                            Unk_1716c20_block(rest - sizeof(Unk_1716c20_block)));
        } else if (rest != 0) {
            block->m_size = size + rest;
        }
    }
    return block;
}

// Takes `size` bytes from the back of a free block.
// 0x7101717610
Unk_1716c20_block* ExpHeap::Unk_1717610(size_t size) {
    Unk_1716c20_block* block = Unk_1717a60(size, field_d4);
    if (block != nullptr) {
        size_t rest = block->m_size - size;
        if (rest >= 0x21) {
            block->m_size = rest - sizeof(Unk_1716c20_block);
            block = new (block->Unk_end()) Unk_1716c20_block(size);
            Unk_pushUsed(block);
        } else {
            m_freeList.Unk_erase(block);
            Unk_pushUsed(block);
        }
    }
    return block;
}
static inline size_t Unk_tail(Unk_1716c20_block* block, size_t size, int alignment) {
    size_t mask = static_cast<u32>(alignment - 1);
    return (static_cast<u32>(reinterpret_cast<size_t>(block->Unk_data()) + (block->m_size - size)) &
            mask) +
           size;
}

// Takes `size` bytes at a multiple of `alignment` from the back of a free block.
// NON_MATCHING: the original keeps the offset in x8 and the start of the data in x9; clang swaps
// them here. 0x71017176e0
Unk_1716c20_block* ExpHeap::Unk_17176e0(size_t size, int alignment) {
    Unk_1716c20_block* block = Unk_1717bb0(size, alignment, field_d4);
    if (block != nullptr) {
        u8* data = block->Unk_data();
        size_t mask = static_cast<u32>(alignment - 1);
        size_t whole =
            size +
            (static_cast<u32>(block->m_size - size + reinterpret_cast<uintptr_t>(data)) & mask);
        size_t rest = block->m_size - whole;
        if (rest >= 0x21) {
            block->m_size = rest - sizeof(Unk_1716c20_block);
            block = new (reinterpret_cast<u8*>(block->m_size + reinterpret_cast<uintptr_t>(data)))
                Unk_1716c20_block(whole);
            Unk_pushUsed(block);
        } else {
            block->Unk_setOffset(rest);
            block->m_size = whole;
            m_freeList.Unk_erase(block);
            Unk_pushUsed(block);
        }
    }
    return block;
}
static inline bool Unk_pick(Unk_1716c20_block* found, Unk_1716c20_block* block, u32 mode) {
    return found == nullptr || (mode == 1 && found->m_size > block->m_size) ||
           (mode == 2 && found->m_size < block->m_size);
}

// The free block to take `size` bytes from, by `mode`.
// NON_MATCHING: the original keeps one pointer per loop (to the block); clang keeps the node's here
// too. 0x71017177f0
Unk_1716c20_block* ExpHeap::Unk_17177f0(size_t size, u32 mode) {
    Unk_1716c20_block* found = nullptr;
    for (Unk_1716c20_block& block : m_freeList) {
        if (block.m_size >= size) {
            if (mode == 0)
                return &block;
            if (Unk_pick(found, &block, mode))
                found = &block;
        }
    }
    return found;
}

// The same for the front of a block, aligned.
// 0x7101717900
Unk_1716c20_block* ExpHeap::Unk_1717900(size_t size, int alignment, u32 mode) {
    Unk_1716c20_block* found = nullptr;
    for (Unk_1716c20_block& block : m_freeList) {
        if (block.m_size >= size) {
            size_t data = reinterpret_cast<size_t>(block.Unk_data());
            if (block.m_size >= Unk_alignUp(data, alignment) - data + size) {
                if (mode == 0)
                    return &block;
                if (Unk_pick(found, &block, mode))
                    found = &block;
            }
        }
    }
    return found;
}

// The same as 0x71017177f0, from the last block.
// NON_MATCHING: the original leaves three of its four loops at the list's head with a branch; clang
// selects null here. 0x7101717a60
Unk_1716c20_block* ExpHeap::Unk_1717a60(size_t size, u32 mode) {
    Unk_1716c20_block* found = nullptr;
    for (Unk_1716c20_block* block = m_freeList.Unk_back(); block != nullptr;
         block = m_freeList.Unk_prev(block)) {
        if (block->m_size >= size) {
            if (mode == 0)
                return block;
            if (Unk_pick(found, block, mode))
                found = block;
        }
    }
    return found;
}

// The same for the back of a block, aligned, from the last block.
// NON_MATCHING: the original leaves three of its four loops at the list's head with a branch; clang
// selects null here. 0x7101717bb0
Unk_1716c20_block* ExpHeap::Unk_1717bb0(size_t size, int alignment, u32 mode) {
    Unk_1716c20_block* found = nullptr;
    for (Unk_1716c20_block* block = m_freeList.Unk_back(); block != nullptr;
         block = m_freeList.Unk_prev(block)) {
        if (block->m_size >= size && block->m_size >= Unk_tail(block, size, alignment)) {
            if (mode == 0)
                return block;
            if (Unk_pick(found, block, mode))
                found = block;
        }
    }
    return found;
}

// The most that can be allocated at once.
// NON_MATCHING: the four functions above are inlined here, and three of them don't match yet.
// 0x71017184e0
size_t ExpHeap::vf16(int alignment) {
    if (!Unk_isPowerOfTwo(alignment))
        return 0;
    Unk_Lock lock(this);
    int direction = m_direction * alignment;
    if (direction >= 0) {
        if (direction > 4) {
            Unk_1716c20_block* block = Unk_1717900(8, direction, 2);
            if (block == nullptr)
                return 0;
            size_t data = reinterpret_cast<size_t>(block->Unk_data());
            return block->m_size - (Unk_alignUp(data, direction) - data);
        }
        Unk_1716c20_block* block = Unk_17177f0(8, 2);
        return block != nullptr ? block->m_size : 0;
    }
    if (direction < -4) {
        Unk_1716c20_block* block = Unk_1717bb0(8, -direction, 2);
        if (block == nullptr)
            return 0;
        size_t data = reinterpret_cast<size_t>(block->Unk_data());
        return block->m_size -
               (static_cast<u32>(data + block->m_size) & static_cast<u32>(-direction - 1));
    }
    Unk_1716c20_block* block = Unk_1717a60(8, 2);
    return block != nullptr ? block->m_size : 0;
}

// Walks both lists of blocks (what it checked is compiled out).
// 0x7101718e40
void ExpHeap::vf22() {
    Unk_Lock lock(this);
    Unk_checkUsed();
    Unk_checkFree();
}
}  // namespace pead

// The order of two blocks, by address.
// 0x7101718780
int Unk_1718780(const void* a, const void* b) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(a) - reinterpret_cast<uintptr_t>(b)) >= 0
               ? 1
               : -1;
}
