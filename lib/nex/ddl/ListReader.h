// NEX's readers of lists of structures (helpers; the names aren't the
// executable's). Read(ByteStream*, T&) reads an element.
#pragma once

#include <nn/nex/ByteStream.h>
#include <nn/nex/qVector.h>

template <class T>
using List = std::vector<T, nn::nex::MemAllocator<T>>;

template <class T>
__attribute__((always_inline)) inline void ReadList(void* stream, void* target) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(stream);
    List<T>& list = *static_cast<List<T>*>(target);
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
        T value;
        Read(s, value);
        if (s->m_error) {
            list.clear();
            return;
        }
        list.push_back(value);
    }
}
