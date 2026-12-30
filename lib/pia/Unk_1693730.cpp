// Scope: common
// nn::pia::local::LocalProtocol: its eight stations, and the jobs that leave or
// destroy the network.
#include "pia/common/Unk_165fb10.h"

struct Unk_1655330;
struct Unk_1655190;
struct Unk_1655080 {
    void Unk_1655110();
    void Unk_16551b0(nn::pia::Unk_165e060 result);
};
void Unk_1655330_set(Unk_1655330* self);
u32 Unk_1655190_update(Unk_1655190* self);

struct Unk_1653890_arg0;
bool Unk_1653890(const Unk_1653890_arg0* self);
bool Unk_1653b50(const Unk_1653890_arg0* self, const Unk_1653890_arg0* other);
void Unk_1653900(void* self);
void Unk_1653bb0_update(void* self, void* out);
bool Unk_1687250(void* self);
nn::pia::Unk_165e060 Unk_168a560(void* self, void* context, u32 flag);
nn::pia::Unk_165e060 Unk_168a950(void* self, void* context, bool flag);
s16 Unk_1693f60(void* self, void* address);
bool Unk_16940d0(void* self, void* address);
struct Unk_1694ac0_Self;
void Unk_1694ac0(Unk_1694ac0_Self* self);
struct Unk_169a460_arg1;

// A message to send.
struct Unk_1697830 {
    const void* m_Buffer;
    u32 m_Capacity;
    u16 m_Size;
    u32 m_Type;
};
void Unk_1697830_set(Unk_1697830* self, u64 buffer, u32 capacity);
void Unk_1697840(Unk_1697830* self, const void* data, u16 size, u32 type);
void Unk_1694530(Unk_169a460_arg1* self, Unk_1697830* message);

// What a message is read into (lib/pia/common/Unk_1697210.cpp).
class Unk_1697380_arg1 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::Unk_165e060 vf2(u8* buffer, u32* size, u32 capacity);
    virtual nn::pia::Unk_165e060 vf3(const u8* buffer, u32 capacity);
    virtual u32 vf4();  // its size
};
struct Unk_1697550_40;
struct Unk_174de60;
void* Unk_174de60_get(const Unk_174de60* self);
extern Unk_174de60* Unk_27fc2d8;
struct Unk_1749d90;
u32 Unk_1749d90_get(const Unk_1749d90* self);

// What an address is written into for a log (0x7101653bb0 is empty).
struct Unk_1693730_Text {
    explicit Unk_1693730_Text(u64 flags) {
        field_8 = 0;
        field_0 = flags;
    }

    u64 field_0;
    u32 field_8;
};

namespace nn {
namespace pia {

namespace transport {
class StationLocation {
public:
    StationLocation(const StationLocation& other);
    virtual ~StationLocation();

    u8 _8[0x78];
};
}  // namespace transport

namespace common {
// common::Job
class Unk_1655760 {
public:
    virtual ~Unk_1655760();
    virtual void vf2(bool arg);

    bool Unk_16559c0();          // whether it can't be started
    u32 Unk_1655950();           // whether it has to be stopped first
    void Unk_1655850(bool arg);  // starts it
};
}  // namespace common

namespace local {

class LocalAddress {
public:
    LocalAddress();
    virtual ~LocalAddress() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void Unk_Reset() {
        Unk_1653900(&m_Address);
        field_28 = 0;
    }

    Unk_1652c70 m_Address;
    u16 field_28;
};
PKMN_SIZE_ASSERT(LocalAddress, 0x30);

class LocalDestroyNetworkJob : public common::Unk_1655760 {
public:
    Unk_165e060 Unk_16982d0(Unk_1655080* context, bool host);
};
class LocalDisconnectNetworkJob : public common::Unk_1655760 {
public:
    Unk_165e060 Unk_1698b70(Unk_1655080* context);
};
class LocalEjectClientListCheckJob {
public:
    void Unk_1699ae0(const Unk_165fb30& address);
};
class LocalResendMessageJob {
public:
    void Unk_169a7e0(u32 station);
};

// What LocalProtocol keeps of a station.
class Unk_1693730_Station : public Unk_1697380_arg1 {
public:
    void Unk_Reset() {
        m_Address.Unk_Reset();
        m_State = 0;
        field_3c = false;
        field_3d = 0xff;
    }

