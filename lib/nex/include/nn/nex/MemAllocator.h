#pragma once
#include <new>
#include <nn/nex/RootObject.h>
#include <utility>

void* Unk_15b9340(size_t size);
void Unk_15b9390(u64 p);

namespace nn {
namespace nex {

// nn::nex::MemAllocator<T> (RTTI: std::__1::list<nn::nex::URLProbe,
// nn::nex::MemAllocator<nn::nex::URLProbe>>): NEX's allocator for libc++'s
// containers, through 0x71015b9340 and 0x71015b9390.
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(reinterpret_cast<u64>(p)); }
    // A construct() of its own: libc++'s vector then moves its elements one
    // by one when it grows (as the executable's do), not with memcpy.
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const MemAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const {
        return false;
    }
};

}  // namespace nex
}  // namespace nn
