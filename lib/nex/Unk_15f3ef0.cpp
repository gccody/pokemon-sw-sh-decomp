// Scope: common
// NEX: the packets that have come, handed on and released.
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/qChain.h>
#include <types.h>

struct Unk_15f3ef0_Packet;
struct Unk_15f42f0_Self;
void Unk_15ed4c0(void* a0, Unk_15f3ef0_Packet* packet);
void Unk_15f42f0(Unk_15f42f0_Self* self);

struct Unk_15f3ef0_Packet : nn::nex::RefCountedObject {
    Unk_15f3ef0_Packet* m_chainNext;
    Unk_15f3ef0_Packet* m_chainPrev;
    u8 _20[0x1b0];
    u64 field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_15f3ef0_Packet, m_chainNext, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f3ef0_Packet, field_1d0, 0x1d0);

struct Unk_15f3ef0_Self {
    u8 _0[0xf0];
    u8 field_f0[0x210];
    nn::nex::qChain<Unk_15f3ef0_Packet*, nn::nex::DefaultChainPolicy<Unk_15f3ef0_Packet*>> field_300;
};
PKMN_OFFSET_ASSERT(Unk_15f3ef0_Self, field_300, 0x300);

// 0x71015f3ef0
// NON_MATCHING: the registers of the packet and of the copy it is released through are swapped.
void Unk_15f3ef0(void* a0, void* a1) {
    auto* self = static_cast<Unk_15f3ef0_Self*>(a0);
    auto* time = static_cast<const u64*>(a1);
    Unk_15f42f0(reinterpret_cast<Unk_15f42f0_Self*>(self));
    for (auto it = self->field_300.Begin(); it != self->field_300.End();) {
        Unk_15f3ef0_Packet* packet = *it;
        packet->field_1d0 = *time;
        Unk_15ed4c0(self->field_f0, packet);
        it = self->field_300.Erase(it);
        packet->field_1d8 = 0;
        packet->Release();
    }
}
