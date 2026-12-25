// Scope: common
#include <types.h>
#include <unordered_set>
#include <utility>
#include <vector>

#include "unsorted/Unk_2771620.h"

using Unk_ef8740_Set =
    std::unordered_set<u64, std::hash<u64>, std::equal_to<u64>, Unk_2771620_Allocator<u64>>;

struct Unk_ef8740 {
    Unk_ef8740(const Unk_ef8740&) = default;
    Unk_ef8740(Unk_ef8740&& other) : field_0(std::move(other.field_0)) {}
    Unk_ef8740_Set field_0;
};

// The container allocator, whose construct for this argument is a function of
// its own (0x7100ef89a0).
void Unk_ef89a0(void*, void*, void*);
template <class T>
struct Unk_ef8740_Allocator : Unk_2771620_Allocator<T> {
    using Unk_2771620_Allocator<T>::Unk_2771620_Allocator;
    using Unk_2771620_Allocator<T>::construct;
    template <class U>
    struct rebind {
        using other = Unk_ef8740_Allocator<U>;
    };
    void construct(T* p, Unk_ef8740&& value) { Unk_ef89a0(this, p, &value); }
};

// 0x7100ef8740
// 0x7100ef8aa0
// 0x7100ef8d90
// 0x7100ef8ea0
template void std::vector<Unk_ef8740, Unk_ef8740_Allocator<Unk_ef8740>>::__push_back_slow_path<
    Unk_ef8740>(Unk_ef8740&&);
