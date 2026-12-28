// Scope: common
//
// NEX: how a connection starts, ends and sends a packet.
#include "Unk_15fc6f0.h"
#include "Unk_2451a60.h"

#include <map>
#include <set>

#include <nn/nex/ByteStream.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/qVector.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
bool Unk_15bbc90_check(const Unk_15bbc90* self, const Unk_15bbc90_arg1* value);
inline bool operator==(const Unk_15bbc10& result, const bool& value) {
    return Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(&result), reinterpret_cast<const Unk_15bbc90_arg1*>(&value));
}
void Unk_15bbc30(Unk_15bbc10* self, const bool& success);
inline Unk_15bbc10 Unk_MakeResult(const bool& success) {
    Unk_15bbc10 result;
    Unk_15bbc30(&result, success);
    return result;
}
inline Unk_15bbc10 Unk_MakeError(u32 code) { return Unk_15bbc10(code); }

// What a result tests as: a pointer to an empty member function.
struct Unk_15fc580_SafeBool {
    void Unk_6a5220();
};
typedef void (Unk_15fc580_SafeBool::*Unk_15fc580_Truth)();
inline Unk_15fc580_Truth Unk_Succeeded(const Unk_15bbc10& result) {
    return static_cast<s32>(result.m_code) >= 0 ? &Unk_15fc580_SafeBool::Unk_6a5220 : nullptr;
}

struct Unk_1618410;
u32 Unk_15baeb0(u32 a0);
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
Unk_15bde80_Time Unk_15bde80(bool a0);
Unk_15bde80_Time Unk_15be030();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;

struct Unk_27f3b38_t {
    u8 _0[0xb4];
    bool field_b4;
    u8 _b5[0xb];
    u16 field_c0;
    u8 _c2[0x6];
    u64 field_c8;
    u8 _d0[0x18];
    u64 field_e8;  // the times of packets that were sent again fewer times count
    u8 _f0[0x10];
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
extern u32 Unk_27f3ab0;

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
    u8 _20[0x10];
    u8 field_30;
};

// The packets that wait to be sent again, also by when that is.
struct Unk_15fa9f0_Self {
    typedef std::set<Unk_2451a60*, std::less<Unk_2451a60*>, nn::nex::MemAllocator<Unk_2451a60*>> Set;
    typedef std::multimap<u64, Unk_2451a60*, std::less<u64>, nn::nex::MemAllocator<std::pair<const u64, Unk_2451a60*>>> Map;

    void Unk_15fa9f0(Unk_2451a60* packet);

    u64 field_0;
    Set field_8;
    Map field_20;
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_15fa9f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15fa9f0_Self, field_38, 0x38);

struct Unk_15fafa0_Transport {
    u64 field_0;
    u32 field_8;
    u8 _c[0x34];
    Unk_15fa9f0_Self field_40;
};

// The packets that wait, as lib/nex/Unk_1602860.cpp has them.
struct Unk_16058e0_Packet;
struct Unk_16058e0_Packets {
    bool Unk_15f8d10(Unk_16058e0_Packet* packet);
};

// How long the answers take (as TCP estimates it: the mean times 8, the deviation times 4).
struct Unk_15ff770_Times {
    void Unk_Add(u64 time) {
        if (time > 60000) {
            return;
        }
        u32 mean, deviation;
        if (field_c) {
            mean = static_cast<u32>(time) * 8;
            field_c = false;
            deviation = static_cast<u32>(time) * 2;
        } else {
            s32 difference = static_cast<u32>(time) - (field_0 >> 3);
            mean = field_0 + difference;
            deviation = field_4 - (field_4 >> 2) + (difference < 0 ? -difference : difference);
        }
        field_8 = time;
        field_0 = mean;
        field_4 = deviation;
    }
    u32 Unk_Get() const { return (field_0 >> 3) + std::max(field_4 & ~3u, 33u); }

    u32 field_0;
    u32 field_4;
    u32 field_8;  // the last
    bool field_c;  // there's none yet
};
PKMN_SIZE_ASSERT(Unk_15ff770_Times, 0x10);


struct Unk_15fafa0_Encoder {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(Unk_2451a60* packet, u32 a2, bool a3);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
    virtual void vf8(u16 channel);
};

