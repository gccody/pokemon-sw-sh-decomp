#pragma once
// pead::ExpHeap (RTTI N4pead7ExpHeapE, derived from pead::Heap, RTTI
// N4pead4HeapE) and its lists of blocks. Member names are placeholders
// (vf<slot>, Unk_<addr>; lib/pia/README.md).
#include "pia/common/SafeStringBase.h"
#include "pia/common/Unk_17166a0.h"
#include "pia/common/Unk_17214f0.h"

inline void* operator new(decltype(sizeof(0)), void* place) noexcept {
    return place;
}

struct Unk_17166d0_arg0;
void Unk_1716700(Unk_17166d0_arg0* self, int offset, int (*compare)(const void*, const void*));
int Unk_1718780(const void* a, const void* b);

struct Unk_171e260;  // a text stream

namespace pead {

// A block of an ExpHeap's memory: its node in the heap's lists, the padding
// in front of its data and the data's size. The data follows it.
struct Unk_1716c20_block {
    explicit Unk_1716c20_block(size_t size) : m_node(), field_10(0), m_offset(0), m_size(size) {}

    // The block of `memory`: the 8 bytes in front of the data hold the block's
    // address plus 1 when there is padding.
    static Unk_1716c20_block* Unk_find(void* memory) {
        uintptr_t tag = static_cast<uintptr_t*>(memory)[-1];
        if (tag & 1) {
            return reinterpret_cast<Unk_1716c20_block*>(tag - 1);
        }
        return reinterpret_cast<Unk_1716c20_block*>(static_cast<u8*>(memory) -
                                                    sizeof(Unk_1716c20_block));
    }

    u8* Unk_data() {
        return reinterpret_cast<u8*>(reinterpret_cast<uintptr_t>(this) + sizeof(*this) + m_offset);
    }
    u8* Unk_end() { return Unk_at(m_size); }
    u8* Unk_at(size_t offset) {
        return reinterpret_cast<u8*>(reinterpret_cast<uintptr_t>(this) + sizeof(*this) + m_offset +
                                     offset);
    }
    void Unk_setOffset(u16 offset) {
        m_offset = offset;
        if (offset != 0) {
            reinterpret_cast<uintptr_t*>(Unk_data())[-1] = reinterpret_cast<uintptr_t>(this) + 1;
        }
    }

    Unk_17166a0_arg0 m_node;
    u16 field_10;
    u16 m_offset;
    size_t m_size;
};
PKMN_OFFSET_ASSERT(Unk_1716c20_block, m_offset, 0x12);
PKMN_OFFSET_ASSERT(Unk_1716c20_block, m_size, 0x18);
PKMN_SIZE_ASSERT(Unk_1716c20_block, 0x20);

// A list of blocks, by their node at `m_offset`.
struct Unk_1716c20_list {
    Unk_1716c20_list() : m_count(0), m_offset(-1) {
        m_head.field_0 = &m_head;
        m_head.field_8 = &m_head;
    }

    class iterator {
    public:
        iterator(Unk_1716c20_block* block, int offset) : m_block(block), m_offset(offset) {}
        bool operator==(const iterator& other) const { return m_block == other.m_block; }
        bool operator!=(const iterator& other) const { return !(*this == other); }
        iterator& operator++() {
            Unk_17166a0_arg0* node = reinterpret_cast<Unk_17166a0_arg0*>(
                m_offset + reinterpret_cast<uintptr_t>(m_block));
            m_block = reinterpret_cast<Unk_1716c20_block*>(reinterpret_cast<u8*>(node->field_8) -
                                                           m_offset);
            return *this;
        }
        Unk_1716c20_block& operator*() const { return *m_block; }

    private:
        Unk_1716c20_block* m_block;
        int m_offset;
    };
    iterator begin() { return iterator(Unk_objectBack(m_head.field_8), m_offset); }
    iterator end() { return iterator(Unk_object(&m_head), m_offset); }

    Unk_1716c20_block* Unk_objectOrNull(Unk_17166a0_arg0* node) {
        return node == nullptr ? nullptr : Unk_object(node);
    }
    Unk_1716c20_block* Unk_front() {
        return m_count >= 1 ? Unk_objectOrNull(m_head.field_8) : nullptr;
    }
    Unk_1716c20_block* Unk_back() {
        return m_count >= 1 ? Unk_objectOrNull(m_head.field_0) : nullptr;
    }
    Unk_1716c20_block* Unk_prev(Unk_1716c20_block* block) {
        Unk_17166a0_arg0* node = Unk_node(block)->field_0;
        return node == &m_head ? nullptr : Unk_objectBack(node);
    }
    Unk_1716c20_block* Unk_objectBack(Unk_17166a0_arg0* node) {
        return reinterpret_cast<Unk_1716c20_block*>(reinterpret_cast<u8*>(node) - m_offset);
    }
    Unk_1716c20_block* Unk_object(Unk_17166a0_arg0* node) {
        return reinterpret_cast<Unk_1716c20_block*>(reinterpret_cast<uintptr_t>(node) - m_offset);
    }
    Unk_17166a0_arg0* Unk_node(Unk_1716c20_block* block) {
        return reinterpret_cast<Unk_17166a0_arg0*>(m_offset + reinterpret_cast<uintptr_t>(block));
    }
    void Unk_pushBack(Unk_1716c20_block* block) {
        Unk_1716680(&m_head, Unk_node(block));
        m_count++;
    }
    void Unk_pushFront(Unk_1716c20_block* block) {
        Unk_1716660(&m_head, Unk_node(block));
        m_count++;
    }
    void Unk_insertBefore(Unk_1716c20_block* next, Unk_1716c20_block* block) {
        Unk_1716680(Unk_node(next), Unk_node(block));
        m_count++;
    }
    void Unk_erase(Unk_1716c20_block* block) {
        Unk_17166a0(Unk_node(block));
        m_count--;
    }

