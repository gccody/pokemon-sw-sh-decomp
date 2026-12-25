// Scope: common
#include "unsorted/Unk_8fb170.h"

#include <utility>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_76e0f0_Array.h"

template <class T, class... Args>
std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>
Unk_8fb170_MakeArray(Unk_239a418_Allocator* allocator, size_t n, Args&&... args) {
    void* p = allocator->vf2(n * sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>(
        Unk_76e0f0_ConstructArray<T>(p, n, std::forward<Args>(args)...),
        Unk_23c9470_ArrayDeleter{allocator, n * sizeof(T), alignof(T)});
}

// 0x71008fb170
template std::unique_ptr<Unk_23bd820[], Unk_23c9470_ArrayDeleter>
Unk_8fb170_MakeArray<Unk_23bd820>(Unk_239a418_Allocator*, size_t, void*&&, void*&&);

// 0x710092a5b0
template std::unique_ptr<Unk_23bd490[], Unk_23c9470_ArrayDeleter>
Unk_8fb170_MakeArray<Unk_23bd490>(Unk_239a418_Allocator*, size_t, void*&&, void*&&);
