// Scope: common
// Bytes that a connection has received are put at the end of its buffer.
#pragma once

#include <vector>

#include <types.h>

#include "nn/nex/MemAllocator.h"

struct Unk_10fb680_Byte {
    u8 m_value;
};
using Unk_10fb680_Vector = std::vector<Unk_10fb680_Byte, nn::nex::MemAllocator<Unk_10fb680_Byte>>;

inline void Unk_10fb680_Insert(void* buffer, void* position, const void* first, const void* last) {
    static_cast<Unk_10fb680_Vector*>(buffer)->insert(
        reinterpret_cast<const Unk_10fb680_Vector::const_iterator&>(position),
        static_cast<const Unk_10fb680_Byte*>(first), static_cast<const Unk_10fb680_Byte*>(last));
}