// The call that waits for the connection.
struct Unk_15fafa0_Call {
    Unk_15bbc10 Unk_GetResult() {
        Unk_ScopedLock lock(field_8);
        return field_50;
    }
    void Unk_SetResult(const Unk_15bbc10& result) {
        Unk_ScopedLock lock(field_8);
        if (field_50 == true) field_50 = result;
    }

    u64 field_0;
    nn::nex::CriticalSection field_8;
    Unk_15bbc10 field_50;
};
PKMN_OFFSET_ASSERT(Unk_15fafa0_Call, field_50, 0x50);

struct Unk_15fafa0_Keys {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u8 a1, u32 a2);
};

struct Unk_15fafa0_Self;
struct Unk_15f9430_Callback {
    typedef void (*Function)(Unk_15fafa0_Self* self, Unk_15bbc10 result, void* data);
    void Unk_Set(nn::nex::RefCountedObject* object, u64 a2, Function function, void* const& data) {
        if (object != nullptr) object->AddRef();
        field_8 = object;
        field_0 = a2;
        field_10 = function;
        field_18 = data;
    }
    void Unk_Forget() {
        if (field_8 != nullptr) field_8->Release();
        field_8 = nullptr;
        field_0 = 0;
        field_10 = nullptr;
    }
    u64 field_0;
    nn::nex::RefCountedObject* field_8;
    Function field_10;
    void* field_18;
};

// NEX's core.
extern s32 Unk_2450f70;
struct Core {
    static Core* GetInstance() { return reinterpret_cast<Core*>(::GetInstance()->m_holder); }
    bool GetTerminateImmediately() const { return m_terminateImmediately; }

    u8 _0[0x50];
    bool m_terminateImmediately;
    Unk_15bde80_Time field_58;
};
struct Unk_244f0b0 {
    Unk_244f0b0(u32 arg, u32 timeout);
    virtual ~Unk_244f0b0();
    u8 _8[0x2c];
};
struct Unk_15baa10;
void Unk_15baa10_set(Unk_15baa10* self);
bool Unk_15baa20(void* self, u64 file, u32 line, u64 condition);
void Unk_15d1dc0();
void Unk_15f99f0(void* self, void* packet);

