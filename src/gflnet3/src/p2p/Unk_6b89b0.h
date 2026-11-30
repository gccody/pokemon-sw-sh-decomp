#pragma once
// Unk_23a3578::Unk_6b89b0<T>'s definition: a message sent to one peer. The
// size is taken with the message's heap current, the message is serialized
// (Unk_6b8c00<T>, src/gflnet3/src/p2p/Unk_6b8c00.h: called, not inlined, so
// that header isn't included) and the bytes go through the channel's
// one-peer callable with vf7's id. Apart from Unk_23a3578.h like Unk_6b8c00.h.
#include "gflnet3/src/p2p/Unk_23a3578.h"

template <class T>
bool Unk_23a3578::Unk_6b89b0(const Unk_6b8ad0_Message<T>& message, u64 peer) {
    int size = message->ByteSize();
    Unk_6b8c00_Buffer buffer = Unk_6b8c00(message);
    if (!buffer)
        return false;
    if (!field_60)
        return false;
    return field_60(buffer.get(), size, peer, vf7());
}