    Unk_17166a0_arg0 m_head;
    int m_count;
    int m_offset;
};
PKMN_SIZE_ASSERT(Unk_1716c20_list, 0x18);

inline void* Unk_addOffset(void* pointer, int offset) {
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(pointer) + offset);
}

// A list of any other object, by its node at `m_offset`.
template <class T>
struct Unk_1719410_list {
    class iterator {
    public:
        iterator(T* object, int offset) : m_object(object), m_offset(offset) {}
        bool operator==(const iterator& other) const { return m_object == other.m_object; }
        bool operator!=(const iterator& other) const { return !(*this == other); }
        iterator& operator++() {
            Unk_17166a0_arg0* node =
                static_cast<Unk_17166a0_arg0*>(Unk_addOffset(m_object, m_offset));
            m_object = static_cast<T*>(Unk_addOffset(node->field_8, -m_offset));
            return *this;
        }
        T& operator*() const { return *m_object; }
        T* operator->() const { return m_object; }

    private:
        T* m_object;
        int m_offset;
    };

    Unk_1719410_list() : m_count(0), m_offset(-1) {
        m_head.field_0 = &m_head;
        m_head.field_8 = &m_head;
    }
    iterator begin() {
        return iterator(static_cast<T*>(Unk_addOffset(m_head.field_8, -m_offset)), m_offset);
    }
    iterator end() {
        return iterator(static_cast<T*>(Unk_addOffset(&m_head, -m_offset)), m_offset);
    }

    Unk_17166a0_arg0 m_head;
    int m_count;
    int m_offset;
};

class Heap : public IDisposer, public INamable {
public:
    // 0x7101719410
    Heap(const SafeStringBase<char>& name, Heap* parent, void* start, size_t size, int direction,
         bool isLocked);
    ~Heap() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual size_t vf5();
    virtual void* vf6(size_t size, int alignment);
    virtual void vf7(void* memory);
    virtual void* vf8(void* memory, size_t size);
    virtual void* vf9(void* memory, size_t size);
    virtual void* vf10(void* memory, size_t size, int alignment);
    virtual void vf11();
    virtual u64 vf12();
    virtual u64 vf13();
    virtual u64 vf14();
    virtual u64 vf15();
    virtual size_t vf16(int alignment);
    virtual bool vf17(const void* memory) const;
    virtual bool vf18();
    virtual bool vf19();
    virtual u32 vf20();
    virtual u32 vf21();
    virtual void vf22();
    virtual void vf23(Unk_171e260* stream, s32 indent);  // writes what's known of it as YAML
    virtual void vf24(Heap* child);

    // 0x71017195a0, called by ExpHeap's destructor.
    void Unk_17195a0();

    void Unk_lock() {
        if (m_flags & 1) {
            m_lock.Unk_17215f0();
        }
    }
    void Unk_unlock() {
        if (m_flags & 1) {
            m_lock.Unk_1721600();
        }
    }

    const size_t& Unk_size() const { return m_size; }

    u8* m_start;
    size_t m_size;
    Heap* m_parent;
    Unk_1719410_list<Heap> m_children;
    Unk_17166a0_arg0 m_node;  // in the parent's children
    Unk_1719410_list<IDisposer> m_disposers;
    int m_direction;  // 1: from the start
    CriticalSection m_lock;
    u16 m_flags;  // bit 0: locked with m_lock; bit 1: blocks aren't freed
    u16 field_d2;
};
PKMN_OFFSET_ASSERT(Heap, m_start, 0x30);
PKMN_OFFSET_ASSERT(Heap, m_size, 0x38);
PKMN_OFFSET_ASSERT(Heap, m_parent, 0x40);
PKMN_OFFSET_ASSERT(Heap, m_children, 0x48);
PKMN_OFFSET_ASSERT(Heap, m_node, 0x60);
PKMN_OFFSET_ASSERT(Heap, m_disposers, 0x70);
PKMN_OFFSET_ASSERT(Heap, m_direction, 0x88);
PKMN_OFFSET_ASSERT(Heap, m_lock, 0x90);
PKMN_OFFSET_ASSERT(Heap, m_flags, 0xd0);
PKMN_OFFSET_ASSERT(Heap, field_d2, 0xd2);