// Lets the core's other work go on while a condition holds; no longer than the timeout.
#define UNK_WAIT_WHILE(timeout, line, condition) \
    while (condition) { \
        Unk_15d1dc0(); \
        if (!Unk_15baa20(&timeout, reinterpret_cast<u64>("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Transport/PRUDP/PRUDPEndPoint.cpp"), line, reinterpret_cast<u64>(#condition))) break; \
    }

// What a channel received.
struct Unk_15f76d0_Received : nn::nex::Unk_15b6dc0_Object {
    Unk_15f76d0_Received() : field_20(1) {}

    u64 field_0;
    Unk_2452af8_Map<Unk_2451a60*> field_8;
    Unk_2452af8 field_20;  // the next packet's
};
PKMN_SIZE_ASSERT(Unk_15f76d0_Received, 0x30);

struct Unk_15fafa0_Self {
#define VF(n) virtual void vf##n();
    VF(0) VF(1) VF(2) VF(3) VF(4) VF(5) VF(6) 
    virtual bool vf7();
    virtual bool IsConnecting();
    virtual bool IsDisconnecting();
    VF(10)
    virtual bool vf11();
    virtual bool vf12();
    VF(13) VF(14) VF(15) VF(16) 
    virtual u32 vf17();
     VF(18) VF(19) VF(20) VF(21)
    virtual void vf22(u32 state);
    VF(23) VF(24)
    virtual u32 vf25();
    VF(26) VF(27) VF(28) VF(29) VF(30)
    virtual u32 vf31();
    VF(32) VF(33)
    virtual void vf34(u32 a, bool b);
#undef VF

    // Starts the connection, or ends it. Without a function to tell, waits for it.
    Unk_15bbc10 Unk_15f9430(nn::nex::RefCountedObject* object, u64 a2, Unk_15f9430_Callback::Function function, void* const& data, s32 timeout);
    Unk_15bbc10 Unk_15f9cf0(Unk_15f9430_Callback::Function function, void* const& data, s32 timeout);
    Unk_15bbc10 Unk_15fc580();
    void Unk_15fda30();                     // tells the other end that it's over
    Unk_2451a60* Unk_MakeAnswer(u32 type, Unk_2451a60* packet);
    void Unk_15fdf50(Unk_2451a60* packet);  // answers a packet  // the connection failed: tells what waits for it
    void Unk_15f76d0(u16 last);  // makes the channels
    void Unk_15ff770(const Unk_15bde80_Time& time, const Unk_2452af8& id, u8 channel);
    void Unk_15ffb50(Unk_2451a60* packet);
    void Unk_Measure(const Unk_15bde80_Time& now, const u64& then, u16 times);
    Unk_15fc6f0_Self* Unk_GetChannel(u8 channel) { return field_e0[channel]; }
    // A channel's packet, or null at the end.
    Unk_2451a60* Unk_At(u8 channel, Unk_2452af8_Map<Unk_2451a60*>::iterator it) {
        return field_e0[channel]->field_8.end() != it ? it->second : nullptr;
    }

    Unk_15fafa0_Transport* field_8;
    Unk_15fafa0_Url field_10;
    u8 _80[0x20];
    u32 field_a0;
    Unk_15fafa0_Call* field_a8;
    u8 _b0[0x10];
    u16 field_c0;
    u8 _c2[0x6];
    nn::nex::qVector<Unk_15f76d0_Received*> field_c8;  // the channels, as they receive
    nn::nex::qVector<Unk_15fc6f0_Self*> field_e0;      // and as they send
    Unk_2451a60* field_f8;
    Unk_2451a60* field_100;
    bool field_108;
    u8 _109[0xb];
    u32 field_114;
    u8 _118[0x10];
    Unk_15ff770_Times field_128;
    u64 field_138;
    u8 _140[0x8];
    Unk_2452af8 field_148;
    u8 _158[0x10];
    Unk_2452af8* field_168;
    u8 _170[0x10];
    u16 field_180;
    Unk_2451a00_Signature field_188;
    u8 _1a0[0x18];
    nn::nex::qVector<Unk_2451a60*> field_1b8;
    nn::nex::qVector<u8> field_1d0;
    u8 _1e8[0x1];
    u8 field_1e9;
    u8 _1ea;
    u8 field_1eb;
    u32 field_1ec;
    u64 field_1f0;
    u8 _1f8[0x8];
    nn::nex::qVector<bool> field_200;
    u8 _218[0xe0];
    Unk_15f9430_Callback field_2f8;
    u8 _318[8];
    Unk_15fafa0_Keys* field_320;
    Unk_15fafa0_Encoder* field_328;
    bool field_330;
    u8 _331[0x2f];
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
    u8 _3d0[0x48];
    u64 field_418;
    u64 field_420;
    u8 _428[0x18];
    u64 field_440;
    u64 field_448;
    u8 _450[0x28];
    u64 field_478;
    u64 field_480;
    u8 _488[0x10];
    u32 field_498;  // the longest of field_128's
    u32 field_49c;  // the shortest
    u8 _4a0[0x10];
    Unk_16000c0_Counts field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_1e9, 0x1e9);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_15fafa0_Self, field_4b0, 0x4b0);

inline u16 Unk_PayloadSize(Unk_2451a60* packet) {
    Unk_15fafa0_Payload* payload = reinterpret_cast<Unk_15fafa0_Payload*>(packet->field_138);
    return payload != nullptr ? payload->field_18 : 0;
}

inline void Unk_SetAddress(Unk_2451a60* packet, nn::nex::InetAddress* address) {
    Unk_1618200(&packet->field_140, address);
}

// The time, which is also kept.
inline Unk_15bde80_Time Unk_Now() {
    Unk_15bde80_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}

// Milliseconds later or earlier.
inline u64 Unk_Plus(const Unk_15bde80_Time& time, s32 ms) {
    return ms < 0 ? time.m_value - static_cast<s64>(-ms) : time.m_value + ms;
}

inline u64 Unk_Plus(u64 time, s32 ms) {
    return ms < 0 ? time - static_cast<s64>(-ms) : time + ms;
}

// When a packet's sent again.
template <class T>
inline void Unk_SetTimer(Unk_2451b78* timer, T ms) {
    timer->field_18 = Unk_Plus(Unk_Now(), ms);
    timer->field_20 = static_cast<s32>(ms);
}

bool Unk_15fa390(void* self);
Unk_15bbc10 Unk_15fafa0(void* self, Unk_2451a60* packet);

// 0x71015f7600
void Unk_15f7600(void* self_) {
    Unk_15fafa0_Self* self = static_cast<Unk_15fafa0_Self*>(self_);
    if (self->field_f8 != nullptr) return;
    self->field_f8 = new Unk_2451a60(reinterpret_cast<u64>(self), 4, 0x40, 0, 0);
    self->field_f8->field_40 = self->field_1eb;
    if (self->vf17() != 0 && self->vf17() != 0xffffffff) {
        self->field_f8->field_1f0->Unk_Set8(self->vf17());
    } else {
        self->field_f8->field_1f0->Unk_Set8(1000);
    }
    self->field_8->field_40.Unk_15fa9f0(self->field_f8);
}

// 0x71015f76d0
void Unk_15fafa0_Self::Unk_15f76d0(u16 last) {
    const u32 count = last + 1;
    field_180 = last;
    field_c8.reserve(count);
    field_e0.reserve(count);
    field_200.resize(count, false);
    field_1b8.resize(count, nullptr);
    field_1d0.resize(count, 1);
    field_328->vf8(last);
    for (u32 i = 0; i < count; ++i) {
        field_c8.push_back(new Unk_15f76d0_Received);
        field_e0.push_back(new Unk_15fc6f0_Self(Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_c0, Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_c8));
    }
}

// 0x71015f9430
Unk_15bbc10 Unk_15fafa0_Self::Unk_15f9430(nn::nex::RefCountedObject* object, u64 a2, Unk_15f9430_Callback::Function function, void* const& data, s32 timeout) {
    if (timeout == -1) timeout = 10000000;
    if ((!vf12() && field_114 != 0) || IsConnecting() || vf11()) return Unk_15bbc10(0x80050002);
    field_108 = false;
    vf22(1);
    field_2f8.Unk_Set(object, a2, function, data);
    if (Core::GetInstance()->GetTerminateImmediately()) {
        Unk_SetTimer(field_100->field_1f0, Unk_Plus(Core::GetInstance()->field_58.m_value, Unk_2450f70));
    } else {
        Unk_SetTimer(field_100->field_1f0, timeout);
    }
    Unk_SetAddress(field_100, field_10.Address());
    Unk_15f99f0(this, field_100);
    field_330 = !vf12();
    if (function == nullptr) {
        if (Core::GetInstance()->GetTerminateImmediately()) {
            Unk_244f0b0 wait(50, Unk_2450f70);
            Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&wait));
            UNK_WAIT_WHILE(wait, 476, IsConnecting())
        } else {
            Unk_244f0b0 wait(50, timeout);
            Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&wait));
            UNK_WAIT_WHILE(wait, 483, (IsConnecting() && !Core::GetInstance()->GetTerminateImmediately()))
        }
        field_2f8.Unk_Forget();
        if (!vf11()) {
            vf22(0);
            return Unk_15bbc10(0x80050008);
        }
    }
    return Unk_15bbc10(0x10001);
}

