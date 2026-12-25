// Scope: common
//
// NEX: how a connection sends a packet.
#include "Unk_2451a60.h"

#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_1618410;
void Unk_1618200(void* self, void* other);
u16 Unk_1618110(void* address);
void Unk_1618410_call(Unk_1618410* self, u16 port);
void Unk_15e9b40(void* self);
u64 Unk_15ea560(void* url, u64 name, u64 value);
void Unk_15fc9f0(void* self, u8 channel);
bool Unk_15fcb00(void* self, u32 port, u32 sid, Unk_2451a60* packet, u64 key);

struct Unk_15bde80_Time {
    Unk_15bde80_Time() {}
    Unk_15bde80_Time(const Unk_15bde80_Time& other);
    u64 m_value;
};
Unk_15bde80_Time Unk_15bde80(u32 a0);
Unk_15bde80_Time Unk_15be030();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;

struct Unk_27f3b38_t {
    u8 _0[0xb4];
    bool field_b4;
    u8 _b5[0x4b];
    void* field_100;
    u8 _108[0x38];
    u32 field_140;
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

// Two addresses, whom a packet can go to instead.
struct Unk_27f3aa8_t {
    u8 _0[0x10];
    nn::nex::InetAddress field_10;
    nn::nex::InetAddress field_a0;
};
extern Unk_27f3aa8_t* Unk_27f3aa8;

struct Unk_15fafa0_Url {
    nn::nex::InetAddress* Address() {
        if (!field_68) Unk_15e9b40(this);
        return field_8;
    }

    u64 field_0;
    nn::nex::InetAddress* field_8;
    u8 _10[0x58];
    bool field_68;
    u8 _69[7];
};

struct Unk_15fafa0_Payload {
    u8 _0[0x18];
    u64 field_18;  // its size
};

struct Unk_15fafa0_Transport {
    u64 field_0;
    u32 field_8;
};

struct Unk_15fc6f0_Packet;
struct Unk_15fc6f0_Self {
    bool Unk_15fc6f0(Unk_15fc6f0_Packet* packet);
};

struct Unk_15fafa0_Encoder {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(Unk_2451a60* packet, u32 a2, bool a3);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};

struct Unk_15fafa0_Self {
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24)
    virtual u32 vf25();
    V(26) V(27) V(28) V(29) V(30)
    virtual u32 vf31();
    V(32) V(33)
    virtual void vf34(u32 a, bool b);
#undef V

    Unk_15bbc10 Unk_15fc580();  // the connection failed: tells what waits for it
    Unk_15fc6f0_Self* Unk_GetChannel(u8 channel) { return field_e0[channel]; }

    Unk_15fafa0_Transport* field_8;
    Unk_15fafa0_Url field_10;
    u8 _80[0x40];
    u16 field_c0;
    u8 _c2[0x1e];
    Unk_15fc6f0_Self** field_e0;
    u8 _e8[0x50];
    u64 field_138;
    u8 _140[0x8];
    Unk_2452af8 field_148;
    u8 _158[0x10];
    Unk_2452af8* field_168;
    u8 _170[0x18];
    Unk_2451a00_Signature field_188;
    u8 _1a0[0x49];
    u8 field_1e9;
    u8 _1ea;
    bool field_1eb;
    u8 _1ec[0x13c];
    Unk_15fafa0_Encoder* field_328;
    u8 _330[0x30];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u8 _388[0x20];
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u8 _3d0[0x70];
    u64 field_440;
    u64 field_448;
    u8 _450[0x28];
    u64 field_478;
    u64 field_480;
};
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_1e9, 0x1e9);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_480, 0x480);

inline u16 Unk_PayloadSize(Unk_2451a60* packet) {
    Unk_15fafa0_Payload* payload = reinterpret_cast<Unk_15fafa0_Payload*>(packet->field_138);
    return payload != nullptr ? payload->field_18 : 0;
}

inline void Unk_SetAddress(Unk_2451a60* packet, nn::nex::InetAddress* address) {
    Unk_1618200(&packet->field_140, address);
}

inline u64 Unk_Now() {
    return Unk_27f3570 = (Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030()).m_value;
}

// 0x71015fafa0
Unk_15bbc10 Unk_15fafa0(void* self_, Unk_2451a60* packet) {
    Unk_15fafa0_Self* self = static_cast<Unk_15fafa0_Self*>(self_);
    ++self->field_360;
    self->field_3a8 += Unk_PayloadSize(packet);
    if (packet->field_60 & 0x200) {
        nn::nex::InetAddress address;
        Unk_1618200(&address, &Unk_27f3aa8->field_10);
        Unk_1618410_call(reinterpret_cast<Unk_1618410*>(&address), Unk_1618110(self->field_10.Address()));
        Unk_SetAddress(packet, &address);
        ++self->field_378;
        self->field_3c0 += Unk_PayloadSize(packet);
    } else if (packet->field_60 & 0x400) {
        nn::nex::InetAddress address;
        Unk_1618200(&address, &Unk_27f3aa8->field_a0);
        Unk_SetAddress(packet, &address);
        ++self->field_380;
        self->field_3c8 += Unk_PayloadSize(packet);
    } else {
        Unk_SetAddress(packet, self->field_10.Address());
    }
    u32 transport = Unk_15ea560(&self->field_10, reinterpret_cast<u64>("Tpt"), 0xffffffff);
    if (transport == 0xffffffff) transport = Unk_GetValue(Unk_27f3b38[self->field_8->field_8]).field_140;
    packet->field_1e8 = transport;
    packet->field_48 = self->field_188;
    packet->field_a1[0] = self->field_1e9;
    if (packet->field_60 & 0x20) {
        ++self->field_440;
        self->field_448 += Unk_PayloadSize(packet);
        if (static_cast<u16>(packet->field_200) == 0) {
            ++self->field_478;
            if (!self->field_328->vf2(packet, self->field_8->field_8, true)) return self->Unk_15fc580();
            if (!self->Unk_GetChannel(packet->field_a4)->Unk_15fc6f0(reinterpret_cast<Unk_15fc6f0_Packet*>(packet))) return self->Unk_15fc580();
        }
        Unk_15fc9f0(self, packet->field_a4);
    } else {
        ++self->field_368;
        self->field_3b0 += Unk_PayloadSize(packet);
        if ((packet->field_60 & 0x201f) == 2) {
            ++self->field_370;
            self->field_3b8 += Unk_PayloadSize(packet);
            if (packet->field_60 & 0x600) {
                packet->field_68 = *self->field_168;
                ++*self->field_168;
            } else {
                packet->field_68 = self->field_148;
                ++self->field_148;
            }
            if (!self->field_328->vf2(packet, self->field_8->field_8, true)) return Unk_15bbc10(0x10001);
        }
        if (Unk_GetValue(Unk_27f3b38[self->field_8->field_8]).field_b4) self->field_138 = Unk_Now();
        Unk_15fcb00(self->field_8, self->field_c0, Unk_15ea560(&self->field_10, reinterpret_cast<u64>("sid"), 0), packet, self->field_328->vf7());
    }
    return Unk_15bbc10(0x10001);
}