// Locks a heap for as long as it lives, when the heap's flags ask for it.
class Unk_Lock {
public:
    explicit Unk_Lock(Heap* heap) : Unk_Lock(&heap->m_lock, (heap->m_flags & 1) != 0) {}
    Unk_Lock(CriticalSection* lock, bool isLocked) {
        if (isLocked) {
            m_lock = lock;
            lock->Unk_17215f0();
        } else {
            m_lock = nullptr;
        }
    }
    ~Unk_Lock() {
        if (m_lock != nullptr) {
            m_lock->Unk_1721600();
        }
    }

private:
    CriticalSection* m_lock;
};

// The same, whatever is asked for.
class Unk_LockGuard {
public:
    explicit Unk_LockGuard(CriticalSection* lock) : m_lock(lock) { lock->Unk_17215f0(); }
    ~Unk_LockGuard() { m_lock->Unk_1721600(); }

private:
    CriticalSection* m_lock;
};

class ExpHeap : public Heap {
public:
    ExpHeap(const SafeStringBase<char>& name, Heap* parent, void* start, size_t size, int direction,
            bool isLocked)
        : Heap(name, parent, start, size, direction, isLocked), field_d4(0) {
        Unk_Lock lock(this);
        m_freeList.m_offset = 0;
        m_usedList.m_offset = 0;
    }
    ~ExpHeap() override;

    // 0x7101716880: a heap of `size` bytes (all that's free, for 0) of its parent's memory, at the end of it or at the
    // start (`direction`: 1).
    static ExpHeap* Unk_1716880(size_t size, const SafeStringBase<char>& name, Heap* parent, int direction,
                                bool isLocked);
    // 0x7101716af0: a heap without a parent, at `memory`.
    static ExpHeap* Unk_1716af0(void* memory, size_t size, const SafeStringBase<char>& name, bool isLocked);

    void vf4() override;
    size_t vf5() override;
    void* vf6(size_t size, int alignment) override;
    void vf7(void* memory) override;
    void* vf8(void* memory, size_t size) override;
    void* vf10(void* memory, size_t size, int alignment) override;
    size_t vf16(int alignment) override;
    bool vf17(const void* memory) const override;
    void vf22() override;
    void vf23(Unk_171e260* stream, s32 indent) override;
    virtual void vf25(u32 value);
    virtual u32 vf26();

    // 0x7101716c20: gives `block` back to the free list, in address order,
    // merging it with its neighbours.
    void Unk_1716c20(Unk_1716c20_block* block);

    size_t Unk_1717020();
    size_t Unk_1717120();
    Unk_1716c20_block* Unk_17173f0(size_t size);
    Unk_1716c20_block* Unk_17174d0(size_t size, int alignment);
    Unk_1716c20_block* Unk_1717610(size_t size);
    Unk_1716c20_block* Unk_17176e0(size_t size, int alignment);
    Unk_1716c20_block* Unk_17177f0(size_t size, u32 mode);
    Unk_1716c20_block* Unk_1717900(size_t size, int alignment, u32 mode);
    Unk_1716c20_block* Unk_1717a60(size_t size, u32 mode);
    Unk_1716c20_block* Unk_1717bb0(size_t size, int alignment, u32 mode);

    void Unk_checkUsed() {
        Unk_Lock lock(this);
        for (Unk_1716c20_block& block : m_usedList) {
        }
    }
    void Unk_checkFree() {
        Unk_Lock lock(this);
        for (Unk_1716c20_block& block : m_freeList) {
        }
    }
    void Unk_pushUsed(Unk_1716c20_block* block) {
        if (m_direction == 1) {
            m_usedList.Unk_pushBack(block);
        } else {
            m_usedList.Unk_pushFront(block);
        }
    }

    // All of the heap's memory as one free block. (The name isn't the executable's.)
    void Unk_makeFreeBlock() {
        Unk_Lock lock(this);
        void* place = m_direction == 1 ? static_cast<void*>(this + 1) : m_start;
        Unk_1716c20_block* block = new (place) Unk_1716c20_block(0);
        block->m_size = Unk_size() - sizeof(ExpHeap) - sizeof(Unk_1716c20_block);
        Unk_1716c20(block);
    }

    u32 field_d4;  // how a free block is picked: 0 the first, 1 the smallest, 2 the largest
    Unk_1716c20_list m_freeList;
    Unk_1716c20_list m_usedList;
};
PKMN_OFFSET_ASSERT(ExpHeap, m_freeList, 0xd8);
PKMN_OFFSET_ASSERT(ExpHeap, field_d4, 0xd4);
PKMN_SIZE_ASSERT(ExpHeap, 0x108);

}  // namespace pead
