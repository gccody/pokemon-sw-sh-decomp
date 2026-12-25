// Scope: common
// For the callers of a container's functions that are out of line: the
// allocator of src/unsorted/Unk_2771620.h, only declared (for files that have
// the gflib3 classes under other definitions).
#pragma once

#include <memory>
#include <vector>

#include <types.h>

template <class T>
class Unk_2771620_Allocator {
public:
    using value_type = T;

    T* allocate(size_t n);
    void deallocate(T* p, size_t n);

    void* field_0;
    u64 field_8;
    u32 field_10;
};
