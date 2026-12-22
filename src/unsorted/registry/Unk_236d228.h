#pragma once
// A registered object: an interface of four functions (vtable 0x710236d238,
// all pure) whose constructor adds the object to a global table of 256
// pointers (Unk_2777f60) and whose destructor removes it, both under
// gflib3's static lock (Unk_65f110). Its destructor isn't virtual.
#include <stdlib.h>
#include <algorithm>

#include "gflib3/Unk_65f110.h"

class Unk_236d228;

// The table: up to 256 pointers in raw storage.
struct Unk_2777f60_Table {
    // The storage's own type shows in Unk_236d228's destructor: with iterators
    // over an array of pointers, clang merges the tests around its search.
    class Iterator {
    public:
        typedef std::forward_iterator_tag iterator_category;
        typedef Unk_236d228* value_type;
        typedef s64 difference_type;
        typedef Unk_236d228** pointer;
        typedef Unk_236d228*& reference;

        explicit Iterator(void* p) : m_item(static_cast<Unk_236d228**>(p)) {}
        Unk_236d228*& operator*() const { return *m_item; }
        Iterator& operator++() {
            ++m_item;
            return *this;
        }
        bool operator==(const Iterator& other) const { return m_item == other.m_item; }
        bool operator!=(const Iterator& other) const { return m_item != other.m_item; }

        Unk_236d228** m_item;
    };

    Iterator begin() { return Iterator(m_storage); }
    Iterator end() { return Iterator(m_storage + m_count * sizeof(Unk_236d228*)); }

    void Add(Unk_236d228* object) {
        if (m_count >= 256)
            abort();
        *end() = object;
        m_count++;
    }
    void Remove(Unk_236d228* object) {
        Iterator it = std::find(begin(), end(), object);
        if (end() != it) {
            std::move(it.m_item + 1, end().m_item, it.m_item);
            m_count--;
        }
    }

    alignas(Unk_236d228*) u8 m_storage[256 * sizeof(Unk_236d228*)];
    u64 m_count;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Table, m_count, 0x800);
PKMN_SIZE_ASSERT(Unk_2777f60_Table, 0x808);

// 0x7102777f60
extern Unk_2777f60_Table Unk_2777f60;

class Unk_236d228 {
public:
    Unk_236d228() {
        Unk_2778770* lock = Unk_65f110();
        lock->Lock();
        Unk_2777f60.Add(this);
        lock->Unlock();
    }
    // 0x7100003340
    ~Unk_236d228() {
        Unk_2778770* lock = Unk_65f110();
        lock->Lock();
        Unk_2777f60.Remove(this);
        lock->Unlock();
    }

    virtual u32 vf0() = 0;
    virtual void* vf1(u64 index) = 0;
    virtual void* vf2(u64 index) = 0;
    virtual void vf3(u64 index) = 0;
};
