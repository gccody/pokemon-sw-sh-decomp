#pragma once
// A std::set (with NEX's allocator) of InetAddresses with a byte and a u64,
// ordered by 0x7101611690, as lib/nex/socket/Unk_1611690.cpp and
// Unk_1611790.cpp use it. The set isn't known: its value and compare types
// are placeholders.
#include <set>

#include <nn/nex/qVector.h>

#include "Unk_1611330.h"

struct Unk_1611690_Key {
    nn::nex::InetAddress m_address;
    u8 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1611690_Key, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_1611690_Key, 0xa0);

// 0x7101611690: the order: by the address and port, then field_88, then
// field_90.
bool Unk_1611690(const Unk_1611690_Key& a, const Unk_1611690_Key& b);

struct Unk_1611690_Less {
    bool operator()(const Unk_1611690_Key& a, const Unk_1611690_Key& b) const {
        return Unk_1611690(a, b);
    }
};

typedef std::set<Unk_1611690_Key, Unk_1611690_Less, nn::nex::MemAllocator<Unk_1611690_Key>>
    Unk_1611690_Set;
