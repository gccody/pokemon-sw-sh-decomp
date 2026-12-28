// Scope: common
// A stream that sends its data packet by packet (vtable 0x7102450b98, slot 6). Placeholder names.
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_2451a60.h"

void Unk_1618200(void* self, void* other);

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0x140];
    s32 field_140;
    u8 _144[4];
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>* variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0)
            return variable->m_instances[index];
    }
    return variable->m_value;
}

struct Unk_15d98e0_Transport {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13(u32 transport, u16 port, u32 a, u8 b, u8 sid, Unk_2451a60* packet, u8 c);

    u8 _8[0x120];
    u16 field_128;
};
PKMN_OFFSET_ASSERT(Unk_15d98e0_Transport, field_128, 0x128);

struct Unk_15d98e0_Encoder {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(Unk_2451a60* packet, u32 size, u64 key, u32 a, void* b, void* c,
                     Unk_2451a00_Signature* signature);
    virtual void vf3();
    virtual u32 vf4(Unk_2451a60* packet, u32 a, bool b);
};

struct Unk_15d98e0_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_2451a60* packet, u32 a, bool b);
};

class Unk_2450b98 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    // 0x71015d98e0
    virtual Unk_15bbc10 vf6(const nn::nex::InetAddress& address, u8 stream, u8 sid, nn::nex::Buffer* data, u8 a5,
                            u16 port);

    u32 m_type;
    u8 field_c;
    bool field_d;  // the packets are signed
    bool field_e;
    Unk_15d98e0_Transport* field_10;
    u8 field_18;
    Unk_15d98e0_Encoder* field_20;
    Unk_15d98e0_Listener* field_28;
    u8 field_30;
    u8 _31[7];
    Unk_2452af8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_2450b98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_2450b98, 0x48);

// 0x71015d98e0: sends a packet with the data.
Unk_15bbc10 Unk_2450b98::vf6(const nn::nex::InetAddress& address, u8 stream, u8 sid, nn::nex::Buffer* data, u8 a5,
                             u16 port) {
    if (port == 0) {
        port = field_10->field_128;
    }
    Unk_2451a60* packet;
    if (data != nullptr && (data->field_30 & 4)) {
        packet = new (0u) Unk_2452778(0, 5, 0, reinterpret_cast<u64>(data), 0);
        if (packet == nullptr) {
            return Unk_15bbc10(0x8005001f);
        }
        if ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr) {
            delete packet;
            return Unk_15bbc10(0x8005001f);
        }
    } else {
        packet = new Unk_2451a60(0, 5, 0, reinterpret_cast<u64>(data), 0);
    }
    Unk_1618200(&packet->field_140, const_cast<nn::nex::InetAddress*>(&address));
    packet->field_42 = Unk_2451a00_Port(m_type, field_18);
    packet->field_44 = Unk_2451a00_Port(stream, sid);
    packet->field_40 = field_c;
    packet->field_a1[1] = a5;
    packet->field_a1[0] = field_30;
    packet->field_68 = field_38;
    ++field_38;
    if (field_28 != nullptr) {
        field_28->vf2(packet, m_type, false);
    }
    if (field_d) {
        u32 size = field_e ? 6 : field_20->vf4(packet, m_type, false);
        if (size != 1) {
            Unk_2451a00_Signature signature;
            if (field_20->vf2(packet, size, 0, m_type, nullptr, nullptr, &signature)) {
                packet->field_48 = signature;
            }
        }
    }
    bool sent = field_10->vf13(Unk_GetValue(&Unk_27f3b38[m_type]).field_140, port, m_type, field_18, sid, packet, false);
    packet->Release();
    return sent ? Unk_15bbc10(0x10001) : Unk_15bbc10(0x80010001);
}