    LocalAddress m_Address;
    u32 m_State;    // 1: known, 2: connected
    bool field_3c;  // whether the owner has to be told it left
    u8 field_3d;    // the station with the lowest becomes the host
};
PKMN_SIZE_ASSERT(Unk_1693730_Station, 0x40);

class LocalMessage {
public:
    virtual ~LocalMessage() {}
    virtual void vf2();
    virtual bool vf3();

    bool Unk_1697410(Unk_1697380_arg1* data);
    void Unk_16974f0(void* out, s32 offset, u16 size);

    u8* m_Buffer;
    u16 m_BufferSize;
    u8 m_Type;
    u16 m_HeaderSize;
    u16 m_PayloadSize;
    u16 field_18;
};
class LocalUpdateSessionMessage : public LocalMessage {
public:
    LocalUpdateSessionMessage(u8* buffer, u16 bufferSize, u32 arg3, u32 arg4, u32 arg5, u64 arg6,
                              Unk_1697550_40* arg7);
    void vf2() override;
    bool vf3() override;

    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u64 field_30;
    u8 field_38;
    Unk_1697550_40* field_40;
};
PKMN_OFFSET_ASSERT(LocalUpdateSessionMessage, field_1c, 0x1c);
PKMN_SIZE_ASSERT(LocalUpdateSessionMessage, 0x48);
class LocalAckMessage : public LocalMessage {
public:
    LocalAckMessage(u8* buffer, u16 bufferSize, u8 type, u32 arg4);
    void vf2() override;
    bool vf3() override;

    u32 field_1c;
};

// A message that has arrived.
struct Unk_1693730_Packet {
    u8* m_Data;
    u32 field_8;
    u16 m_Size;
};

// local::LocalConnectionStatus
class Unk_1693730_Status {
public:
    virtual ~Unk_1693730_Status();
    virtual void vf2();
    virtual bool vf3(void* protocol);
    virtual u8 vf4(s32 index);
    virtual bool vf5(s32 index, LocalAddress* address);
    virtual bool vf6(const Unk_1652c70* address);
    virtual bool vf7();
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void* vf20();
};

class LocalProtocol {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_1693730_Text& text);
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(void* from, u32* first, u64* second);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50(LocalAddress* address);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual bool vf56(u8 index);  // a station has joined
    virtual bool vf57(u8 index);  // a station has left
    virtual bool vf58(const Unk_1693730_Packet* packet, const Unk_165fb30* from);  // the host's update
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual u32 vf76(u32 value);

    Unk_165e060 Unk_1693730();
    Unk_165e060 Unk_1694ea0(Unk_1655080* context);
    bool Unk_16953a0(Unk_1652c70* address);

