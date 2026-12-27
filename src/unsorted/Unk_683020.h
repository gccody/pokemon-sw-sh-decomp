#pragma once
// A container allocator of gflib3's with a limit. Placeholder names: rename
// once the classes are known.
#include <functional>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// A container allocator with a limit to its elements: constructs with its
// allocator current, like Unk_2771620_Allocator, but doesn't report a failed
// allocation.
template <class T>
class Unk_683020_Allocator {
public:
    using value_type = T;

    Unk_683020_Allocator(Unk_239a418_Allocator* heap, u64 max) : field_0(heap), field_8(max) {}

    size_t max_size() const { return field_8; }
    T* allocate(size_t n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, size_t n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;  // its type isn't known: what uses it isn't found
};
PKMN_SIZE_ASSERT(Unk_683020_Allocator<u8>, 0x40);
PKMN_OFFSET_ASSERT(Unk_683020_Allocator<u8>, field_10, 0x10);
