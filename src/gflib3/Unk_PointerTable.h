#pragma once
// A table of up to 256 pointers to live objects in raw storage: two abstract
// classes keep their objects in one (src/unsorted/registry/Unk_236d228.h and
// src/gflib3/Unk_5e8f80.h). Placeholder name.
#include <stdlib.h>
#include <algorithm>
#include <iterator>

#include <types.h>

template <class T>
struct Unk_PointerTable {
    // The storage's own type shows in Unk_236d228's destructor: with iterators
    // over an array of pointers, clang merges the tests around its search.
    class Iterator {
    public:
        typedef std::forward_iterator_tag iterator_category;
        typedef T* value_type;
        typedef s64 difference_type;
        typedef T** pointer;
        typedef T*& reference;

        explicit Iterator(void* p) : m_item(static_cast<T**>(p)) {}
        T*& operator*() const { return *m_item; }
        Iterator& operator++() {
            ++m_item;
            return *this;
        }
        bool operator==(const Iterator& other) const { return m_item == other.m_item; }
        bool operator!=(const Iterator& other) const { return m_item != other.m_item; }

        T** m_item;
    };

    Unk_PointerTable() : m_count(0) {}

    Iterator begin() { return Iterator(m_storage); }
    Iterator end() { return Iterator(m_storage + m_count * sizeof(T*)); }

    void Add(T* object) {
        if (m_count >= 256)
            abort();
        *end() = object;
        m_count++;
    }
    void Remove(T* object) {
        Iterator it = std::find(begin(), end(), object);
        if (end() != it) {
            std::move(it.m_item + 1, end().m_item, it.m_item);
            m_count--;
        }
    }

    alignas(T*) u8 m_storage[256 * sizeof(T*)];
    u64 m_count;
};
