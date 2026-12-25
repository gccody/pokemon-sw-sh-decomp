#pragma once
// Makes a T on one of gflib3's allocators, as Unk_2771620_MakeUnique does
// (src/unsorted/Unk_2771620.h), but with the allocator current until the
// pointer is made: the scope ends after what it returns is written. Placeholder
// names: rename once the classes are known.
#include <memory>
#include <new>
#include <utility>

#include "unsorted/Unk_2771620.h"

template <class T, class... Args>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_59e880_MakeUnique(Unk_239a418_Allocator* allocator,
                                                              Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}
