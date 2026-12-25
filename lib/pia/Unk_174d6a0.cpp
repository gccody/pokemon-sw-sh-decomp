// Scope: common
// Pia's transport object (placeholder Unk_174c9f0): giving its packet handlers
// their address and sending what a packet reader and writer hold, a message to
// an address, and the table of the connections' quality that it prints.
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1652940;
struct Unk_16a9e40_message;
struct Unk_27fa878_type {
    u32 field_0;
    u8 _4[8];
    u32 field_c;
};
extern Unk_27fa878_type* Unk_27fa878;

bool Unk_17363f0_get();
Unk_165e060 Unk_1657590(void*, u32);
Unk_16a9e40_message* Unk_173c720(void* a0, void* data, u64 a2, u32 size, bool a, bool b, bool c);
void Unk_173a1c0(const char*, ...);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);
Unk_165e060 Unk_174d460(void*, u32, u64);
void Unk_174d760(void*);
Unk_165e060 Unk_174eb20(void*, u64, u64);

namespace nn {
namespace pia {

namespace common {
class Unk_1655760 {
public:
    void Unk_1655850(bool);
};
}  // namespace common

namespace transport {

class PacketHandler {
public:
    Unk_165e060 Unk_173b1b0(const Unk_1652940* address);
};
// The packet writer's and reader's slot 15 starts them.
class PacketWriter {
public:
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
    virtual void vf13();
    virtual void vf14();
    virtual Unk_165e060 vf15(u64 address, void* packets, void* signer);
    Unk_165e060 Unk_173caa0();
};
class PacketReader {
public:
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
    virtual void vf13();
    virtual void vf14();
    virtual Unk_165e060 vf15(u64 address, void* packets, void* signer, void* writer);
};
class ProtocolManager {
public:
    Unk_165e060 Unk_173dbc0(void* writer, void* reader);
    Unk_165e060 Unk_173de60();

    u8 _0[0x50];
};
// The threads that send and receive packets.
struct Unk_174d460_Buffers {
    u8 _0[0x18];
    u8 field_18[0x18];
    u8 field_30[0x18];
};
class ThreadStreamManager {
public:
    Unk_165e060 Unk_174b410();

    void* field_0;
    void* field_8;
    void* field_10;
    Unk_174d460_Buffers* field_18;
    Unk_174d460_Buffers* field_20;
};

class Unk_174c9f0 {
public:
    Unk_165e060 Unk_174d6a0(const Unk_1652940& address);

