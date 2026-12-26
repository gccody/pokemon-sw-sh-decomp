// Scope: common
// gflnet3 adds an owned object to one of its arrays. Placeholder names.
#include <cstdlib>
#include <memory>

#include "gflib3/Unk_5ca410.h"
#include "gflib3/Unk_Growth.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

// What the elements own: destroyed through slot 0, freed by the deleter.
struct Unk_69eb70_Object {
    virtual ~Unk_69eb70_Object();
};
using Unk_69eb70_Item = std::unique_ptr<Unk_69eb70_Object, Unk_23f4660_Deleter>;

// One of gflib3's arrays (src/gflib3/Unk_5ca410.h, src/unsorted/Unk_6b8610.h)
// with an element moved in at the end.
template <class T>
class Unk_69eb70_Array {
public:
    __attribute__((always_inline)) void push_back(T&& value) {
        T* data = m_data;
        u64 size = m_size;
        if (__builtin_expect(size < m_capacity, 1)) {
            m_allocator.construct(data + size, std::move(value));
            ++m_size;
        } else {
            u64 capacity = NextCapacity(1);
            T* pos = data + size;
            Unk_Insert(m_allocator.allocate(capacity), capacity, pos, 1, value);
        }
    }

private:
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
    __attribute__((always_inline)) void Unk_Insert(T* start,
                                                   u64 capacity,
                                                   T* pos,
                                                   u64 n,
                                                   T& value) {
        T* finish = start;
        T* const old = m_data;
        if (old)
            finish = Unk_Move(m_data, pos, finish);
        m_allocator.construct(finish, std::move(value));
        finish += n;
        if (old) {
            finish = Unk_Move(pos, old + m_size, finish);
            Unk_Destroy(old, m_size);
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = start;
        m_size = finish - start;
        m_capacity = capacity;
    }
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

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};
// 0x710069eb70
void Unk_69eb70(void* a0, void* a1) {
    static_cast<Unk_69eb70_Array<Unk_69eb70_Item>*>(a0)->push_back(
        std::move(*static_cast<Unk_69eb70_Item*>(a1)));
}
