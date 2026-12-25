#pragma once
// gflib3's vector<bool>: its allocator is Unk_2771620_Allocator with the
// alignment as a parameter of its own (the bits are allocated with an alignment
// of 1), whose copies have their last two members new, and which is swapped with
// its container. Placeholder names: rename once the classes are known.
#include <type_traits>
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

template <class T, size_t Alignment = alignof(T)>
class Unk_5a1d00_Allocator {
public:
    using value_type = T;
    using propagate_on_container_move_assignment = std::true_type;
    using propagate_on_container_swap = std::true_type;
    template <class U>
    struct rebind {
        using other = Unk_5a1d00_Allocator<U, Alignment>;
    };

    Unk_5a1d00_Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
    explicit Unk_5a1d00_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(0), field_10(0) {}
    Unk_5a1d00_Allocator(const Unk_5a1d00_Allocator& other)
        : field_0(other.field_0), field_8(0), field_10(0) {}
    template <class U>
    Unk_5a1d00_Allocator(const Unk_5a1d00_Allocator<U, Alignment>& other)
        : field_0(other.field_0), field_8(0), field_10(0) {}
    Unk_5a1d00_Allocator& operator=(const Unk_5a1d00_Allocator& other) {
        field_0 = other.field_0;
        return *this;
    }

    T* allocate(size_t n) {
        void* p = field_0->vf2(n * sizeof(T), Alignment);
        if (p == nullptr)
            field_0->vf23();
        return static_cast<T*>(p);
    }
    void deallocate(T* p, size_t n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), Alignment);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_5a1d00_Allocator<bool>, 0x18);

using Unk_5a1d00_BitVector = std::vector<bool, Unk_5a1d00_Allocator<bool>>;
PKMN_SIZE_ASSERT(Unk_5a1d00_BitVector, 0x30);