    u64 field_0;
    u64 _8;
    ProtocolManager field_10;
    PacketWriter* field_60;
    PacketReader* field_68;
    u8 _70[2];
    bool field_72;  // started
    bool field_73;
    Unk_165e060 field_74;
    u8 _84[4];
    common::Unk_1655760* field_88;
    u8 _90[0x10];
    void* field_a0;
    ThreadStreamManager* field_a8;
    u64 _b0;
    u64 field_b8;
    u32 _c0;
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_174c9f0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_174c9f0, field_73, 0x73);
PKMN_OFFSET_ASSERT(Unk_174c9f0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_174c9f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_174c9f0, field_c4, 0xc4);

// 0x710174d6a0
Unk_165e060 Unk_174c9f0::Unk_174d6a0(const Unk_1652940& address) {
    Unk_165e060 result(0);
    result = reinterpret_cast<PacketHandler*>(field_60)->Unk_173b1b0(&address);
    result = reinterpret_cast<PacketHandler*>(field_68)->Unk_173b1b0(&address);
    return Unk_165e060Value<0>();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::transport::PacketWriter;

// 0x710174d460
Unk_165e060 Unk_174d460(void* a0, u32 a1, u64 a2) {
    auto* self = static_cast<nn::pia::transport::Unk_174c9f0*>(a0);
    if (Unk_17363f0_get() || self->field_72) return Unk_165e060Value<0x10c08>();
    Unk_165e060 result(0);
    result = Unk_1657590(Unk_27fa878, a1 - Unk_27fa878->field_c);
    if (result.m_Value != 0) return result;
    result = self->field_a8->Unk_174b410();
    result = self->field_60->vf15(a2, self->field_a8->field_20->field_18, self->field_a8->field_10);
    result = self->field_68->vf15(a2, self->field_a8->field_18->field_30, self->field_a8->field_8, self->field_60);
    result = self->field_10.Unk_173dbc0(self->field_60, self->field_68);
    if (self->field_a0 != nullptr) {
        result = Unk_174eb20(self->field_a0, reinterpret_cast<u64>(self->field_60), reinterpret_cast<u64>(self->field_68));
    }
    self->field_88->Unk_1655850(false);
    self->field_c4 = 0;
    self->field_b8 = self->field_0;
    self->field_72 = true;
    self->field_73 = false;
    self->field_74 = Unk_165e060Value<0>();
    Unk_165e060 started = self->field_10.Unk_173de60();
    if (started.m_Value != 0) return started;
    return Unk_165e060Value<0>();
}

// 0x710174d840
Unk_165e060 Unk_174d840(void* a0, u64 a1) {
    auto* self = static_cast<nn::pia::transport::Unk_174c9f0*>(a0);
    if (!self->field_73) return Unk_165e060Value<0x10c08>();
    const Unk_27fa878_type* sizes = Unk_27fa878;
    const u32 size = sizes->field_0 + sizes->field_c;
    Unk_174d760(self);
    Unk_165e060 result = Unk_174d460(self, size, a1);
    return Unk_165e060(result);
}

struct Unk_174e4a0_Self { u64 _0; PacketWriter* field_8; };
struct Unk_174e4a0_Id { u32 field_0; };
inline Unk_16a9e40_message* Unk_174e4a0_New(PacketWriter* w, const Unk_174e4a0_Id& id, const nn::pia::Unk_165fb30& to, u32 size) {
    return Unk_173c720(w, const_cast<Unk_174e4a0_Id*>(&id), reinterpret_cast<u64>(&to), size, true, true, true);
}
// 0x710174e4a0
Unk_165e060 Unk_174e4a0(void* a0, void* a1, void* a2, u32 a3) {
    PacketWriter* writer = static_cast<Unk_174e4a0_Self*>(a0)->field_8;
    nn::pia::Unk_165fb30 to;
    to.Unk_165fd90(*static_cast<const nn::pia::Unk_1652c70*>(a1));
    Unk_16a9e40_message* message = Unk_174e4a0_New(writer, Unk_174e4a0_Id{0xa4000000}, to, a3);
    if (message == nullptr) return Unk_165e060Value<0x4c0d>();
    Unk_173ef10(message, static_cast<const u8*>(a2));
    Unk_165e060 result = writer->Unk_173caa0();
    return Unk_165e060Value<0>();
}

struct Unk_174e6e0_Self {
    struct Station {
        f32 Unk_Loss() const {
            const u32 packets = field_10 - field_c;
            if (packets == 0) return -1.0f;
            return (field_18 - field_14) * 100.0f / packets;
        }

        u32 field_0;  // the round trip time: now, the least and the most
        u32 field_4;
        u32 field_8;
        u32 field_c;  // the packets sent, before and after
        u32 field_10;
        u32 field_14;  // and those lost
        u32 field_18;
        bool field_1c;
    };

    Station field_0[32];
    s32 field_400;  // the time, in milliseconds
};

// 0x710174e6e0
void Unk_174e6e0(void* a0, u32 /*a1*/) {
    auto* self = static_cast<Unk_174e6e0_Self*>(a0);
    Unk_173a1c0("[Analysis] ------ BEGIN(Pia Connection info, %d.%03d sec. passed) ------", self->field_400 / 1000, self->field_400 % 1000);
    Unk_173a1c0("[Analysis] StationIndex,  RTT,  RttMin,  RttMax,  PacketLoss");
    for (size_t i = 0; i < 32; ++i) {
        const Unk_174e6e0_Self::Station& station = self->field_0[i];
        if (station.field_1c) {
            const f32 loss = station.Unk_Loss();
            Unk_173a1c0("[Analysis]         0x%02x, %4d,    %4d,    %4d,      %6.2f", i, station.field_0, station.field_4, station.field_8, loss);
        }
    }
    Unk_173a1c0("[Analysis] ---------------------------- END ----------------------------");
}
