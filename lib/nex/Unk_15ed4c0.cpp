// Scope: common
// NEX: hands a packet to the end of the stream it's for, or lets it go.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/StationURL.h>

void* Unk_15ed300(void* self, const u16& key);
bool Unk_15e8a90(void* self, u64 a1, u64 a2);

class Unk_15f3ef0_Packet : public nn::nex::RefCountedObject {
public:
    alignas(8) u8 _10[0x33];
    u8 field_43;
    u16 field_44;  // whose the packet is
    u8 _46[0x66];
    u16 field_ac;
    u8 _ae[0x8a];
    u64 field_138;
    nn::nex::InetAddress m_address;
};
PKMN_OFFSET_ASSERT(Unk_15f3ef0_Packet, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_15f3ef0_Packet, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_15f3ef0_Packet, m_address, 0x140);

class Unk_15ed4c0_End {
public:
    virtual void vf0();
    virtual void vf1();
    // Whether it takes the packet.
    virtual bool vf2(u16 a1, u8 a2, Unk_15f3ef0_Packet* packet);
};
class Unk_15ed4c0_Filter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    // May change the URL; whether the packet is to be let go.
    virtual bool vf3(nn::nex::StationURL* url, u16 a2);
};
struct Unk_15ed4c0_Transport {
    u8 _0[0x120];
    Unk_15ed4c0_Filter* field_120;
};
struct Unk_15ed4c0_Self {
    u8 _0[0x28];
    Unk_15ed4c0_Transport* field_28;
};

struct Unk_15ed4c0_Key {
    u16 m_value;
};

// 0x71015ed4c0
void Unk_15ed4c0(void* a0, Unk_15f3ef0_Packet* packet) {
    auto* self = static_cast<Unk_15ed4c0_Self*>(a0);
    const u16 kind = packet->field_ac;
    const Unk_15ed4c0_Key key = {packet->field_44};
    auto* end = static_cast<Unk_15ed4c0_End*>(Unk_15ed300(self, key.m_value));
    if (end == nullptr) {
        Unk_ScopedCoreLock lock;
        packet->Release();
        return;
    }
    Unk_15ed4c0_Filter* filter = self->field_28->field_120;
    if (filter != nullptr) {
        bool drop;
        {
            nn::nex::StationURL url;
            url.SetAddress(packet->m_address);
            drop = filter->vf3(&url, kind);
            url.Parse();
            packet->m_address = *url.m_address;
        }
        if (drop) {
            packet->Release();
            return;
        }
    }
    if (!end->vf2(kind, packet->field_43, packet)) {
        Unk_15e8a90(self->field_28, packet->field_138, reinterpret_cast<u64>(&packet->m_address));
        packet->Release();
    }
}
