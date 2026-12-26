#pragma once
#include <list>
#include <nn/nex/RootObject.h>
#include <nn/nex/qVector.h>

namespace nn {
namespace nex {

// nn::nex::qList<T> (RTTI N2nn3nex5qListINS0_8URLProbeEEE, with the base
// std::__1::list<nn::nex::URLProbe, nn::nex::MemAllocator<nn::nex::URLProbe>>).
template <class T>
class qList : public std::list<T, MemAllocator<T>> {
public:
    // 0x71015b1380 allocates one through NEX's allocator, 0x71015b17e0 frees it.
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void* p) { Unk_15b6e10(p); }

    qList() {}
    // Assigning a temporary copies its elements (0x71015ab920): no move of its own.
    qList(const qList&) = default;
    qList& operator=(const qList&) = default;
};

}  // namespace nex
}  // namespace nn
