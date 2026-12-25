// Scope: common
// A fragmented packet's parts, collected per channel.
#include <nn/nex/ByteStream.h>
#include <nn/nex/qVector.h>
#include <types.h>

struct Unk_15fd630_Packet {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x3f];
    u8 field_a0;  // the part's number, 0 for the last
    u8 _a1[0x3];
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
// 0x71015c4e00: copies another buffer.
void Unk_15c4e00(nn::nex::Buffer* self, const nn::nex::Buffer& other);
// 0x71015c8350: appends another buffer's bytes.
void Unk_15c8350(u64 self, void* other);
// 0x71015c8390: whether there's room for more bytes.
bool Unk_15c8390(void* self, u64 size);

// Adds a packet's part to its channel's, and says whether it was the last.
// 0x71015fd0a0
bool Unk_15fd0a0(void* a0, Unk_15fd630_Packet* packet) {
    auto* self = static_cast<Unk_15fd630_Self*>(a0);
    const u8 channel = packet->field_a4;
    nn::nex::Buffer* data = packet->field_138;
    if (self->field_1b8[channel] == nullptr) {
        self->field_1b8[channel] = data;
        self->field_1b8[channel]->AddRef();
        data = nullptr;
    }
    const u8 part = packet->field_a0;
    if (part != 0 && part != self->field_1d0[channel]) {
        if (self->field_1b8[channel] != nullptr) {
            self->field_1b8[channel]->Release();
            self->field_1b8[channel] = nullptr;
        }
        return false;
    }
    if (data != nullptr) {
        if (self->field_1b8[channel]->field_30 & 4) {
            const size_t size = self->field_1b8[channel]->m_size + data->m_size;
            if (size >= 0x555) {
                nn::nex::Buffer* buffer = new nn::nex::Buffer(size, 0);
                Unk_15c4e00(buffer, *self->field_1b8[channel]);
                self->field_1b8[channel]->Release();
                self->field_1b8[channel] = buffer;
            } else if (!Unk_15c8390(self->field_1b8[channel], data->m_size)) {
                return false;
            }
        }
        Unk_15c8350(reinterpret_cast<u64>(self->field_1b8[channel]), data);
    }
    if (part == 0) {
        return true;
    }
    ++self->field_1d0[channel];
    if (self->field_1d0[channel] == 0) {
        self->field_1d0[channel] = 1;
    }
    return false;
}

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
