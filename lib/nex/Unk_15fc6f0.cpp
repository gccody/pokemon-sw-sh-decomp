// Scope: common
//
// NEX: the packets that were sent and may have to be again, by their sequence IDs.
#include "Unk_15fc6f0.h"

#include <nn/nex/InstanceTable.h>
#include <nn/nex/RefCountedObject.h>

// 0x71015fc6f0
bool Unk_15fc6f0_Self::Unk_15fc6f0(Unk_2451a60* packet) {
    Unk_ScopedCoreLock lock;
    if (field_8.find(field_28) != field_8.end()) {
        return false;
    }
    if (static_cast<s32>(field_60) <= static_cast<s32>(field_8.size())) {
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
