#pragma once
// A container allocator, 0x40 bytes: the allocator it allocates from, how
// many elements fit in memory at most, and a callback (empty when made).
// First seen in game/comp_organize (src/contents/comp_organize/source/state/
// Unk_bb0bd0.h); gflnet3's framework object (src/gflnet3/src/p2p/framework/
// Unk_23b8128.h) keeps two. Placeholder names: rename once the class is known.
#include <functional>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

template <class T>
class Unk_bb0bd0_Allocator {
public:
    using value_type = T;

    explicit Unk_bb0bd0_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / sizeof(T)) {}
    Unk_bb0bd0_Allocator(const Unk_bb0bd0_Allocator& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}
    // The same for another type: `field_8` stays (0x71006d8380).
    template <class U>
    Unk_bb0bd0_Allocator(const Unk_bb0bd0_Allocator<U>& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    T* allocate(u64 n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    // Copies `value` into `p` with the allocator current.
    void construct(T* p, const T& value) {
        Unk_2771620_Scope scope(field_0);
        ::new (p) T(value);
    }
    // Moves `value` into `p` with the allocator current.
    void construct(T* p, T&& value) {
        Unk_2771620_Scope scope(field_0);
        ::new (p) T(std::move(value));
    }
    // Makes any other class with the allocator current (the standard library's
    // containers' elements).
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    void deallocate(T* p, u64 n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
static_assert(sizeof(Unk_bb0bd0_Allocator<u64>) == 0x40, "Unk_bb0bd0_Allocator");
