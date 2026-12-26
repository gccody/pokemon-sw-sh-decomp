// Scope: common
// NEX: a packet that came before its turn, kept by its sequence ID until the ones before it have come.
#include "Unk_2452af8.h"

#include <nn/nex/RefCountedObject.h>

struct Unk_15f6df0_Packet : nn::nex::RefCountedObject {
    u8 _10[0x58];
    Unk_2452af8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15f6df0_Packet, field_68, 0x68);

struct Unk_15f6df0_Self {
    u64 field_0;
    Unk_2452af8_Map<Unk_15f6df0_Packet*> field_8;
    Unk_2452af8 field_20;  // the ID that comes next
};
PKMN_OFFSET_ASSERT(Unk_15f6df0_Self, field_20, 0x20);

// 0x71015f6df0
void Unk_15f6df0(Unk_15f6df0_Self* self, Unk_15f6df0_Packet* packet) {
    if (!(packet->field_68 == self->field_20 || self->field_20 < packet->field_68)) return;
    if (self->field_8.find(packet->field_68) != self->field_8.end()) return;
    packet->AddRef();
    self->field_8[Unk_2452af8(packet->field_68)] = packet;
}

// 0x71015f6c50: lets every packet go.
void Unk_15f6c50(Unk_15f6df0_Self* self) {
    for (auto it = self->field_8.begin(); it != self->field_8.end();) {
        it->second->Release();
        self->field_8.erase(it++);
    }
}