// 0x71015f9cf0
Unk_15bbc10 Unk_15fafa0_Self::Unk_15f9cf0(Unk_15f9430_Callback::Function function, void* const& data, s32 timeout) {
    if (field_a0 == 0 || !vf11()) return Unk_15bbc10(0x80050002);
    Unk_15fa390(this);
    vf22(3);
    field_2f8.Unk_Set(nullptr, 0, function, data);
    Unk_2451a60* packet = new Unk_2451a60(reinterpret_cast<u64>(this), 3, 0x60, 0, 0);
    packet->field_40 = field_1eb;
    if (vf31() & 0x8000000 && vf25() == 13) packet->field_a8 = 2;
    Unk_2451b78* timer = packet->field_1f0;
    if (Core::GetInstance()->GetTerminateImmediately()) {
        Unk_SetTimer(timer, Unk_Plus(Core::GetInstance()->field_58.m_value, Unk_2450f70));

    } else {
        Unk_SetTimer(timer, timeout);
    }
    timer->field_8 = 0x10;
    field_8->field_40.Unk_15fa9f0(packet);
    Unk_15bbc10 result = Unk_15fafa0(this, packet);
    bool failed = result == false;
    packet->Release();
    if (failed) {
        field_2f8.Unk_Forget();
        return result;
    }
    if (function == nullptr) {
        if (Core::GetInstance()->GetTerminateImmediately()) {
            Unk_244f0b0 wait(50, Unk_2450f70);
            Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&wait));
            UNK_WAIT_WHILE(wait, 593, IsDisconnecting())
        } else {
            Unk_244f0b0 wait(50, timeout);
            Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&wait));
            UNK_WAIT_WHILE(wait, 600, (IsDisconnecting() && !Core::GetInstance()->GetTerminateImmediately()))
        }
        field_2f8.Unk_Forget();
        if (!vf7()) {
            vf22(0);
            return Unk_15bbc10(0x80050008);
        }
    }
    return Unk_15bbc10(0x10001);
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
            if (!self->Unk_GetChannel(packet->field_a4)->Unk_15fc6f0(packet)) return self->Unk_15fc580();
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
        if (Unk_GetValue(Unk_27f3b38[self->field_8->field_8]).field_b4) self->field_138 = Unk_Now().m_value;
        Unk_15fcb00(self->field_8, self->field_c0, Unk_15ea560(&self->field_10, reinterpret_cast<u64>("sid"), 0), packet, self->field_328->vf7());
    }
    return Unk_15bbc10(0x10001);
}

