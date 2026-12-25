// Scope: common
// A fragmented packet's parts, collected per channel.
#include <nn/nex/ByteStream.h>
#include <nn/nex/qVector.h>
#include <types.h>

struct Unk_15fd630_Packet {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x43];
    u8 field_a4;  // the channel
    u8 _a5[0x93];
    nn::nex::Buffer* field_138;
};
PKMN_OFFSET_ASSERT(Unk_15fd630_Packet, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15fd630_Packet, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_15fd630_Packet, field_138, 0x138);

struct Unk_15fd630_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_15fd630_Packet* packet);
};

struct Unk_15fd630_Self {
    u8 _0[0x1b8];
    nn::nex::qVector<nn::nex::Buffer*> field_1b8;  // by channel
    nn::nex::qVector<u8> field_1d0;
    u8 _1e8[0x140];
    Unk_15fd630_Listener* field_328;
};
PKMN_OFFSET_ASSERT(Unk_15fd630_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15fd630_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_15fd630_Self, field_328, 0x328);

void Unk_15fd3f0(void* self, nn::nex::Buffer* data, Unk_15fd630_Packet* packet);
bool Unk_15fd0a0(void* self, Unk_15fd630_Packet* packet);

// 0x71015fd630
void Unk_15fd630(void* a0, Unk_15fd630_Packet* packet) {
    auto* self = static_cast<Unk_15fd630_Self*>(a0);
    self->field_328->vf3(packet);
    if (!(packet->field_60 & 0x20)) {
        Unk_15fd3f0(self, packet->field_138, packet);
        return;
    }
    if (Unk_15fd0a0(self, packet)) {
        Unk_15fd3f0(self, self->field_1b8[packet->field_a4], packet);
        self->field_1d0[packet->field_a4] = 1;
        self->field_1b8[packet->field_a4]->Release();
        self->field_1b8[packet->field_a4] = nullptr;
    }
}
