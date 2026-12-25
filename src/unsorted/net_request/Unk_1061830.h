#pragma once
// The peers of the network session (0x7101061830). Placeholder names: rename once the classes are
// known.
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10786c0.h"

// The peers (an array like Unk_131fb20_Array<u64>, copied out of line by
// 0x71006ba6a0).
class Unk_1061830_Peers {
public:
    Unk_1061830_Peers(const Unk_1061830_Peers& other);
    ~Unk_1061830_Peers() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    u64* begin() const { return m_data; }
    u64* end() const { return m_data + m_size; }

    Unk_239a418_StdAllocator<u64> m_allocator;
    u64 field_8;
    std::function<void()> field_10;
    u64* m_data;
    u64 m_size;
    u64 m_capacity;
};
static_assert(sizeof(Unk_1061830_Peers) == 0x60, "Unk_1061830_Peers");

// The session's peers, if there is one (0x7101061830), and whether a peer is
// this one (0x7101061800). Members of the stateless object at Unk_27d1048.
Unk_10786c0_Optional<Unk_1061830_Peers> Unk_1061830(void* self);
u8 Unk_1061800_call(void* self, u64 peer);
extern void* Unk_27d1048;
