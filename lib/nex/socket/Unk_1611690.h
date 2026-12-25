#pragma once
// A std::map (with NEX's allocator) from an InetAddress and a byte to a u64,
// ordered by 0x7101611690, as lib/nex/socket/Unk_1611690.cpp and
// Unk_1611790.cpp use it. The map isn't known: its key, value and compare
// types are placeholders. (The nodes' values are copied member by member, the
// key's byte, then the u64: a pair's members, not one struct's, which clang
// would copy together.)
#include <map>

#include <nn/nex/qVector.h>

#include "Unk_1611330.h"

struct Unk_1611690_Key {
    nn::nex::InetAddress m_address;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1611690_Key, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_1611690_Key, 0x98);

// 0x7101611690: the order: by the address and port, then field_88, then
// field_90.
bool Unk_1611690(const Unk_1611690_Key& a, const Unk_1611690_Key& b);

struct Unk_1611690_Less {
    bool operator()(const Unk_1611690_Key& a, const Unk_1611690_Key& b) const {
        return Unk_1611690(a, b);
    }
};

typedef std::map<Unk_1611690_Key, u64, Unk_1611690_Less,
                 nn::nex::MemAllocator<std::pair<const Unk_1611690_Key, u64>>>
    Unk_1611690_Map;

struct Unk_1602860_Connection;

// A map of the connections (as numbers), whose copy and destruction the
// executable has out of line: libc++ always inlines a std::map's own.
struct Unk_16020c0_Map {
    // 0x71016020c0: adds a connection by its address and a byte, the stream's ID.
    void Unk_16020c0(Unk_1602860_Connection* connection, u8 sid);

    Unk_1611690_Map m_map;
};
