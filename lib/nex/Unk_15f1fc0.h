#pragma once
// The key of a connection in NEX's socket transport (N2nn3nex15SocketTransportE)
// and the search for one.
#include <types.h>

struct Unk_15f1fc0_Key {
    Unk_15f1fc0_Key(u32 id, u16 type) : field_0(id), field_4(type) {}
    Unk_15f1fc0_Key(const Unk_15f1fc0_Key& other) : field_0(other.field_0), field_4(other.field_4) {}

    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_15f1fc0_Key, field_4, 0x4);

// 0x71015f1fc0: the transport's connection with a key, or null.
void* Unk_15f1fc0(void* self, const Unk_15f1fc0_Key& key);
