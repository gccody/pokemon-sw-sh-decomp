#pragma once
// The key of a connection in NEX's socket transport (N2nn3nex15SocketTransportE)
// and the search for one.
#include <types.h>

struct Unk_15f1fc0_Key {
    Unk_15f1fc0_Key(u32 id, u16 type) : field_0(id), field_4(type) {}

    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_15f1fc0_Key, field_4, 0x4);

inline bool operator<(const Unk_15f1fc0_Key& a, const Unk_15f1fc0_Key& b) {
    if (a.field_4 == b.field_4) {
        return a.field_0 < b.field_0;
    }
    return a.field_4 < b.field_4;
}

// 0x71015f1fc0: the transport's connection with a key, or null.
void* Unk_15f1fc0(void* self, const Unk_15f1fc0_Key& key);