inline bool Unk_IsLocal(u32 transport) {
    if (transport == 10) return true;
    if (transport == 1) return Unk_27f3ab0 == 1;
    return false;
}

inline void Unk_SetCallResult(Unk_15bbc10 error, Unk_15fafa0_Call* call, Unk_15bbc10 result) {
    call->Unk_SetResult(result);
}

// 0x71015fc580
Unk_15bbc10 Unk_15fafa0_Self::Unk_15fc580() {
    Unk_15bbc10 result = Unk_MakeResult(true);
    ++field_480;
    vf34(2, true);
    if (Unk_IsLocal(field_8->field_8)) return result;
    result = Unk_15bbc10(0x8005000d);
    if (field_a8 != nullptr && Unk_Succeeded(field_a8->Unk_GetResult())) {
        Unk_SetCallResult(Unk_MakeError(0x8005000d), field_a8, result);
    }
    return result;
}

// 0x71015fd760
void Unk_15fd760(void* self_, void* payload_, u16 id, u8 channel) {
    Unk_15fafa0_Self* self = static_cast<Unk_15fafa0_Self*>(self_);
    Unk_15fafa0_Payload* payload = static_cast<Unk_15fafa0_Payload*>(payload_);
    Unk_2451a60* packet;
    if (payload->field_30 & 4) {
        packet = new (0u) Unk_2452778(reinterpret_cast<u64>(self), 2, 0x2000, reinterpret_cast<u64>(payload), 0);
        if (packet == nullptr) return;
        if ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr) {
            delete packet;
            return;
        }
    } else {
        packet = new Unk_2451a60(reinterpret_cast<u64>(self), 2, 0x2000, reinterpret_cast<u64>(payload), 0);
    }
    packet->field_40 = self->field_1eb;
    packet->field_68.field_8 = id;
    packet->field_a4 = channel;
    Unk_15fafa0(self, packet);
    packet->Release();
}

// 0x71015fda30: twice, in case the first is lost.
void Unk_15fafa0_Self::Unk_15fda30() {
    for (u32 i = 0; i < 2; ++i) {
        Unk_2451a60* packet = new Unk_2451a60(reinterpret_cast<u64>(this), 3, 0, 0, 0);
        packet->field_40 = field_1eb;
        if ((vf31() & 0x8000000) && vf25() == 13) packet->field_a8 = 2;
        Unk_15fafa0(this, packet);
        packet->Release();
    }
}

