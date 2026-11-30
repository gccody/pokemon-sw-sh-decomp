#pragma once
// Unk_23a3578::Unk_6b8c00<T>'s definition: a message serialized into bytes
// from the channel's heap (null when it doesn't serialize). Apart from
// src/gflnet3/src/p2p/Unk_23a3578.h, so that the channels' TUs that only send
// (Unk_6b8d70<T>) call it, as the original does, rather than inline it.
#include <cstring>

#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "unsorted/Unk_2771620.h"

template <class T>
Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(const Unk_6b8ad0_Message<T>& message) {
    int size = message->ByteSize();
    Unk_239a418_Allocator* heap = field_8;
    u8* data = static_cast<u8*>(heap->vf2(size, 1));
    {
        // Cleared with the heap current.
        Unk_2771620_Scope scope(heap);
        if (size != 0)
            std::memset(data, 0, size);
    }
    Unk_6b8c00_Buffer buffer(data, Unk_23f4660_Deleter{heap, static_cast<u64>(size), 1});
    if (!message->SerializeToArray(buffer.get(), size))
        return nullptr;
    return buffer;
}