    Unk_1693730_Station& Unk_Station(s32 index) { return m_Stations[index]; }
    s32 Unk_Find(LocalAddress& address) { return Unk_1693f60(this, &address.m_Address); }
    bool Unk_SetConnected(LocalAddress& address) {
        s32 station = Unk_Find(address);
        if (station < 0) return false;
        m_Stations[station].m_State = 2;
        return true;
    }
    Unk_165e060 Unk_Cancel() {
        Unk_1655330_set(field_420);
        return Unk_165e060Value<0>();
    }
    static bool Unk_IsSame(const Unk_1652c70& a, const Unk_1652c70& b) {
        return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&a),
                           reinterpret_cast<const Unk_1653890_arg0*>(&b));
    }
    static bool Unk_IsValid(const Unk_1652c70& address) {
        return Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address));
    }
    bool Unk_IsHost() const {
        return Unk_IsValid(m_HostAddress) && Unk_IsValid(m_OwnAddress) && Unk_IsSame(m_OwnAddress, m_HostAddress);
    }
    void Unk_NotifyOwn(u32 kind) {
        if (m_Callback != nullptr) {
            Unk_165fb30 station;
            station.Unk_165fd90(m_OwnAddress);
            m_Callback(kind, station, m_CallbackArg);
        }
    }
    // 0x7101693bd0 is its copy.
    void Unk_Tell(Unk_165fb30 address) {
        {
            Unk_1693730_Text text(0x40);
            Unk_1653bb0_update(&address.field_8, &text);
        }
        if (m_Callback != nullptr) m_Callback(1, address, m_CallbackArg);
    }
    void Unk_SendAck(u32 id) {
        LocalAckMessage ack(field_570, sizeof(field_1120), 0x21, id);
        ack.LocalAckMessage::vf2();
        Unk_1697830 message;
        Unk_1697830_set(&message, reinterpret_cast<u64>(field_1120), sizeof(field_1120));
        Unk_1697840(&message, ack.m_Buffer, ack.m_HeaderSize + ack.m_PayloadSize, 0x21);
        Unk_1694530(reinterpret_cast<Unk_169a460_arg1*>(this), &message);
    }
    static void Unk_Log(Unk_1652c70& address, u64 flags) {
        Unk_1693730_Text text(flags);
        Unk_1653bb0_update(&address, &text);
    }

    u8 _8[0x48];
    u16 field_50;  // the last update's number
    u8 _52[0x4e];
    Unk_1693730_Station m_Stations[8];
    Unk_1652c70 m_OwnAddress;
    Unk_1652c70 m_HostAddress;
    u8 _2e0[0x28];
    Unk_1693730_Status* m_Status;
    Unk_1693730_Status* m_LastStatus;
    u8 _318[0x5c];
    u32 field_374;
    u8 _378[0x50];
    LocalDestroyNetworkJob* field_3c8;
    u8 _3d0[0x10];
    LocalDisconnectNetworkJob* field_3e0;
    common::Unk_1655760* field_3e8;
    LocalEjectClientListCheckJob* field_3f0;
    u8 _3f8[0x10];
    LocalResendMessageJob* field_408;
    common::Unk_1655760* field_410;
    u32 field_418;
    u32 field_41c;
    Unk_1655330* field_420;
    u8 _428[0x40];
    bool field_468;
    u8 _469[0x3];
    u32 field_46c;
    bool field_470;
    u8 _471[0x3];
    u32 field_474;  // 1: it's the host's, 2: a client's
    u32 field_478;
    u8 _47c[0x6c];
    u32 field_4e8;
    u8 _4ec[0x34];
    void (*m_Callback)(u32, Unk_165fb30, void*);  // told who has left
    void* m_CallbackArg;
    u8 _530[0x39];
    bool field_569;
    u8 _56a[0x6];
    u8 field_570[0xbb0];
    u8 field_1120[0x5d8];
    u32 field_16f8;
    u32 field_16fc;
    u64 field_1700;
};
PKMN_OFFSET_ASSERT(LocalProtocol, m_OwnAddress, 0x2a0);
PKMN_OFFSET_ASSERT(LocalProtocol, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(LocalProtocol, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(LocalProtocol, field_16f8, 0x16f8);

}  // namespace local
}  // namespace pia
}  // namespace nn

using nn::pia::Unk_1652c70;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::local::LocalAddress;
using nn::pia::local::LocalProtocol;

// The id in the own location (Unk_27fc2d8's).
static inline u32 Unk_GetOwnId() {
    const u8* object = static_cast<const u8*>(Unk_174de60_get(Unk_27fc2d8));
    nn::pia::transport::StationLocation location(
        *reinterpret_cast<const nn::pia::transport::StationLocation*>(object + 8));
    return Unk_1749d90_get(reinterpret_cast<const Unk_1749d90*>(&location));
}

// 0x7101693730: the host has left: starts the job that chooses another.
Unk_165e060 LocalProtocol::Unk_1693730() {
    if (field_418 != 0 || field_410->Unk_16559c0() || field_470) return Unk_165e060Value<0x10c08>();
    Unk_NotifyOwn(2);
    if (field_410->Unk_1655950()) field_410->vf2(true);
    for (int i = 0; i < 8; ++i) {
        if (Unk_IsSame(m_Stations[i].m_Address.m_Address, m_HostAddress)) m_Stations[i].Unk_Reset();
    }
    vf2(Unk_1693730_Text(0x20));
    for (int i = 0; i < 8; ++i) {
        if (Unk_1687250(&m_Stations[i].m_Address)) m_Stations[i].m_State = 1;
    }
    field_569 = false;
    field_41c = 0;
    Unk_1652c70 next;
    Unk_16953a0(&next);
    Unk_Log(m_OwnAddress, 0x10);
    Unk_Log(m_HostAddress, 0x10);
    Unk_Log(next, 0x10);
    Unk_165e060 result = Unk_168a950(field_410, field_420, Unk_IsSame(m_OwnAddress, next));
    if (result.m_Value != 0) return result;
    field_410->Unk_1655850(false);
    return Unk_165e060Value<0>();
}

