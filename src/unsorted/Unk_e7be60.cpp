// Scope: common
#include <types.h>
#include <deque>
#include <functional>

#include "unsorted/Unk_2771620.h"

// A container allocator of 0x40 bytes that doesn't check what it gets.
template <class T>
class alignas(16) Unk_e7be60_Allocator {
public:
    using value_type = T;

    explicit Unk_e7be60_Allocator(Unk_239a418_Allocator* allocator) : field_0(allocator) {}
    template <class U>
    Unk_e7be60_Allocator(const Unk_e7be60_Allocator<U>& other) : field_0(other.field_0) {}

    T* allocate(size_t n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, size_t n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

    Unk_239a418_Allocator* field_0;
    alignas(16) std::function<void()> field_10;
};
using Unk_e7be60_Deque =
    std::deque<Unk_239a418_Ref<Unk_239a418>, Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>;
// 0x7100e7be60
// 0x7100e7d5b0
// 0x7100e7d6e0
// 0x7100e7db40
// 0x7100e7dd30
// 0x7100e7df20
// 0x7100e7e120
template void Unk_e7be60_Deque::push_back(value_type&&);
template void std::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                                Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>::clear();
// 0x7100e7d4a0
template std::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                           Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>::~__deque_base();