inline u16 Unk_RandomId(Unk_15bde80_Time seed) {
    u32 time = seed.m_value;
    return time + Unk_15baeb0(0xffff);
}

// The answer to a packet that doesn't start the connection.
inline Unk_2451a60* Unk_15fafa0_Self::Unk_MakeAnswer(u32 type, Unk_2451a60* packet) {
    Unk_2451a60* answer = new Unk_2451a60(reinterpret_cast<u64>(this), type, 0x10, 0, 0);
    answer->field_68 = packet->field_68;
    answer->field_a0 = packet->field_a0;
    answer->field_40 = field_1eb;
    return answer;
}

// 0x71015fdf50
void Unk_15fafa0_Self::Unk_15fdf50(Unk_2451a60* packet) {
    Unk_2451a60* answer;
    if (packet->Unk_Type() == 1) {
        answer = new Unk_2451a60(reinterpret_cast<u64>(this), packet->Unk_Type(), 0x10, reinterpret_cast<u64>(packet->field_138), 0);
        field_1eb = packet->field_40;
        answer->field_40 = field_1eb;
        field_1ec = packet->field_d0;
        field_1f0 = field_320->vf3(field_1eb, field_1ec);
        Unk_15f76d0(packet->field_a1[2]);
        answer->field_d0 = field_1ec;
        answer->field_a1[2] = field_180;
        if (answer->field_40 && field_148.field_8 == 0) {
            field_148.field_8 = Unk_RandomId(Unk_Now());
            if (field_148.field_8 == 0) {
                field_148.field_8 = 1;
                answer->field_78 = field_148;
            } else {
                answer->field_78 = field_148;
            }
        }
    } else {
        if (packet->Unk_Type() == 2 && packet->field_138 != nullptr && (reinterpret_cast<Unk_15fafa0_Payload*>(packet->field_138)->field_30 & 4)) {
            answer = new (0u) Unk_2452778(reinterpret_cast<u64>(this), packet->Unk_Type(), 0x10, 0, 0);
            if (answer == nullptr) return;
            if ((answer->field_60 & 0x40) && answer->field_1f0 == nullptr) {
                delete answer;
                return;
            }
        } else {
            answer = new Unk_2451a60(reinterpret_cast<u64>(this), packet->Unk_Type(), 0x10, 0, 0);
        }
        answer->field_40 = field_1eb;
    }
    answer->field_68 = packet->field_68;
    answer->field_a0 = packet->field_a0;
    ++field_418;
    Unk_15bbc10 result = Unk_15fafa0(this, answer);
    if (answer->Unk_Type() == 3) {
        for (u32 i = 0; i < 2; ++i) {
            Unk_2451a60* again = Unk_MakeAnswer(3, packet);
            Unk_15fafa0(this, again);
            again->Release();
        }
    }
    answer->Release();
}

// 0x71015fa9f0
void Unk_15fa9f0_Self::Unk_15fa9f0(Unk_2451a60* packet) {
    Unk_ScopedCoreLock lock;
    if (field_38 && packet->Unk_Type() <= 3 && packet->Unk_Type() != 2) {
        packet->field_1f0->field_8 = 1;
        packet->field_1f0->field_18 = 1;
    }
    Unk_2451b78* timer = packet->field_1f0;
    timer->field_10 = Unk_Plus(Unk_Now(), timer->field_8);
    packet->AddRef();
    if (field_8.find(packet) != field_8.end()) {
        for (Map::iterator it = field_20.begin(); it != field_20.end(); ++it) {
            if (it->second == packet) {
                field_20.erase(it);
                field_8.erase(packet);
                packet->Release();
                break;
            }
        }
    }
    field_8.insert(packet);
    field_20.insert(std::pair<const u64, Unk_2451a60*>(packet->field_1f0->field_10, packet));
}

// The core's lock, held for the scope; the core is looked up again at its end.
struct Unk_15ff770_Lock {
    static nn::nex::CriticalSection* Unk_Get() { return &GetInstance()->m_holder->m_core->m_cs; }
    Unk_15ff770_Lock() { Unk_Get()->vf2(); }
    ~Unk_15ff770_Lock() { Unk_Get()->vf4(); }
};