// 0x7101693ca0: a station has joined.
bool LocalProtocol::vf56(u8 index) {
    LocalAddress address;
    m_Status->vf5(index, &address);
    if (m_Status->vf7() && field_418 != 0 && Unk_Find(address) < 0) {
        Unk_Log(address.m_Address, 0x10);
        Unk_165fb30 station;
        station.Unk_165fd90(address.m_Address);
        {
            Unk_1652c70& ejected = station.field_8;
            Unk_1693730_Text text(0x10);
            Unk_1653bb0_update(&ejected, &text);
        }
        field_3f0->Unk_1699ae0(station);
        return false;
    }
    bool result = false;
    if (m_Status->vf7()) {
        if (Unk_IsSame(address.m_Address, m_OwnAddress)) {
            m_HostAddress = address.m_Address;
            field_16f8 = Unk_GetOwnId();
            vf45(m_Status->vf20(), &field_16fc, &field_1700);
            field_478 = vf76(m_Status->vf17());
        }
        if (field_418 == 0) {
            result = Unk_16940d0(this, &address);
        } else {
            vf50(&address);
            result = Unk_SetConnected(address);
        }
    } else if (m_Status->vf8()) {
        if (Unk_IsSame(address.m_Address, m_OwnAddress)) field_478 = vf76(m_Status->vf17());
        if (field_418 != 0) result = Unk_SetConnected(address);
    }
    Unk_Log(address.m_Address, 0x10);
    return result;
}

// 0x7101694230: a station has left.
bool LocalProtocol::vf57(u8 index) {
    LocalAddress address;
    m_LastStatus->vf5(index, &address);
    s32 station = Unk_Find(address);
    bool result = false;
    if (m_Status->vf7()) {
        Unk_165fb30 left;
        left.Unk_165fd90(address.m_Address);
        Unk_Tell(left);
        s32 found = Unk_Find(address);
        if (found >= 0) {
            m_Stations[found].Unk_Reset();
            Unk_Log(address.m_Address, 0x20);
            result = true;
        }
    } else if (m_Status->vf8()) {
        u32 state = field_418;
        bool changed = field_468;
        if (state == 0) {
            if (!changed) {
                Unk_165fb30 left;
                left.Unk_165fd90(address.m_Address);
                Unk_Tell(left);
            } else if (station >= 0) {
                Unk_Log(address.m_Address, 0x10);
                m_Stations[station].field_3c = true;
            }
        } else if (station >= 0 && changed) {
                Unk_Log(address.m_Address, 0x10);
                m_Stations[station].field_3c = true;
        }
    }
    if (station >= 0) field_408->Unk_169a7e0(station);
    Unk_Log(address.m_Address, 0x10);
    return result;
}

// 0x71016946d0: the host's update of the session.
bool LocalProtocol::vf58(const Unk_1693730_Packet* packet, const Unk_165fb30* from) {
    LocalUpdateSessionMessage message(packet->m_Data, packet->m_Size, 0, 0, 0, 0,
                                      reinterpret_cast<Unk_1697550_40*>(this));
    if (!message.LocalUpdateSessionMessage::vf3()) return false;
    if (Unk_IsHost()) return false;
    if (packet->m_Size != static_cast<u16>(message.m_HeaderSize + message.m_PayloadSize)) return false;
    if (!field_569) return false;
    if (message.field_1c <= field_50) {
        Unk_SendAck(field_50);
        return false;
    }
    if (field_16f8 != message.field_24) field_16f8 = message.field_24;
    if (field_16fc != message.field_28) field_16fc = message.field_28;
    if (field_1700 != message.field_30) field_1700 = message.field_30;
    s32 size = 0;
    for (int i = 0; i < 8; ++i) {
        message.Unk_1697410(&m_Stations[i]);
        size += m_Stations[i].vf4();
    }
    Unk_1694ac0(reinterpret_cast<Unk_1694ac0_Self*>(this));
    field_374 = message.field_20;
    field_46c = message.field_38;
    u8 changed = 0;
    message.Unk_16974f0(&changed, size, sizeof(changed));
    field_468 = changed == 1;
    if (!Unk_IsSame(m_HostAddress, from->field_8)) m_HostAddress = from->field_8;
    field_50 = message.field_1c;
    Unk_SendAck(message.field_1c);
    return true;
}

