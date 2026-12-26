#pragma once
// How gflib3's arrays (0x60 bytes: the allocator, the elements at +0x40, how
// many there are and how many fit) move to new storage with room for elements
// put in at a place: boost::container::vector's
// priv_forward_range_insert_new_reallocation by its parameters and its steps
// (the class itself, stored inline or on the heap, isn't in the tree). Each
// element is made with the array's allocator current. An instance per class of
// element (0x71005ca410 is the first with moved elements, 0x71005caf80 with a
// single one), which tools/liftgen.py writes as a function of its own; the
// first parameters' types count: clang gives other registers to a `void*` that
// is cast. Placeholder names: rename once the class is known.
#include <new>
#include <utility>

#include <types.h>

#include "unsorted/Unk_2771620.h"

// The elements that move in, one after another.
template <class T>
struct Unk_5ca410_Range {
    template <class A>
    void Unk_Put(A& allocator, T* to, u64 n) {
        first = Unk_Move(allocator, first, to, n);
    }
    template <class A>
    static T* Unk_Move(A& allocator, T* from, T* to, u64 n) {
        while (n--) {
            allocator.construct(to, std::move(*from));
            ++from;
            ++to;
        }
        return from;
    }

    T* first;
};

// One element, moved or copied from another.
template <class T, class U>
struct Unk_5ca410_Value {
    template <class A>
    void Unk_Put(A& allocator, T* to, u64) {
        allocator.construct(to, static_cast<U&&>(value));
    }

    U&& value;
};

// Destroys the elements made so far unless they're let go: they always are.
template <class T>
class Unk_5ca410_Made {
public:
    explicit Unk_5ca410_Made(T* p) : m_p(p), m_n(0) {}
    ~Unk_5ca410_Made() {
        if (!m_p)
            return;
        while (m_n--) {
            m_p->~T();
            ++m_p;
        }
    }
    void Unk_Add(u64 n) { m_n += n; }
    void Unk_Release() { m_p = nullptr; }

private:
    T* m_p;
    u64 m_n;
};

template <class T>
class Unk_5ca410_Array {
public:
    // Moves the elements to `start`, with room for `capacity`, and has `values`
    // make `n` at `pos` in between.
    template <class P>
    __attribute__((always_inline)) void Unk_Insert(T* start,
                                                   u64 capacity,
                                                   T* pos,
                                                   u64 n,
                                                   P values) {
        T* finish = start;
        T* before = start;
        Unk_5ca410_Made<T> made(start);
        T* const old = m_data;
        if (old) {
            finish = Unk_Move(m_data, pos, finish);
            made.Unk_Add(finish - before);
            before = finish;
        }
        values.Unk_Put(m_allocator, finish, n);
        finish += n;
        made.Unk_Add(finish - before);
        if (old) {
            finish = Unk_Move(pos, old + m_size, finish);
            Unk_Destroy(old, m_size);
            // the size is read before the allocator and the storage after it
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = start;
        m_size = finish - start;
        m_capacity = capacity;
        made.Unk_Release();
    }

private:
    T* Unk_Move(T* first, T* last, T* to) {
        for (T* p = first; p != last; ++p, ++to)
            m_allocator.construct(to, std::move(*p));
        return to;
    }
    static void Unk_Destroy(T* p, u64 n) {
        while (n--) {
            p->~T();
            ++p;
        }
    }

    Unk_2771620_Allocator<T> m_allocator;
    u64 field_18[5];
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};
static_assert(sizeof(Unk_5ca410_Array<u64>) == 0x58, "Unk_5ca410_Array");
