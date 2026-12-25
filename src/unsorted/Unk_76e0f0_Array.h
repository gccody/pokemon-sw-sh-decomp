#pragma once
// Makes an array of objects on one of gflib3's allocators, constructed with the
// allocator current (as Unk_2771620_MakeUnique does for one object). Placeholder
// names: rename once the classes are known.
#include <memory>
#include <new>
#include <utility>

#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_2771620.h"

// Constructs `n` objects at `p`, all from the same arguments.
template <class T, class... Args>
T* Unk_76e0f0_ConstructArray(void* p, size_t n, Args&&... args) {
    T* objects = static_cast<T*>(p);
    for (size_t i = 0; i < n; ++i)
        ::new (static_cast<void*>(objects + i)) T(std::forward<Args>(args)...);
    return objects;
}

template <class T, class... Args>
std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>
Unk_76e0f0_MakeArray(Unk_239a418_Allocator* allocator, size_t n, Args&&... args) {
    void* p = allocator->vf2(n * sizeof(T), alignof(T));
    T* objects;
    {
        Unk_2771620_Scope scope(allocator);
        objects = Unk_76e0f0_ConstructArray<T>(p, n, std::forward<Args>(args)...);
    }
    return std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>(
        objects, Unk_23c9470_ArrayDeleter{allocator, n * sizeof(T), alignof(T)});
}