inline Unk_2452af8 Unk_Before(const Unk_2452af8& id, u16 n) {
    Unk_2452af8 value;
    value.field_8 = id.field_8 - n;
    return value;
}

inline u64 Unk_Since(const Unk_15bde80_Time& now, u64 then) { return now.m_value - then; }
inline void Unk_15fafa0_Self::Unk_Measure(const Unk_15bde80_Time& now, const u64& then, u16 times) {
    if (times < Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_e8) {
        field_128.Unk_Add(Unk_Since(now, then));
        u32 timeout = field_128.Unk_Get();
        if (field_498 < timeout) field_498 = timeout;
        if (field_49c > timeout) field_49c = timeout;
    }
}

// NON_MATCHING: the estimate's three stores (0x128, 0x12c, 0x130) are in another order.
// 0x71015ff770: a packet was received by the other end: forgets it, and sends the ones before it again.
void Unk_15fafa0_Self::Unk_15ff770(const Unk_15bde80_Time& time, const Unk_2452af8& id, u8 channel) {
    Unk_2451a60* packet = field_e0[channel]->Unk_15fff90(id);
    if (packet == nullptr ||
        !reinterpret_cast<Unk_16058e0_Packets&>(field_8->field_40).Unk_15f8d10(reinterpret_cast<Unk_16058e0_Packet*>(packet))) {
        ++field_420;
        return;
    }
    Unk_Measure(time, packet->field_1d0, packet->field_200);
    u64 sent = packet->field_1d0;
    field_e0[channel]->Unk_16000c0(id, field_4b0);
    Unk_15fc6f0_Self* window = field_e0[channel];
    {
        Unk_15ff770_Lock lock;
        auto it = window->field_8.begin();
        Unk_2451a60* other = Unk_At(channel, it);
        s32 count = 0;
        Unk_2452af8 limit = Unk_Before(id, 2);
        while (other != nullptr) {
            if (limit < other->field_68) break;
            if (other->field_1d0 < sent && other->field_200 <= 4) {
                reinterpret_cast<Unk_16058e0_Packets&>(field_8->field_40).Unk_15f8d10(reinterpret_cast<Unk_16058e0_Packet*>(other));
                Unk_15f99f0(this, other);
                ++count;
            }
            ++it;
            other = Unk_At(channel, it);
            if (count > 1) break;
        }
    }
    Unk_15fc9f0(this, channel);
}

inline Unk_15bde80_Time Unk_TimeOf(Unk_2451a60* packet) {
    Unk_15bde80_Time time;
    time.m_value = packet->field_1d0;
    return time;
}
inline Unk_2452af8 Unk_IdOf(u16 id) {
    Unk_2452af8 value;
    value.field_8 = id;
    return value;
}

// The stream of a packet's data: a ByteStream without the fields that
// <nn/nex/ByteStream.h> has from 0x20 on.
struct Unk_15ffb50_Data {
    u8 _0[0x10];
    u8* m_data;
    size_t m_size;
    size_t m_capacity;
    size_t m_offset;
};
PKMN_OFFSET_ASSERT(Unk_15ffb50_Data, m_offset, 0x28);
struct Unk_15ffb50_Stream {
    explicit Unk_15ffb50_Stream(nn::nex::Buffer* data) { new (this) nn::nex::ByteStream(data); }
    ~Unk_15ffb50_Stream() { reinterpret_cast<nn::nex::ByteStream*>(this)->nn::nex::ByteStream::~ByteStream(); }

    bool IsAtEnd() const { return m_pos >= m_data->m_size; }
    template <class T>
    bool Read(T& v) {
        const Unk_15ffb50_Data* b = m_data;
        if (b->m_size - m_pos < sizeof(T)) {
            m_error = true;
            v = 0;
            return false;
        }
        v = *reinterpret_cast<const T*>(b->m_data + b->m_offset + m_pos);
        m_pos += sizeof(T);
        return true;
    }
    bool Read(u16& v) {
        const Unk_15ffb50_Data* b = m_data;
        if (b->m_size - m_pos < 2) {
            m_error = true;
            v = 0;
            return false;
        }
        const u8* p = b->m_data + b->m_offset + m_pos;
        v = p[0] | (p[1] << 8);
        m_pos += 2;
        return true;
    }
    void Skip(size_t size) {
        if (m_data->m_size >= m_pos + size) {
            m_pos += size;
        }
    }

