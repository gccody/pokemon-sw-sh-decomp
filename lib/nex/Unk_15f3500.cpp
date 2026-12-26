// Scope: common
//
// NEX's socket transport (N2nn3nex15SocketTransportE): puts a connection's packet, or one with
// data for a station, in the queue of those to send.
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_15f1fc0.h"

void* Unk_15bbf80(size_t size, u32 a1);

// An end of a stream: whose it is, and which one.
struct Unk_2451a00_Port {
    Unk_2451a00_Port(u8 a, u8 b) : field_0(a), field_1(b) {}

    u8 field_0;
    u8 field_1;
};

// A packet, as lib/nex/Unk_2451a60.h has it (its constructor isn't inline here).
class Unk_2451a60 : public nn::nex::RefCountedObject {
public:
    // 0x710160d450
    Unk_2451a60(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5);
    ~Unk_2451a60() override;

    alignas(8) u8 _10[0x30];
    u8 field_40;
    u8 _41;
    Unk_2451a00_Port field_42;
    Unk_2451a00_Port field_44;
    u8 _46[0x1a];
    u16 field_60;
    u8 _62[0x4a];
    u16 field_ac;
    u8 _ae[0x92];
    nn::nex::InetAddress field_140;
    u64 field_1d0;  // when it was put in the queue
    u8 _1d8[0x10];
    u32 field_1e8;
    void* field_1f0;
    u8 _1f8[0x40];

protected:
    Unk_2451a60();
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1f0, 0x1f0);
PKMN_SIZE_ASSERT(Unk_2451a60, 0x238);

// The same, null where there's no memory for its object.
class Unk_2452778 : public Unk_2451a60 {
public:
    // 0x71015d9c30
    Unk_2452778(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5);
    ~Unk_2452778() override;
    static void* operator new(size_t size, u32 a1) noexcept { return Unk_15bbf80(size, a1); }
};

struct Unk_15f3500_Queue {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_2451a60* packet, bool stamp);
};
struct Unk_15f3500_Handler {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(nn::nex::StationURL* url, u16 type);
};
struct Unk_15f3500_Self {
    u8 _0[0x120];
    Unk_15f3500_Handler* field_120;
    u16 field_128;
    u8 _12a[0x1fe];
    Unk_15f3500_Queue* field_328;
};
PKMN_OFFSET_ASSERT(Unk_15f3500_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_15f3500_Self, field_328, 0x328);

extern u64 Unk_27f3570;  // the last time read

// StationURL's setter as it's inline here: the text is out of date after the copy.
inline void Unk_SetAddress(nn::nex::StationURL& url, const nn::nex::InetAddress& address) {
    url.Parse();
    *url.m_address = address;
    url.field_69 = false;
}

// 0x71015f3500
bool Unk_15f3500(Unk_15f3500_Self* self, u32 id, u16 type, u8 stream, u8 from, u8 to, Unk_2451a60* packet) {
    Unk_ScopedCoreLock lock;
    if (Unk_15f1fc0(self, Unk_15f1fc0_Key(id, type)) == nullptr) {
        return false;
    }
    if (self->field_120 != nullptr) {
        nn::nex::StationURL url;
        Unk_SetAddress(url, packet->field_140);
        bool handled = self->field_120->vf2(&url, type);
        url.Parse();
        packet->field_140 = *url.m_address;
        if (handled) {
            return true;
        }
    }
    packet->field_1d0 = Unk_27f3570;
    packet->field_42 = Unk_2451a00_Port(stream, from);
    packet->field_44 = Unk_2451a00_Port(stream, to);
    packet->field_ac = type;
    packet->field_1e8 = id;
    self->field_328->vf3(packet, true);
    return true;
}

// 0x71015f37e0
Unk_15bbc10 Unk_15f37e0(Unk_15f3500_Self* self, u32 id, nn::nex::StationURL* url, nn::nex::Buffer* data) {
    Unk_ScopedCoreLock lock;
    url->Parse();
    if (url->m_scheme != 3) {
        return Unk_15bbc10(0x80050003);
    }
    url->Parse();
    if (!url->field_6a) {
        return Unk_15bbc10(0x80050003);
    }
    if (data == nullptr) {
        return Unk_15bbc10(0x8001000a);
    }
    Unk_2451a60* packet;
    if (!(data->field_30 & 4)) {
        packet = new Unk_2451a60(0, 7, 0, reinterpret_cast<u64>(data), 0);
    } else {
        packet = new (0u) Unk_2452778(0, 7, 0, reinterpret_cast<u64>(data), 0);
        if (packet == nullptr) {
            return Unk_15bbc10(0x8005001f);
        }
        if ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr) {
            delete packet;
            return Unk_15bbc10(0x8005001f);
        }
    }
    url->Parse();
    packet->field_140 = *url->m_address;
    packet->field_40 = 0;
    packet->field_ac = self->field_128;
    packet->field_1e8 = id;
    self->field_328->vf3(packet, true);
    packet->Release();
    return Unk_15bbc10(0x10001);
}
