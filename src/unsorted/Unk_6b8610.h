#pragma once
// gflib3's tables, 0x60 bytes: the allocator, the elements at +0x40, how many
// there are and how many fit. They're boost::container::vector by its steps:
// growing to 8/5, and moving to new storage around an insertion. What's here is
// for elements that are copied with memmove; src/gflib3/Unk_5ca410.h moves the
// others. An instance per class of element (src/unsorted/Unk_6b8610.cpp).
// Placeholder names: rename once the class is known.
#include <cstdlib>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_Growth.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

// An iterator that isn't trivially copyable (returned through x8).
template <class T>
struct Unk_6b8610_Iter {
    explicit Unk_6b8610_Iter(T* p) : ptr(p) {}
    Unk_6b8610_Iter(const Unk_6b8610_Iter& other) : ptr(other.ptr) {}
    Unk_6b8610_Iter& operator=(const Unk_6b8610_Iter& other) {
        ptr = other.ptr;
        return *this;
    }
    bool operator==(const Unk_6b8610_Iter& other) const { return ptr == other.ptr; }
    bool operator!=(const Unk_6b8610_Iter& other) const { return ptr != other.ptr; }
    T& operator*() const { return *ptr; }
    T* operator->() const { return ptr; }
    Unk_6b8610_Iter& operator++() {
        ++ptr;
        return *this;
    }

    T* ptr;
};

// Moves a table to `start`, with room for `capacity`, and makes `count`
// elements at `pos` from `value`.
using Unk_6b8610_Reallocate =
    void(void* table, void* start, u64 capacity, void* pos, u64 count, void* value);

template <class T>
struct Unk_6b8610_Table {
    T& operator[](u64 index) { return m_data[index]; }

    // Moves [first, last) to `out`: the end of where they went.
    static T* Move(T* first, T* last, T* out) {
        if (ptrdiff_t n = last - first) {
            std::memmove(out, first, n * sizeof(T));
            out += n;
        }
        return out;
    }

    // 8/5 of the capacity, or as many as are needed.
    u64 NextCapacity(u64 count) const {
        u64 max = m_allocator.field_8;
        u64 room = max - m_capacity;
        u64 more = count - (m_capacity - m_size);
        if (room < more)
            abort();
        u64 grown = Unk_GrowCapacity(m_capacity);
        u64 least = m_capacity + more;
        grown = grown > max ? max : grown;
        u64 capacity = least > grown ? least : grown;
        if (max < capacity)
            abort();
        return capacity;
    }

    // Moves the elements to new storage for `capacity`, with `count` more at
    // `pos`, made from `value`.
    __attribute__((always_inline)) void Reallocate(u64 capacity,
                                                   T* pos,
                                                   u64 count,
                                                   const T& value) {
        T* start = m_allocator.allocate(capacity);
        T* old = m_data;
        T* out = start;
        if (old)
            out = Move(old, pos, out);
        m_allocator.construct(out, value);
        out += count;
        if (old) {
            out = Move(pos, old + m_size, out);
            // the size is read before the allocator and the storage after it
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = start;
        m_size = out - start;
        m_capacity = capacity;
    }

    // An insertion into a full table: the iterator of the first new element, in
    // the new storage.
    template <class Iter>
    __attribute__((always_inline)) Iter Insert(const Iter& position, u64 count, const T& value) {
        u64 capacity = NextCapacity(count);
        T* pos = position.ptr;
        u64 index = pos - m_data;
        Reallocate(capacity, pos, count, value);
        return Iter(m_data + index);
    }

    // Adds a copy of `value` at the end. The full case is the unlikely one.
    __attribute__((always_inline)) void PushBack(const T& value) {
        T* data = m_data;
        u64 size = m_size;
        if (__builtin_expect(size < m_capacity, 1)) {
            m_allocator.construct(data + size, value);
            ++m_size;
        } else {
            // worked out before the capacity is: it shows where an element isn't a power of two
            T* pos = data + size;
            Reallocate(NextCapacity(1), pos, 1, value);
        }
    }

    // The same with the full case in a function of its own, an instance of Insert.
    void PushBackInsert(
        const T& value,
        Unk_6b8610_Iter<T> (*insert)(void* table, void* position, u64 count, void* value)) {
        u64 size = m_size;
        if (__builtin_expect(size < m_capacity, 1)) {
            m_allocator.construct(m_data + size, value);
            ++m_size;
        } else {
            Unk_6b8610_Iter<T> end(m_data + size);
            insert(this, &end, 1, const_cast<T*>(&value));
        }
    }

    // The same for elements that aren't copied with memmove: the full case ends in
    // a function of its own (src/gflib3/Unk_5ca410.h's Unk_Insert).
    template <class V>
    __attribute__((always_inline)) void PushBackWith(V&& value, Unk_6b8610_Reallocate* reallocate) {
        T* data = m_data;
        u64 size = m_size;
        if (__builtin_expect(size < m_capacity, 1)) {
            Construct(data + size, static_cast<V&&>(value));
            ++m_size;
        } else {
            u64 capacity = NextCapacity(1);
            T* pos = data + size;
            reallocate(this, m_allocator.allocate(capacity), capacity, pos, 1,
                       const_cast<void*>(static_cast<const void*>(&value)));
        }
    }

    // The same, with the new element returned.
    template <class V>
    __attribute__((always_inline)) T& EmplaceBackWith(V&& value,
                                                      Unk_6b8610_Reallocate* reallocate) {
        if (__builtin_expect(m_size < m_capacity, 1)) {
            T* pos = m_data + m_size;
            Construct(pos, static_cast<V&&>(value));
            ++m_size;
            return *pos;
        }
        T* pos = m_data + m_size;
        ptrdiff_t index = pos - m_data;
        u64 capacity = NextCapacity(1);
        reallocate(this, m_allocator.allocate(capacity), capacity, pos, 1,
                   const_cast<void*>(static_cast<const void*>(&value)));
        return m_data[index];
    }

    // Makes `p` from `value` with the allocator current.
    template <class V>
    void Construct(T* p, V&& value) {
        Unk_2771620_Scope scope(m_allocator.field_0);
        ::new (p) T(static_cast<V&&>(value));
    }

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};
