// Scope: common
//
// NEX: the packets that were sent and may have to be again, by their sequence IDs.
#include "Unk_2452af8.h"

#include <nn/nex/InstanceTable.h>
#include <nn/nex/RefCountedObject.h>

struct Unk_15fc6f0_Packet : nn::nex::RefCountedObject {
    u8 _d[0x53];
    u16 field_60;  // the low 4 bits: its type
    u8 _62[0x6];
    Unk_2452af8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Packet, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Packet, field_68, 0x68);

struct Unk_15fc6f0_Self {
    bool Unk_15fc6f0(Unk_15fc6f0_Packet* packet);
    void Unk_15f90d0();

    u64 field_0;
    Unk_2452af8_Map<Unk_15fc6f0_Packet*> field_8;
    s32 field_20;
    Unk_2452af8 field_28;  // the next packet's
    Unk_2452af8 field_38;
    Unk_2452af8 field_48;
    u32 field_58;  // how many of type 2
    u8 _5c[0x4];
    s32 field_60;  // how many there may be
};
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Self, field_60, 0x60);

// 0x71015fc6f0
bool Unk_15fc6f0_Self::Unk_15fc6f0(Unk_15fc6f0_Packet* packet) {
    Unk_ScopedCoreLock lock;
    if (field_8.find(field_28) != field_8.end()) {
        return false;
    }
    if (field_60 <= static_cast<s32>(field_8.size())) {
        return false;
    }
    packet->AddRef();
    if ((packet->field_60 & 0xf) == 2) {
        ++field_58;
    }
    field_8[field_28] = packet;
    packet->field_68 = field_28;
    ++field_28;
    return true;
}

// 0x71015f90d0: forgets the packets, and starts again from the next one's ID.
void Unk_15fc6f0_Self::Unk_15f90d0() {
    Unk_ScopedCoreLock lock;
    for (auto it = field_8.begin(); it != field_8.end();) {
        it->second->Release();
        field_8.erase(it++);
    }
    field_48 = field_38 = field_28;
    field_58 = 0;
}
