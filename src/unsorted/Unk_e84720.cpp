// Scope: common
//
// What a view waits for: a table of entries, each with a callable that asks whether it's over and
// one that's called then. The table is boost::container's static_vector in shape, iterators
// included (the iterator has a copy constructor of its own, the const_iterator hasn't).
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

void Unk_e87010(void* table, void* value);

// A callable: four functions, then the storage they work on.
class Unk_e84720_Callable {
public:
    struct Header {
        bool (*field_0)(void* storage);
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

    bool operator()() { return header.field_0(storage); }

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
PKMN_SIZE_ASSERT(Unk_e84720_Entry, 0x110);

template <class T>
class Unk_e84720_Iterator {
public:
    using iterator_category = std::random_access_iterator_tag;
    using value_type = T;
    using difference_type = ptrdiff_t;
    using pointer = T*;
    using reference = T&;

    explicit Unk_e84720_Iterator(T* p) : m_ptr(p) {}
    Unk_e84720_Iterator(const Unk_e84720_Iterator& other) : m_ptr(other.m_ptr) {}

    T& operator*() const { return *m_ptr; }
    Unk_e84720_Iterator& operator++() {
        ++m_ptr;
        return *this;
    }
    friend bool operator==(const Unk_e84720_Iterator& a, const Unk_e84720_Iterator& b) {
        return a.m_ptr == b.m_ptr;
    }
    friend bool operator!=(const Unk_e84720_Iterator& a, const Unk_e84720_Iterator& b) {
        return a.m_ptr != b.m_ptr;
    }

    T* m_ptr;
};

template <class T>
class Unk_e84720_ConstIterator {
public:
    Unk_e84720_ConstIterator(const Unk_e84720_Iterator<T>& other) : m_ptr(other.m_ptr) {}

    T* m_ptr;
};

// An array on Unk_bb0bd0_Allocator (Unk_bb0bd0_Array's shape).
template <class T>
class Unk_e84720_Array {
public:
    Unk_e84720_Iterator<T> begin() { return Unk_e84720_Iterator<T>(m_data); }
    Unk_e84720_Iterator<T> end() { return Unk_e84720_Iterator<T>(m_data + m_size); }
    void clear() {
        T* p = m_data;
        u64 left = m_size;
        while (left--) {
            p->~T();
            ++p;
        }
        m_size = 0;
    }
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
    Unk_e84720_Iterator<T> erase(Unk_e84720_ConstIterator<T> from, Unk_e84720_ConstIterator<T> to) {
        T* const first = from.m_ptr;
        T* last = to.m_ptr;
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
    Unk_e84720_ConstIterator<Unk_e84720_Entry>,
    Unk_e84720_ConstIterator<Unk_e84720_Entry>);

// A table with room for 16 entries.
struct Unk_e84490_Table {
    u8 _0[0x40];
    Unk_e84720_Array<Unk_e84720_Entry> field_40;
};
PKMN_OFFSET_ASSERT(Unk_e84490_Table, field_40, 0x40);

// A view's member (Unk_23f4760), as far as this uses it.
struct Unk_e84490_Self {
    void Unk_Add(const Unk_e84720_Entry& entry) {
        Unk_e84490_Table* table = field_490 ? field_470 : field_450;
        if (table->field_40.m_size < 16)
            Unk_e87010(&table->field_40, const_cast<Unk_e84720_Entry*>(&entry));
        else
            nn::diag::detail::AbortImpl("", "", "", 0);
    }

    u8 _0[0x450];
    Unk_e84490_Table* field_450;
    u8 _458[0x470 - 0x458];
    // Takes what's added while field_450 is gone through.
    Unk_e84490_Table* field_470;
    u8 _478[0x490 - 0x478];
    bool field_490;
};
PKMN_OFFSET_ASSERT(Unk_e84490_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_e84490_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_e84490_Self, field_490, 0x490);

// 0x7100e84490: takes out the entries that are over and done, then adds those added meanwhile.
void Unk_e84490(Unk_23f4760* view) {
    Unk_e84490_Self* self = reinterpret_cast<Unk_e84490_Self*>(view);
    self->field_490 = true;
    Unk_e84720_Array<Unk_e84720_Entry>& entries = self->field_450->field_40;
    auto last = std::remove_if(entries.begin(), entries.end(), [](Unk_e84720_Entry& entry) {
        return entry.field_10() && entry.field_90();
    });
    self->field_450->field_40.erase(last, self->field_450->field_40.end());
    self->field_490 = false;
    for (const Unk_e84720_Entry& entry : self->field_470->field_40)
        self->Unk_Add(entry);
    self->field_470->field_40.clear();
}
