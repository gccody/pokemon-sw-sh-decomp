#pragma once
// A list of 0x1c-byte entries on gflib3's reference-counted object
// (game/comp_organize): Unk_23d3490 (vtable 0x71023d34a0), 0x100 bytes, made
// with room for a number of entries. Its slots read an entry's flag (7), swap
// two entries (8), drop the flagged ones (9) and count them (10). The array it
// keeps them in grows by 8/5 (0x7100bb16d0 appends to one). Placeholder names:
// rename once the classes are known.
#include <algorithm>
#include <cstring>
#include <functional>
#include <new>

#include <nn/time.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Growth.h"
#include "gflib3/Unk_SpanIterator.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

// An entry: six words, then a flag (slot 9 drops the entries that have it
// set). It isn't POD for the layout (a declared constructor): assigning one
// copies its data only, 0x19 bytes (slots 8 and 9), where a copy into new
// storage takes all 0x1c.
struct Unk_23d3490_Entry {
    Unk_23d3490_Entry() = default;
    Unk_23d3490_Entry(u32 kind,
                      const nn::time::CalendarTime& time,
                      u32 number,
                      u32 hour,
                      u32 minute)
        : field_0(kind),
          field_4(time),
          field_c(number),
          field_10(hour),
          field_14(minute),
          field_18(false) {}

    // Without a time.
    Unk_23d3490_Entry(u32 kind, u32 number, u32 hour, u32 minute)
        : field_0(kind),
          field_4{0, 0, 0, 0, 0, 0},
          field_c(number),
          field_10(hour),
          field_14(minute),
          field_18(false) {}

    u32 field_0;
    nn::time::CalendarTime field_4;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    bool field_18;
};
static_assert(sizeof(Unk_23d3490_Entry) == 0x1c, "Unk_23d3490_Entry");
PKMN_OFFSET_ASSERT(Unk_23d3490_Entry, field_18, 0x18);

// An array of trivially copyable elements on that allocator, 0x60 bytes (16-aligned for the
// callback) (the shape of src/unsorted/Unk_131fb20_Array.h): the elements, how many there are and
// how many fit. Growing moves the elements before and after where the new one goes, so appending
// and reserving share the code.
template <class T>
class Unk_bb0bd0_Array {
public:
    explicit Unk_bb0bd0_Array(Unk_239a418_Allocator* allocator)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {}
    ~Unk_bb0bd0_Array() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    // Moves [first, last) to `out` (the two may overlap): the end of where
    // they went.
    static T* Move(T* first, T* last, T* out) {
        if (ptrdiff_t n = last - first) {
            std::memmove(out, first, n * sizeof(T));
            out += n;
        }
        return out;
    }

    typedef Unk_SpanIterator<T> Iterator;

    Iterator begin() { return Iterator(m_data); }
    Iterator end() { return Iterator(m_data + m_size); }
    T& operator[](u64 index) { return m_data[index]; }

    // Room for `n` elements: an insertion of none at the end.
    void reserve(u64 n) {
        if (n > m_capacity) {
            T* p = m_allocator.allocate(n);
            MoveTo(p, n, m_data + m_size);
        }
    }

    // Moves the elements to `start`, with room for `capacity`: the ones before
    // `pos`, then the ones from it.
    void MoveTo(T* start, u64 capacity, T* pos) {
        T* finish = start;
        T* const old = m_data;
        if (old) {
            finish = Move(old, pos, finish);
            finish = Move(pos, old + m_size, finish);
            // the size is read before the allocator and the storage after it
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = start;
        m_size = finish - start;
        m_capacity = capacity;
    }

    // NON_MATCHING: the return is laid out after the slow path, the original's before it.
    // Appends a copy of `value` (0x7100bb16d0). When it's full, the new
    // storage takes 8/5 as many, at most as many as fit and at least one
    // more.
    void Unk_bb16d0_Append(const T& value) {
        T* data = m_data;
        u64 size = m_size;
        if (size < m_capacity) {
            m_allocator.construct(data + size, value);
            ++m_size;
            return;
        }
        u64 max = m_allocator.field_8;
        u64 n = size + 1;
        if (max - m_capacity < n - m_capacity)
            abort();
        u64 grown = Unk_GrowCapacity(m_capacity);
        grown = grown > max ? max : grown;
        u64 grow = n > grown ? n : grown;
        if (max < grow)
            abort();
        T* pos = data + size;
        T* p = m_allocator.allocate(grow);
        T* old = m_data;
        T* out = p;
        if (old)
            out = Move(old, pos, out);
        m_allocator.construct(out, value);
        ++out;
        if (old) {
            out = Move(pos, old + m_size, out);
            m_allocator.deallocate(m_data, m_capacity);
        }
        m_data = p;
        m_size = out - p;
        m_capacity = grow;
    }

    Iterator erase(Iterator first, Iterator last) {
        if (first != last) {
            Move(last.field_0, m_data + m_size, first.field_0);
            m_size -= last.field_0 - first.field_0;
        }
        return first;
    }

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};
static_assert(sizeof(Unk_bb0bd0_Array<u64>) == 0x60, "Unk_bb0bd0_Array");

// The type 0x71027ce9f8: its getter is out of line.
struct Unk_27ce9f8 {
    static const Unk_239a418_Type* Unk_GetType();
};

// claims Unk_23d3490
class Unk_23d3490 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27ce9f8::Unk_GetType());
        return &type;
    }

    Unk_23d3490(u32 count, Unk_239a418_Allocator* allocator);
    ~Unk_23d3490() override;
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7(u32 index);
    virtual void vf8(u32 a, u32 b);
    virtual void vf9();
    virtual u32 vf10();

    Unk_bb0bd0_Allocator<Unk_23d3490_Entry> field_60;
    Unk_bb0bd0_Array<Unk_23d3490_Entry> field_a0;
};
static_assert(sizeof(Unk_23d3490) == 0x100, "Unk_23d3490");
PKMN_OFFSET_ASSERT(Unk_23d3490, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d3490, field_a0, 0xa0);

// Inline (its maker, 0x7100bb0bd0, inlines it), with room for `count`
// entries.
inline Unk_23d3490::Unk_23d3490(u32 count, Unk_239a418_Allocator* allocator)
    : field_60(allocator), field_a0(allocator) {
    field_a0.reserve(count);
}
