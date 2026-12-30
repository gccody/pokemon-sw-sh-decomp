#pragma once
// The deques of 16-byte values that a camp's object (src/unsorted/Unk_11af770.cpp)
// and the camera's hand sensor control (src/unsorted/Unk_11b3130.cpp) keep, on an
// allocator with an alignment of its own.
#include <arm_neon.h>
#include <types.h>
#include <deque>

#include "unsorted/Unk_2771620.h"

// Unk_2771620_Allocator with an alignment of its own (a rebound copy keeps it).
template <class T, size_t N>
class Unk_2771620_AlignedAllocator {
public:
    using value_type = T;
    template <class U>
    struct rebind {
        using other = Unk_2771620_AlignedAllocator<U, N>;
    };

    Unk_2771620_AlignedAllocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
    explicit Unk_2771620_AlignedAllocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(0), field_10(0) {}
    template <class U>
    Unk_2771620_AlignedAllocator(const Unk_2771620_AlignedAllocator<U, N>& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    T* allocate(size_t n) {
        void* p = field_0->vf2(n * sizeof(T), N);
        if (p == nullptr)
            field_0->vf23();
        return static_cast<T*>(p);
    }
    void deallocate(T* p, size_t n) { field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), N); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u32 field_10;
};
struct alignas(16) Unk_11afaf0 {
    Unk_11afaf0() {}
    float32x4_t v;
};
using Unk_11afaf0_Deque = std::deque<Unk_11afaf0, Unk_2771620_AlignedAllocator<Unk_11afaf0, 16>>;
