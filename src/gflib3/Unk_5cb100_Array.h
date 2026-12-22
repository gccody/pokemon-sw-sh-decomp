#pragma once
// A gflib3 array of references (Unk_239a418_Ref2), 0x58 bytes: the allocator
// it takes memory from and how many elements fit at most (+0x0, +0x8), then
// the elements, how many there are and how many fit (+0x40). Its allocator
// has the shape of Unk_bb0bd0_Allocator's (src/contents/comp_organize/source/
// state/Unk_bb0bd0.h), whose +0x10 isn't read here. Appending
// (0x71005cb100, 0x71005cb430, 0x71005cb760) moves the elements to new
// storage when it's full (0x71005cb250, 0x71005cb580, 0x71005cb8b0), each
// for another class of object. Placeholder names: rename once the classes
// are known.
#include <cstdlib>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// The array's allocator, 0x40 bytes: the allocator it allocates from and how
// many elements fit in memory at most, then 0x30 bytes not read here.
template <class T>
class Unk_5cb100_Allocator {
public:
    T* allocate(u64 n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    // Constructs a T with the allocator current.
    template <class... Args>
    void construct(T* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (p) T(std::forward<Args>(args)...);
    }
    void deallocate(T* p, u64 n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u8 field_10[0x30];  // not seen yet
};
static_assert(sizeof(Unk_5cb100_Allocator<u64>) == 0x40, "Unk_5cb100_Allocator");

// Appending isn't a member here: the three that append are named as the
// functions their callers (src/unsorted/leaf) call, and each spells it out
// (the original's are the array's own, out of line).
template <class T>
class Unk_5cb100_Array {
public:
    // Moves the elements to `p` (room for `capacity`), with `n` places at
    // `pos` that a copy of `value` starts, and drops the old storage.
    void Unk_Relocate(T* p, u64 capacity, T* pos, u64 n, const T& value);
    // Moves [first, last) to `to`: the end of what it made.
    T* Unk_Move(T* first, T* last, T* to) {
        for (T* p = first; p != last; ++p, ++to)
            m_allocator.construct(to, std::move(*p));
        return to;
    }

    Unk_5cb100_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};
static_assert(sizeof(Unk_5cb100_Array<u64>) == 0x58, "Unk_5cb100_Array");
static_assert(__builtin_offsetof(Unk_5cb100_Array<u64>, m_data) == 0x40, "m_data");
static_assert(__builtin_offsetof(Unk_5cb100_Array<u64>, m_capacity) == 0x50, "m_capacity");

// 0x71005cb250, 0x71005cb580, 0x71005cb8b0
template <class T>
void Unk_5cb100_Array<T>::Unk_Relocate(T* p, u64 capacity, T* pos, u64 n, const T& value) {
    T* old = m_data;
    T* out = p;
    if (old)
        out = Unk_Move(m_data, pos, out);
    m_allocator.construct(out, value);
    out += n;
    if (old) {
        out = Unk_Move(pos, old + m_size, out);
        for (u64 count = m_size; count--; ++old)
            old->~T();
        // the size is read before the allocator and the storage after it
        u64 size = m_capacity * sizeof(T);
        m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
    }
    m_data = p;
    m_size = out - p;
    m_capacity = capacity;
}

// The objects the three arrays hold (not known yet).
class Unk_5cb100_Object : public Unk_239a418 {};
class Unk_5cb430_Object : public Unk_239a418 {};
class Unk_5cb760_Object : public Unk_239a418 {};
