// Scope: common
#include <algorithm>
#include "unsorted/Unk_bb0bd0_Allocator.h"

// A callable: four functions, then the storage they work on.
class Unk_e84720_Callable {
public:
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_e84720_Callable(Unk_e84720_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    Unk_e84720_Callable& operator=(Unk_e84720_Callable&& other) {
        Unk_Reset();
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
        return *this;
    }
    ~Unk_e84720_Callable() { Unk_Reset(); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

struct Unk_e84720_Entry {
    u64 field_0;
    Unk_e84720_Callable field_10;
    Unk_e84720_Callable field_90;
};

template <class T>
class Unk_e84720_Iterator {
public:
    explicit Unk_e84720_Iterator(T* p) : m_ptr(p) {}
    Unk_e84720_Iterator(const Unk_e84720_Iterator& other) : m_ptr(other.m_ptr) {}

    T* m_ptr;
};

// An array on Unk_bb0bd0_Allocator (Unk_bb0bd0_Array's shape).
template <class T>
class Unk_e84720_Array {
public:
    void Unk_DestroyLast(u64 n) {
        T* p = m_data + (m_size - n);
        u64 left = n;
        while (left--) {
            p->~T();
            ++p;
        }
        m_size -= n;
    }
    void Unk_DestroyLast2(u64 n) {
        T* p = m_data + (m_size - n);
        for (u64 i = 0; i != n; ++i)
            p[i].~T();
        m_size -= n;
    }

    // Takes out [first, last): the ones after them move down, then what's left at the end goes.
    Unk_e84720_Iterator<T> erase(T* first, T* last) {
        if (first != last) {
            T* const end = m_data + m_size;
            T* out = first;
            for (; last != end; ++last, ++out)
                *out = std::move(*last);
            const u64 n = end - out;
            Unk_DestroyLast(n);
        }
        return Unk_e84720_Iterator<T>(first);
    }

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};

// 0x7100e84720
template Unk_e84720_Iterator<Unk_e84720_Entry> Unk_e84720_Array<Unk_e84720_Entry>::erase(
    Unk_e84720_Entry*,
    Unk_e84720_Entry*);
