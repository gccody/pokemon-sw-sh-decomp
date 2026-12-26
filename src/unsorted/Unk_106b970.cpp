// Scope: common
//
// A list of a limited size (boost::container::vector's layout, as src/unsorted/Unk_ddd730.cpp's):
// its constructor, which makes room for `capacity` entries (0x710106b970). Placeholder names:
// rename once the class is known.
#include <cstdlib>
#include <cstring>
#include <functional>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace {

// An allocator with the largest count it allocates and a callable.
template <class T>
struct Unk_106b970_Allocator {
    Unk_106b970_Allocator(const Unk_106b970_Allocator& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    T* Allocate(u64 count) {
        if (count > field_8)
            abort();
        return static_cast<T*>(field_0->vf2(count * sizeof(T), alignof(T)));
    }
    void Deallocate(T* const& p, u64 count) {
        field_0->vf3(reinterpret_cast<u64>(p), count * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};

struct Unk_106b970_Entry {
    u64 field_0[5];
};
PKMN_OFFSET_ASSERT(Unk_106b970_Allocator<Unk_106b970_Entry>, field_10, 0x10);

struct Unk_106b970_List {
    using T = Unk_106b970_Entry;

    Unk_106b970_List(u64 capacity, const Unk_106b970_Allocator<T>& allocator)
        : field_0(allocator), field_40(nullptr), field_48(0), field_50(0) {
        if (capacity > field_50)
            Move(field_0.Allocate(capacity), capacity, field_40 + field_48);
    }

    void Move(T* buffer, u64 capacity, T* position) {
        T* end = buffer;
        if (T* old = field_40) {
            end = Copy(old, position, end);
            end = Copy(position, old + field_48, end);
            field_0.Deallocate(field_40, field_50);
        }
        field_40 = buffer;
        field_48 = end - buffer;
        field_50 = capacity;
    }

    static T* Copy(T* first, T* last, T* to) {
        const size_t size = reinterpret_cast<u8*>(last) - reinterpret_cast<u8*>(first);
        if (size != 0) {
            std::memmove(to, first, size);
            to = reinterpret_cast<T*>(reinterpret_cast<u8*>(to) + size);
        }
        return to;
    }

    Unk_106b970_Allocator<T> field_0;
    T* field_40;
    u64 field_48;  // its size
    u64 field_50;  // its capacity
};
PKMN_OFFSET_ASSERT(Unk_106b970_List, field_40, 0x40);

}  // namespace

// 0x710106b970
void Unk_106b970(void* list, u64 capacity, void* allocator) {
    new (list) Unk_106b970_List(
        capacity, *static_cast<const Unk_106b970_Allocator<Unk_106b970_Entry>*>(allocator));
}
