#pragma once
// Scope: common
#include "unsorted/Unk_23f44d8.h"
#include "unsorted/Unk_2771620.h"

// Unk_2771620_MakeUnique with its result made while the allocator is current.
template <class T, class... Args>
inline std::unique_ptr<T, Unk_23f4660_Deleter> Unk_794e80_MakeUnique(
    Unk_239a418_Allocator* allocator,
    Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}