// 0x7101694ea0: leaves the network.
Unk_165e060 LocalProtocol::Unk_1694ea0(Unk_1655080* context) {
    if (context == nullptr) return Unk_165e060Value<0x10c07>();
    if (field_4e8 == 1) return Unk_165e060Value<0x10c08>();
    if (field_474 == 1) {
        if (field_418 == 0) {
            if (field_3c8->Unk_16559c0()) return Unk_165e060Value<0x10c08>();
            if (field_3c8->Unk_1655950()) field_3c8->vf2(true);
            Unk_165e060 result = field_3c8->Unk_16982d0(context, Unk_IsHost());
            if (result.m_Value == 0) field_3c8->Unk_1655850(false);
            return result;
        }
        if (!field_470) return Unk_165e060Value<0x10c08>();
    } else if (field_474 == 2) {
        if (field_418 == 0 || !field_470) {
            if (field_3e0->Unk_16559c0()) {
                if (!field_470) return Unk_165e060Value<0x10c08>();
                if (field_3e8->Unk_16559c0()) return Unk_165e060Value<0x10c08>();
                if (field_3e8->Unk_1655950()) field_3e8->vf2(true);
                Unk_165e060 result = Unk_168a560(field_3e8, context, 1);
                if (result.m_Value == 0) field_3e8->Unk_1655850(false);
                return result;
            }
            if (field_3e0->Unk_1655950()) field_3e0->vf2(true);
            Unk_165e060 result = field_3e0->Unk_1698b70(context);
            if (result.m_Value == 0) field_3e0->Unk_1655850(false);
            return result;
        }
    } else if (field_418 == 0 || !field_470) {
        goto disconnected;
    }
    {
        Unk_165e060 result = Unk_Cancel();
        if (field_3e8->Unk_16559c0()) return Unk_165e060Value<0x10c08>();
        if (field_3e8->Unk_1655950()) field_3e8->vf2(true);
        result = Unk_168a560(field_3e8, context, 0);
        if (result.m_Value == 0) field_3e8->Unk_1655850(false);
        return result;
    }
disconnected:
    context->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    context->Unk_16551b0(Unk_165e060Value<0>());
    return Unk_165e060Value<0>();
}

// 0x71016953a0: the address of the station that becomes the host.
bool LocalProtocol::Unk_16953a0(Unk_1652c70* address) {
    s32 found = -1;
    u8 lowest = 0xff;
    for (int i = 0; i < 8; ++i) {
        Unk_1693730_Station& station = m_Stations[i];
        if (Unk_1687250(&station.m_Address) && !Unk_IsSame(station.m_Address.m_Address, m_HostAddress) &&
            station.field_3d < lowest) {
            lowest = station.field_3d;
            found = i;
        }
    }
    if (found != -1) {
        struct {
            alignas(8) u32 field_0;
        } host;
        host.field_0 = 0;
        m_Stations[found].m_Address.m_Address.Unk_1652de0(&host.field_0);
        address->Unk_1652d50(host.field_0);
        address->field_18 = m_Stations[found].m_Address.m_Address.field_18;
        return true;
    }
    Unk_1653900(address);
    return false;
}

// Compact the host priorities in order and return the next free priority.
// 0x7101695870 (Shield 0x7101695910)
u8 Unk_1695870(void* a0) {
    auto* self = static_cast<LocalProtocol*>(a0);
    for (u32 rank = 0; rank < 8; ++rank) {
        s32 found = -1;
        u8 lowest = 0xff;
        for (int i = 0; i < 8; ++i) {
            auto& station = self->Unk_Station(i);
            if (Unk_1687250(&station.m_Address)) {
                const bool better = rank <= station.field_3d && station.field_3d < lowest;
                lowest = better ? station.field_3d : lowest;
                found = better ? i : found;
            }
        }
        if (found == -1) {
            return rank;
        }
        self->Unk_Station(found).field_3d = rank;
    }
    return 0xff;
}
