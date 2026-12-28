// NEX's readers of lists of structures (helpers; the names aren't the
// executable's). Read(ByteStream*, T&) reads an element.
#pragma once

#include <nn/nex/ByteStream.h>
#include <nn/nex/qVector.h>

namespace nn {
namespace nex {
class ProtocolCallContext;
}  // namespace nex
}  // namespace nn
void* Unk_16340b0(nn::nex::ProtocolCallContext* context, u32 index);

void Unk_15c8ce0_read(nn::nex::ByteStream* s, bool& v);

// A scalar.
inline void Read(nn::nex::ByteStream* s, bool& v) {
    Unk_15c8ce0_read(s, v);
}
inline void Read(nn::nex::ByteStream* s, u32& v) {
    nn::nex::ReadField(s, v);
}
inline void Read(nn::nex::ByteStream* s, u64& v) {
    nn::nex::ReadField(s, v);
}

// One of a call's results: into the caller's object, or read and dropped.
template <class T>
__attribute__((always_inline)) inline void ReadResult(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context, u32 index = 0) {
    T* result = static_cast<T*>(Unk_16340b0(context, index));
    if (result != nullptr) {
        Read(s, *result);
    } else {
        T value;
        Read(s, value);
    }
}

template <class T>
using List = std::vector<T, nn::nex::MemAllocator<T>>;

template <class T>
__attribute__((always_inline)) inline bool ReadElement(nn::nex::ByteStream* s, List<T>& list) {
    T value;
    Read(s, value);
    if (s->m_error) {
        list.clear();
        return false;
    }
    list.push_back(value);
    return true;
}

template <class T>
__attribute__((always_inline)) inline void ReadList(nn::nex::ByteStream* s, List<T>& list) {
    list.clear();
    u32 size;
    if (!nn::nex::ReadLength(s, size)) {
        return;
    }
    list.reserve(size);
    for (u32 i = 0; i < size; ++i) {
        if (s->m_error) {
            return;
        }
        if (!ReadElement(s, list)) {
            return;
        }
    }
}
template <class T>
__attribute__((always_inline)) inline void ReadList(void* s, void* list) {
    ReadList<T>(static_cast<nn::nex::ByteStream*>(s), *static_cast<List<T>*>(list));
}
