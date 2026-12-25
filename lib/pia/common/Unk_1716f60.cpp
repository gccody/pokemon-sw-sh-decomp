// Scope: common
// pead::ExpHeap: allocating, freeing and resizing (the heap's virtual
// functions).
#include "pia/common/Unk_17167f0.h"

#include <string.h>

// What an allocation that fails is reported with.
struct Unk_1717230_info {
    pead::Heap* heap;
    size_t size;
    int alignment;
    size_t field_18;
    int field_20;
};
struct Unk_1717230_callback {
    virtual void vf0(const Unk_1717230_info* info);
};
struct Unk_27fb9a8_obj {
    void Unk_report(pead::Heap* heap, size_t size, int alignment, size_t a, int b) {
        if (field_8 != nullptr) {
            Unk_1717230_info info = {heap, size, alignment, a, b};
            field_8->vf0(&info);
        }
    }
    u64 _0;
    Unk_1717230_callback* field_8;
};
extern Unk_27fb9a8_obj* Unk_27fb9a8;

namespace pead {

// Whether a power of two, or its negative, is given (0 counts).
static inline bool Unk_isPowerOfTwo(int value) {
    u32 v = value < 0 ? -value : value;
    return (v & (v - 1)) == 0;
}

// Gives the memory the heap doesn't use at its open end back to its parent; its new size.
// 0x7101716f60
size_t ExpHeap::vf5() {
    if (m_parent == nullptr) {
        return m_size;
    }
    Unk_Lock lock(this);
    Heap* parent = m_parent;
    parent->Unk_lock();
    size_t size = m_direction == 1 ? Unk_1717020() : Unk_1717120();
    parent->Unk_unlock();
    return size;
}

// Allocates; `alignment` is negative to allocate from the other end.
// 0x7101717230
void* ExpHeap::vf6(size_t size, int alignment) {
    Unk_27fb9a8_obj* manager = Unk_27fb9a8;
    size_t rounded = size > 8 ? size : 8;
    if (rounded >= m_size) {
        if (manager != nullptr)
            manager->Unk_report(this, size, alignment, rounded, alignment);
        return nullptr;
    }
    if (!Unk_isPowerOfTwo(alignment)) {
        if (manager != nullptr)
            manager->Unk_report(this, size, alignment, rounded, alignment);
        return nullptr;
    }
    rounded = (rounded + 7) & ~static_cast<size_t>(7);
    Unk_Lock lock(this);
    int direction = m_direction * alignment;
    Unk_1716c20_block* block;
    if (direction >= 0) {
        if (direction <= 4)
            block = Unk_17173f0(rounded);
        else
            block = Unk_17174d0(rounded, direction);
    } else {
        int positive = -direction;
        if (direction >= -4)
            block = Unk_1717610(rounded);
        else
            block = Unk_17176e0(rounded, positive);
        direction = positive;
    }
    if (block != nullptr) {
        block->field_10 = field_d2;
        return block->Unk_data();
    }
    if (manager != nullptr)
        manager->Unk_report(this, size, alignment, rounded, direction);
    return nullptr;
}

// Takes `size` bytes from the front of a free block.
// 0x71017173f0
Unk_1716c20_block* ExpHeap::Unk_17173f0(size_t size) {
    Unk_1716c20_block* block = Unk_17177f0(size, field_d4);
    if (block != nullptr) {
        size_t rest = block->m_size - size;
        block->m_size = size;
        uintptr_t data = reinterpret_cast<uintptr_t>(block->Unk_data());
        m_freeList.Unk_erase(block);
        Unk_pushUsed(block);
        if (rest >= 0x21) {
            Unk_1716c20(new (reinterpret_cast<u8*>(data + size))
                            Unk_1716c20_block(rest - sizeof(Unk_1716c20_block)));
        } else if (rest != 0) {
            block->m_size = size + rest;
        }
    }
    return block;
}

// Frees.
// 0x7101717d30
void ExpHeap::vf7(void* memory) {
    if (memory == nullptr || !vf17(memory) || (m_flags & 2)) {
        return;
    }
    Unk_Lock lock(this);
    Unk_1716c20_block* block = Unk_1716c20_block::Unk_find(memory);
    if (block == nullptr) {
        Unk_checkUsed();
        Unk_checkFree();
        return;
    }
    if (block->field_10 != field_d2) {
        return;
    }
    m_usedList.Unk_erase(block);
    block->m_size = block->m_size + block->m_offset;
    block->m_offset = 0;
    Unk_1716c20(block);
}

// Drops the front of a block so that `size` bytes stay; the new start.
// NON_MATCHING: the original puts the case where the size is the same first; clang puts it after
// the short one here. 0x7101717ee0
void* ExpHeap::vf8(void* memory, size_t size) {
    if (!vf17(memory))
        return nullptr;
    Unk_Lock lock(this);
    Unk_1716c20_block* block = Unk_1716c20_block::Unk_find(memory);
    size = (size + 7) & ~static_cast<size_t>(7);
    if (block->m_size < size)
        return nullptr;
    size_t rest = block->m_size - size;
    size_t offset = block->m_offset;
    void* result;
    if (rest == 0) {
        result = reinterpret_cast<u8*>(offset + reinterpret_cast<uintptr_t>(block) +
                                       sizeof(Unk_1716c20_block));
        return result;
    }
    size_t end = offset + sizeof(Unk_1716c20_block) - size + block->m_size;
    size_t position = end - sizeof(Unk_1716c20_block);
    if (position < sizeof(Unk_1716c20_block)) {
        block->m_offset = rest + offset;
        u8* data = block->Unk_data();
        if (block->m_offset != 0) {
            reinterpret_cast<uintptr_t*>(data)[-1] = reinterpret_cast<uintptr_t>(block) + 1;
        }
        return data;
    }
    Unk_1716c20_block* moved =
        reinterpret_cast<Unk_1716c20_block*>(position + reinterpret_cast<uintptr_t>(block));
    moved->m_node.field_0 = nullptr;
    moved->m_node.field_8 = nullptr;
    moved->m_offset = 0;
    moved->field_10 = field_d2;
    moved->m_size = size;
    Unk_pushUsed(moved);
    m_usedList.Unk_erase(block);
    block->m_size = position - sizeof(Unk_1716c20_block);
    block->m_offset = 0;
    Unk_1716c20(block);
    return moved->Unk_data();
}

// Reallocates.
// NON_MATCHING: the original adds the offset to the new block's address before it takes the header
// off the rest; clang does it after. 0x7101718170
void* ExpHeap::vf10(void* memory, size_t size, int alignment) {
    if (memory == nullptr)
        return vf6(size, alignment);
    if (size == 0) {
        vf7(memory);
        return nullptr;
    }
    if (!vf17(memory) || alignment < 0)
        return nullptr;
    Unk_Lock lock(this);
    Unk_1716c20_block* block = Unk_1716c20_block::Unk_find(memory);
    size = (size + 7) & ~static_cast<size_t>(7);
    size_t old = block->m_size;
    if (old < size) {
        void* data = block->Unk_data();
        void* moved;
        if (alignment != 0) {
            moved = vf6(size, alignment);
            if (moved != nullptr) {
                memcpy(moved, data, old);
                vf7(memory);
            }
        } else {
            moved = vf6(size, 4);
            if (moved != nullptr) {
                memcpy(moved, data, old);
                vf7(memory);
            }
        }
        return moved;
    }
    if (old == size) {
        void* data = block->Unk_data();
        if (alignment != 0 &&
            (reinterpret_cast<uintptr_t>(data) & static_cast<u32>(alignment - 1)) != 0) {
            void* moved = vf6(size, alignment);
            if (moved == nullptr)
                return nullptr;
            memcpy(moved, data, size);
            vf7(memory);
            return moved;
        }
        return data;
    }
    if (alignment != 0) {
        void* data = block->Unk_data();
        if ((reinterpret_cast<uintptr_t>(data) & static_cast<u32>(alignment - 1)) != 0) {
            void* moved = vf6(size, alignment);
            if (moved != nullptr) {
                memcpy(moved, data, size);
                vf7(memory);
            }
            return moved;
        }
    }
    size_t rest = old - size;
    if (rest < sizeof(Unk_1716c20_block)) {
        return block->Unk_data();
    }
    uintptr_t data = reinterpret_cast<uintptr_t>(block + 1);
    u8* next = reinterpret_cast<u8*>(data) + size + block->m_offset;
    block->m_size = size;
    Unk_1716c20(new (next) Unk_1716c20_block(rest - sizeof(Unk_1716c20_block)));
    return reinterpret_cast<u8*>(data) + block->m_offset;
}
}  // namespace pead
