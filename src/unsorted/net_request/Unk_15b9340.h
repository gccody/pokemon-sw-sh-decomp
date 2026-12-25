#pragma once
// libc++'s containers with NEX's allocator, for the game's code that uses
// them: the instances its files bring are compiled with the game's flags (no
// strict aliasing), not NEX's.
#include <cstddef>
#include <map>
#include <new>
#include <utility>
#include <vector>

void* Unk_15b9340(size_t size);
void Unk_15b9390(void* p);

namespace nn {
namespace nex {

// NEX's allocator and vector, as lib/nex/include/nn/nex/qVector.h declares
// them (src/ doesn't have NEX's include path): containers allocate
// through 0x71015b9340 and free through 0x71015b9390.
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(p); }
    // A construct() of its own: libc++ then copies the elements one by one.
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

template <class T>
class qVector : public std::vector<T, MemAllocator<T>> {};

}  // namespace nex
}  // namespace nn

// A class on std::map, as qVector is on std::vector: with one more copy
// constructor in between, clang inlines the copy of a class with a map
// (0x71010a5010) where it leaves a plain std::map's out of line.
template <class K, class T>
class Unk_NexMap
    : public std::map<K, T, std::less<K>, nn::nex::MemAllocator<std::pair<const K, T>>> {};
template <class K, class T>
using Unk_NexTree =
    std::__tree<std::__value_type<K, T>,
                std::__map_value_compare<K, std::__value_type<K, T>, std::less<K>, true>,
                nn::nex::MemAllocator<std::__value_type<K, T>>>;
template <class T>
using Unk_NexVector = std::vector<T, nn::nex::MemAllocator<T>>;
