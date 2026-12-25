#pragma once
#include <nn/nex/MemAllocator.h>
#include <vector>

namespace nn {
namespace nex {

// nn::nex::qVector<T> (RTTI: SharedPtr<qVector<SocketDriver::PollInfo>> ...): a
// std::vector with NEX's allocator.
template <class T>
class qVector : public std::vector<T, MemAllocator<T>> {
public:
    using std::vector<T, MemAllocator<T>>::vector;
    qVector() {}
    // No move of its own: a vector of them copies its elements when it grows (0x71015ada30).
    qVector(const qVector&) = default;
    qVector& operator=(const qVector&) = default;
};

}  // namespace nex
}  // namespace nn

#include <nn/nex/ByteStream.h>

// Writes a container: its u32 count, then each element with `write` (an inline
// helper; the name isn't the executable's).
template <class T, class F>
inline bool WriteContainer(nn::nex::ByteStream* s, const T& v, F write) {
    u32 count = static_cast<u32>(v.size());
    s->Write(count);
    for (const auto& e : v) {
        write(s, e);
    }
    return true;
}

// A container of scalars.
template <class T>
inline bool WriteContainer(nn::nex::ByteStream* s, const T& v) {
    u32 count = static_cast<u32>(v.size());
    s->Write(count);
    for (const auto& e : v) {
        s->Write(e);
    }
    return true;
}