    void* field_0;
    bool m_error;
    Unk_15ffb50_Data* m_data;
    size_t m_pos;
};
PKMN_SIZE_ASSERT(Unk_15ffb50_Stream, 0x20);

inline bool operator<=(const Unk_2452af8& a, const Unk_2452af8& b) { return a == b || a < b; }

// NON_MATCHING: the store of the new position and the copy of it are swapped where the IDs are skipped.
// 0x71015ffb50: reads which packets the other end received.
void Unk_15fafa0_Self::Unk_15ffb50(Unk_2451a60* packet) {
    Unk_15ffb50_Stream stream(reinterpret_cast<nn::nex::Buffer*>(packet->field_138));
    while (!stream.IsAtEnd()) {
        u8 channel;
        u8 count;
        u16 last;
        stream.Read(channel);
        stream.Read(count);
        stream.Read(last);
        if (stream.m_error) {
            break;
        }
        size_t size = count * sizeof(u16);
        if (stream.m_data->m_size - stream.m_pos < size) {
            stream.m_error = true;
            break;
        }
        if (channel > field_180) {
            stream.Skip(size);
            continue;
        }
        Unk_15fc6f0_Self* window = field_e0[channel];
        Unk_15ff770_Lock::Unk_Get()->vf2();
        auto it = window->field_8.begin();
        Unk_2451a60* other = Unk_At(channel, it);
        nn::nex::qVector<Unk_2452af8> ids;
        while (other != nullptr && other->field_68 <= Unk_IdOf(last)) {
            ids.push_back(it->first);
            ++it;
            other = Unk_At(channel, it);
        }
        Unk_15ff770_Lock::Unk_Get()->vf4();
        for (u32 i = 0; i < ids.size(); ++i) {
            Unk_15ff770(Unk_TimeOf(packet), ids[i], channel);
        }
        for (u32 i = 0; i < count; ++i) {
            u16 id;
            if (!stream.Read(id)) {
                break;
            }
            Unk_15ff770(Unk_TimeOf(packet), Unk_IdOf(id), channel);
        }
    }
}

// 0x71015fff90: the packet with an ID, or null.
Unk_2451a60* Unk_15fc6f0_Self::Unk_15fff90(Unk_2452af8 id) {
    Unk_ScopedCoreLock lock;
    auto it = field_8.find(id);
    return it != field_8.end() ? it->second : nullptr;
}

// What the transport keeps, as far as it's used here.
struct Unk_16000c0_Transport {
    u8 _0[0x490];
    nn::nex::qVector<u32> field_490;  // the messages that were received
};
PKMN_OFFSET_ASSERT(Unk_16000c0_Transport, field_490, 0x490);
struct Unk_16000c0_Holder {
    u8 _0[0x10];
    Unk_16000c0_Transport* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16000c0_Holder, field_10, 0x10);

// 0x71016000c0: a packet was received: forgets it.
void Unk_15fc6f0_Self::Unk_16000c0(Unk_2452af8 id, Unk_16000c0_Counts& counts) {
    Unk_ScopedCoreLock lock;
    auto it = field_8.find(id);
    if (it == field_8.end()) {
        return;
    }
    Unk_2451a60* packet = it->second;
    u32 message = packet->field_230;
    if (message != 0) {
        auto count = counts.find(message);
        if (count != counts.end() && --count->second == 0) {
            Unk_GetSingleton<Unk_16000c0_Holder, 1>()->field_10->field_490.push_back(message);
            counts.erase(message);
        }
    }
    packet->field_211 = true;
    auto next = it;
    ++next;
    field_8.erase(it);
    if (id == field_48) {
        if (next == field_8.end()) {
            field_48 = field_28;
        } else {
            field_48 = next->first;
        }
    }
    if ((packet->field_60 & 0xf) == 2) {
        --field_58;
    }
    packet->Release();
}
