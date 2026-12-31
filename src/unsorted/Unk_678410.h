#pragma once
// unordered_maps on an allocator like Unk_2771620_Allocator that passes a fixed
// alignment for every block it allocates and frees, and maps keyed by gflib3's
// hashed names. Placeholder names: rename once the classes are known.
#include <unordered_map>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

template <class T, size_t A>
class Unk_2771620_AlignedAllocator : public Unk_2771620_Allocator<T> {
public:
    using value_type = T;
    template <class U>
    struct rebind {
        using other = Unk_2771620_AlignedAllocator<U, A>;
    };

    Unk_2771620_AlignedAllocator() {}
    explicit Unk_2771620_AlignedAllocator(Unk_239a418_Allocator* allocator)
        : Unk_2771620_Allocator<T>(allocator) {}
    template <class U>
    Unk_2771620_AlignedAllocator(const Unk_2771620_AlignedAllocator<U, A>& other)
        : Unk_2771620_Allocator<T>(other) {}

    T* allocate(size_t n) {
        void* p = this->field_0->vf2(n * sizeof(T), A);
        if (p == nullptr)
            this->field_0->vf23();
        return static_cast<T*>(p);
    }
    void deallocate(T* p, size_t n) {
        this->field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), A);
    }
};

template <class T, size_t A, class U, size_t B>
bool operator==(const Unk_2771620_AlignedAllocator<T, A>& a,
                const Unk_2771620_AlignedAllocator<U, B>& b) {
    return a.field_0 == b.field_0;
}

template <class K, class T, size_t A>
using Unk_2771620_AlignedMap =
    std::unordered_map<K,
                       T,
                       std::hash<K>,
                       std::equal_to<K>,
                       Unk_2771620_AlignedAllocator<std::pair<const K, T>, A>>;

// Names compare by their hashes (Unk_d0c0.h) and hash to them.
namespace std {
template <>
struct hash<Unk_5cfaf0_Name> {
    size_t operator()(const Unk_5cfaf0_Name& name) const { return name.field_0; }
};
}  // namespace std
