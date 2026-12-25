// Scope: common
// nn::pia::lan's messages (LanMessage): what looks for the sessions of a local
// network, tells of the own one and of a new host, and what's done with those
// of the others. The messages go to the ports 0xc000 to 0xc003 of the
// network's broadcast address.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_1652c70;
using nn::pia::Unk_1653bb0_flags;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::common::FixedString;
using nn::pia::common::SocketStreamBase;

struct Unk_1652940 {
    Unk_1652940();

    u32 field_0;
    u32 field_4[4];
};

namespace nn {
namespace pia {

class Unk_171e0e0 {
public:
    Unk_171e0e0();
    u32 Unk_171e1e0();  // the next random number

    u32 field_0[4];
};

namespace common {
class Unk_1655760 {
public:
    virtual ~Unk_1655760();
    virtual void vf2(bool arg);

    void Unk_1655850(bool arg);
};
}  // namespace common

namespace transport {

class PacketWriter {
public:
    Unk_165e060 Unk_173caa0();
};

class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);

class Unk_174c9f0 {
public:
    Unk_165e060 Unk_174d6a0(const Unk_1652940& address);
};

}  // namespace transport

class Unk_1749cf0 {
public:
    void Unk_1749f10(const Unk_1652c70& value);
};

}  // namespace pia
}  // namespace nn

using nn::pia::common::Unk_1655760;
using nn::pia::transport::PacketWriter;
using nn::pia::transport::StationLocation;

class Unk_2460ce8 {
public:
    void Unk_174a5a0(const StationLocation& location);

    u8 _0[8];
    StationLocation field_8;
};

class Unk_1655080 {
public:
    void Unk_1655110();
    void Unk_16551b0(Unk_165e060 result);
    void Unk_1655220(Unk_165e060 result);

    u32 field_0;  // 1: running
    u8 _4[0x24];
    bool field_28;  // whether to end it
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);

// A message's header.
class Unk_24584e8 {
public:
    virtual void vf0();

    u32 field_8;  // the kind of message
    u8 _c[0xc];
};
// Asks for the sessions.
class Unk_2458520 : public Unk_24584e8 {
public:
    explicit Unk_2458520(u32 session);

    u32 field_18;
};
class Unk_2458590 : public Unk_24584e8 {
public:
    explicit Unk_2458590(u32 session);

    u32 field_18;
};
class Unk_2458600 : public Unk_24584e8 {
public:
    Unk_2458600();
};
// Tells where a session's host is.
class Unk_2458558 : public Unk_24584e8 {
public:
    Unk_2458558();
    Unk_2458558(u32 session, void* location);
    virtual ~Unk_2458558() {}

    u32 field_18;
    StationLocation field_20;
};
PKMN_OFFSET_ASSERT(Unk_2458558, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2458558, field_20, 0x20);
// A part of a session's description.
class Unk_24585c8 : public Unk_24584e8 {
public:
    Unk_24585c8();
    Unk_24585c8(u32 id, u16 number, u8 part, u8 parts, void* data, u32 size);

    u32 field_18;
    u16 field_1c;
    u8 field_1e;
    u8 field_1f;
    u8 field_20[0x320];
    u32 field_340;
};
PKMN_OFFSET_ASSERT(Unk_24585c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24585c8, field_340, 0x340);

struct Unk_1671350_Info {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3() const;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(const Unk_1653bb0_flags& flags) const;
    virtual void vf12();
    virtual void vf13();
    virtual Unk_165e060 vf14(u8* buffer, u32* size, u32 capacity);
    virtual Unk_165e060 vf15(const u8* buffer, u32 size);
};
struct Unk_1671350_Session {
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
    virtual bool vf28();
    virtual void vf29(bool host);
    virtual u64 vf30();
    virtual void vf31(u64 host);
};
struct Unk_27fc0a8_Data {
    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x5];
    Unk_1671350_Session* field_168[2];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_168, 0x168);

// The streams of the transport: they're given by their second base.
struct Unk_1672060_Base {
    void* field_0;
};
class Unk_1672060_Stream : public SocketStreamBase, public Unk_1672060_Base {};

extern Unk_27fc0a8_Data* Unk_27fc0a8;
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
extern u16 Unk_24584c8 __attribute__((visibility("hidden")));  // the next port to try

struct Unk_1653890_arg0;
struct Unk_1663d60;
struct Unk_1667420;
struct Unk_1667430;
struct Unk_1667440;
struct Unk_16639e0_Self;
struct Unk_165c600;
struct Unk_165c9b0;
struct Unk_16782e0;
struct Unk_16a80b0;
struct Unk_16a9e40_message;
struct Unk_172be80;
struct Unk_1749ce0;
struct Unk_1749d80;
struct Unk_1749f30;
struct Unk_1749f40;
struct Unk_1749f50;
struct Unk_1749fc0;
struct Unk_174de60;
struct Unk_174e2a0;
struct Unk_174e2c0;
struct Unk_174e320;
void Unk_1655290(Unk_1655080*);
Unk_165e060 Unk_165af90(void* socket, u8 a, u32 b, u32 c);  // opens a socket
Unk_165e060 Unk_165b040(void* socket);                      // closes it
Unk_165e060 Unk_165b0f0(void* socket, void* address, u32 a, bool b);  // binds it
void Unk_165c600_call(Unk_165c600*);  // the current tick
u64* Unk_165c6b0();                   // a millisecond's ticks
void Unk_165c9b0_set(Unk_165c9b0*, u32);
Unk_165e060 Unk_1663d60(void*, u64);
void Unk_16639e0(Unk_16639e0_Self*, const Unk_1652c70&);
u32 Unk_1667420_get(const Unk_1667420*);  // the session's number
void* Unk_1667430_get(const Unk_1667430*);  // its description
void* Unk_1667440_get(const Unk_1667440*);  // the description received
void Unk_1670a40(void*, void*, u32, u32, u16, u32, u8, void*);
Unk_165e060 Unk_16710f0(void*);
void Unk_1671770(void*);
u32 Unk_1673e80(void*);
u64 Unk_1673ff0(void*);
Unk_165e060 Unk_16750e0(void* self, void* buffer, void* size, u32 capacity);
Unk_165e060 Unk_1675370(void* self, void* buffer, void* size, u32 capacity);
Unk_165e060 Unk_1675470(void* self, void* buffer, u32 size);
Unk_165e060 Unk_16755e0(void* self, void* buffer, void* size, u32 capacity);
Unk_165e060 Unk_1675890(void* self, void* buffer, void* size, u32 capacity);
Unk_165e060 Unk_16759e0(void* self, u8* buffer, u32 size);
Unk_165e060 Unk_1675b50(void* self, void* buffer, void* size, u32 capacity);
void Unk_16782e0_set(Unk_16782e0*, u16);
void Unk_16786f0(void*, void*);
bool Unk_16a6fb0(void*);
u32 Unk_16a80b0_get(const Unk_16a80b0*);
u32 Unk_172be20(void*);  // the session's state
u16 Unk_172be80_get(const Unk_172be80*);
Unk_165e060 Unk_172d380(void*, u32, u64);
Unk_16a9e40_message* Unk_173c720(void* writer, void* id, u64 address, u32 size, bool a, bool b, bool c);
void Unk_173ef10(Unk_16a9e40_message* message, const u8* data);
void* Unk_1749ce0_get(const Unk_1749ce0*);
u64 Unk_1749d80_get(const Unk_1749d80*);
void Unk_1749f30_set(Unk_1749f30*, u64);
void Unk_1749f40_set(Unk_1749f40*, u32);
void Unk_1749f50_set(Unk_1749f50*, u32);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
void* Unk_174de60_get(const Unk_174de60*);  // the own station
Unk_1672060_Base* Unk_174e2a0_get(const Unk_174e2a0*);
Unk_1672060_Base* Unk_174e2c0_get(const Unk_174e2c0*);
u32 Unk_174e320_call(const Unk_174e320*);

template <class T>
inline const T* Unk_As(const void* object) {
    return static_cast<const T*>(object);
}
template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

class Unk_1671350_Self {
public:
    virtual void vf0();

    PacketWriter* field_8;
    u8 _10[0x38];
    bool field_48;
    u8 _49[7];
    Unk_1652c70 field_50;  // the own address
    Unk_1652c70 field_70;  // the broadcast address
    u8 _90[4];
    u16 field_94;  // the own port
    u16 field_96;
    u8 _98[8];
    void* field_a0;  // a socket
    void* field_a8;  // and another
    bool field_b0;   // whether that one can be used
    u8 _b1[7];
    Unk_1672060_Stream* field_b8;
    Unk_1672060_Stream* field_c0;
    Unk_1655760* field_c8;
    u8 field_d0[0x5d8];  // the message to send
    bool field_6a8;
    u8 field_6a9[0x5df];  // the own session's description
    u8 field_c88[4];      // the description that is received
    u8 field_c8c[0x5e2];
    u8 field_126e;  // which parts there are
    u8 field_126f;  // the number of parts
    u8 _1270[0x28];
    u16 field_1298;  // counts the descriptions sent
    u8 _129a[6];
    Unk_1655080 field_12a0;
    u64 field_12d0;  // when it ends
    Unk_1655080 field_12d8;
    u8 _1304[4];
    u64 field_1308;
    Unk_1655080 field_1310;
    u8 _133c[4];
    u64 field_1340;  // when to send again
    bool field_1348;
    u8 _1349[3];
    u32 field_134c;
    u8 _1350[0x10];
    bool field_1360;
    bool field_1361;
    bool field_1362;
};
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_c88, 0xc88);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_126e, 0x126e);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_1298, 0x1298);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_12d8, 0x12d8);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_1308, 0x1308);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_1340, 0x1340);
PKMN_OFFSET_ASSERT(Unk_1671350_Self, field_1360, 0x1360);

// A message received.
struct Unk_1674350_Data {
    u8* field_0;
    u16 field_8;
};

inline Unk_1671350_Session* Unk_CurrentSession() {
    return Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
}
inline u32 Unk_SessionId(const Unk_1671350_Session* session) {
    return Unk_1667420_get(Unk_As<Unk_1667420>(session));
}
inline Unk_1671350_Info* Unk_SessionInfo(const Unk_1671350_Session* session) {
    return static_cast<Unk_1671350_Info*>(Unk_1667430_get(Unk_As<Unk_1667430>(session)));
}
inline Unk_1671350_Info* Unk_ReceivedInfo(const Unk_1671350_Session* session) {
    return static_cast<Unk_1671350_Info*>(Unk_1667440_get(Unk_As<Unk_1667440>(session)));
}
inline Unk_2460ce8* Unk_OwnStation() {
    return static_cast<Unk_2460ce8*>(Unk_174de60_get(Unk_As<Unk_174de60>(Unk_27fc2d8)));
}
inline StationLocation* Unk_OwnLocation() {
    return &Unk_OwnStation()->field_8;
}
inline u64 Unk_Now() {
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}

// Whether a message of that kind may be sent.
inline bool Unk_CanSend(const Unk_1671350_Self* self, u32 kind) {
    return self->field_134c == 0 || kind == 7 || self->field_1360;
}
inline void Unk_Send(Unk_1671350_Self* self, const Unk_165fb30& address, u16 size) {
    PacketWriter* writer = self->field_8;
    Unk_16a9e40_message* message = Unk_173c720(writer, Unk_Temporary<u32>(0x44000000),
                                               reinterpret_cast<u64>(&address), size, false, true, false);
    if (message != nullptr) {
        Unk_173ef10(message, self->field_d0);
        writer->Unk_173caa0();
    }
}

void Unk_1671900(void* a0, void* a1);
void Unk_1671cb0(void* a0);
void Unk_1672b20(void* a0, void* a1);
Unk_165e060 Unk_1672330(void* a0);
Unk_165e060 Unk_1675e40(void* a0, u8 a1, u16* port);

// 0x7101671350
Unk_165e060 Unk_1671350(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    Unk_165e060 result(0);
    Unk_1652c70 unused;
    if (!self->field_1361) return Unk_165e060Value<0>();
    Unk_1671350_Session* session = Unk_CurrentSession();
    if (self->field_1362) {
        Unk_16710f0(self);
        self->field_1362 = false;
    }
    if (Unk_172be20(Unk_27fc0a8) == 1 || Unk_172be20(Unk_27fc0a8) == 3 || Unk_172be20(Unk_27fc0a8) == 2) {
        Unk_16782e0_set(reinterpret_cast<Unk_16782e0*>(Unk_SessionInfo(session)),
                        Unk_172be80_get(Unk_As<Unk_172be80>(Unk_27fc0a8)));
    }
    Unk_1671770(self);
    if (self->field_12a0.field_0 == 1) {
        if (Unk_Now() > self->field_12d0) {
            self->field_12a0.Unk_16551b0(Unk_165e060Value<0>());
        } else if (self->field_12a0.field_28) {
            Unk_1655290(&self->field_12a0);
        }
    }
    if (self->field_1310.field_0 == 1) {
        if (session->vf28()) {
            for (u32 i = 0; i < 4; ++i) {
                Unk_165fb30 address;
                address.Unk_165fd90(self->field_70);
                address.field_8.field_18 = 0xc000 + i;
                Unk_1671900(self, &address);
            }
        }
        self->field_1310.Unk_16551b0(Unk_165e060Value<0>());
    }
    if (self->field_12d8.field_0 == 1 && Unk_Now() > self->field_1308) {
        self->field_12d8.Unk_1655220(Unk_165e060Value<0x6c4b>());
    }
    if (self->field_6a8) {
        self->field_1340 = *Unk_165c6b0() * 2000 + Unk_Now();
        self->field_6a8 = false;
    } else if (Unk_Now() > self->field_1340) {
        Unk_1671cb0(self);
        self->field_1340 = *Unk_165c6b0() * 2000 + Unk_Now();
    }
    return Unk_165e060Value<0>();
}

// 0x7101671900
// NON_MATCHING: the end of the last part is computed before the constants of the loop, and the
// flags of the last call are stored the other way round.
void Unk_1671900(void* a0, void* a1) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    auto* address = static_cast<Unk_165fb30*>(a1);
    Unk_1671350_Session* session = Unk_CurrentSession();
    u32 size;
    Unk_165e060 result = Unk_SessionInfo(session)->vf14(self->field_6a9, &size, 0x5d8);
    const u8 parts = (size - 1) / 800 + 1;
    nn::pia::Unk_171e0e0 random;
    const u32 id = random.Unk_171e1e0();
    for (u8 i = 0; i < parts; ++i) {
        Unk_24585c8 part(id, self->field_1298, i, parts, self->field_6a9 + i * 800,
                         i == parts - 1u ? size - i * 800 : 800);
        u32 length = 0;
        result = Unk_1675890(&part, self->field_d0, &length, 0x5d8);
        const u16 message_size = length;
        const u32 kind = part.field_8;
        for (u32 j = 0; j < 3; ++j) {
            if (!Unk_CanSend(self, kind)) break;
            Unk_Send(self, *address, message_size);
        }
    }
    ++self->field_1298;
    FixedString<48> text;
    address->field_8.Unk_1652fe0(&text);
    Unk_SessionInfo(session)->vf11(Unk_1653bb0_flags(0x100000000));
}

// 0x7101671cb0
// NON_MATCHING: the original tests field_134c before the kind of the message.
void Unk_1671cb0(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    Unk_2458600 message;
    u32 length = 0;
    const Unk_165e060 result = Unk_1675b50(&message, self->field_d0, &length, 0x5d8);
    const u16 size = length;
    const u32 kind = message.field_8;
    Unk_165fb30 address;
    address.Unk_165fd90(self->field_70);
    address.field_8.field_18 = 0xc000;
    if (Unk_CanSend(self, kind)) {
        Unk_Send(self, address, size);
    }
    FixedString<48> text;
    address.field_8.Unk_1652fe0(&text);
}

// 0x7101672060
Unk_165e060 Unk_1672060(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    if (Unk_27fc2d8 == nullptr) return Unk_165e060Value<0x10c08>();
    self->field_b8 = static_cast<Unk_1672060_Stream*>(Unk_174e2c0_get(Unk_As<Unk_174e2c0>(Unk_27fc2d8)));
    if (self->field_b8 == nullptr) return Unk_165e060Value<0x10c08>();
    self->field_c0 = static_cast<Unk_1672060_Stream*>(Unk_174e2a0_get(Unk_As<Unk_174e2a0>(Unk_27fc2d8)));
    if (self->field_c0 == nullptr) return Unk_165e060Value<0x10c08>();
    if (!self->field_50.Unk_1652f60()) return Unk_165e060Value<0x10c08>();
    Unk_165e060 result(0);
    if (self->field_134c != 0) {
        Unk_1652940 key;
        key.field_0 = self->field_134c;
        nn::pia::Unk_171e0e0 random;
        for (u32 i = 0; i < 4; ++i) {
            Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&key.field_4[i]), random.Unk_171e1e0());
        }
        static_cast<nn::pia::transport::Unk_174c9f0*>(Unk_27fc2d8)->Unk_174d6a0(key);
    }
    self->field_1360 = false;
    self->field_1362 = false;
    result = Unk_1672330(self);
    if (result.m_Value != 0) return result;
    result = self->field_b8->Unk_165ffe0(self->field_a0);
    if (result.m_Value != 0) return result;
    result = self->field_c0->Unk_165ffe0(self->field_a0);
    if (result.m_Value != 0) return result;
    if (self->field_b0) {
        result = Unk_1663d60(self->field_c0, reinterpret_cast<u64>(self->field_a8));
        if (result.m_Value != 0) return result;
    }
    result = self->field_b8->Unk_165ff70();
    if (result.m_Value != 0) return result;
    result = self->field_c0->Unk_165ff70();
    if (result.m_Value != 0) return result;
    self->field_1348 = false;
    result = Unk_1675e40(self->field_c8, 2, &self->field_96);
    if (result.m_Value != 0) return result;
    self->field_c8->Unk_1655850(true);
    self->field_48 = true;
    return Unk_165e060Value<0>();
}

// 0x7101672330
Unk_165e060 Unk_1672330(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    if (self->field_a0 == nullptr) return Unk_165e060Value<0x10c07>();
    Unk_165e060 result(0);
    u16 port;
    bool bound = false;
    for (u32 i = 0; i < 4; ++i) {
        result = Unk_165af90(self->field_a0, 2, 2, 0x11);
        if (result.m_Value != 0) return Unk_165e060Value<0x10c08>();
        port = Unk_24584c8;
        ++Unk_24584c8;
        if (Unk_24584c8 > 0xc003) Unk_24584c8 = 0xc000;
        Unk_1652c70 address;
        address.field_18 = port;
        result = Unk_165b0f0(self->field_a0, &address, 0xffffffff, true);
        if (result.m_Value == 0) {
            bound = true;
            break;
        }
        result = Unk_165b040(self->field_a0);
    }
    if (!bound) return Unk_165e060Value<0x10c08>();
    self->field_94 = port;
    {
        Unk_1652c70 address(self->field_50);
        address.field_18 = self->field_94;
        StationLocation location;
        reinterpret_cast<nn::pia::Unk_1749cf0*>(&location)->Unk_1749f10(address);
        Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(&location), true);
        Unk_1749f40_set(reinterpret_cast<Unk_1749f40*>(&location), Unk_174e320_call(Unk_As<Unk_174e320>(Unk_27fc2d8)));
        Unk_1749f50_set(reinterpret_cast<Unk_1749f50*>(&location), Unk_1673e80(self));
        Unk_1749f30_set(reinterpret_cast<Unk_1749f30*>(&location), Unk_1673ff0(self));
        Unk_OwnStation()->Unk_174a5a0(location);
        Unk_16639e0(reinterpret_cast<Unk_16639e0_Self*>(self->field_c0), address);
    }
    result = Unk_165af90(self->field_a8, 2, 2, 0x11);
    if (result.m_Value != 0) {
        self->field_b0 = false;
    } else {
        Unk_1652c70 address;
        address.field_18 = 40000;
        result = Unk_165b0f0(self->field_a8, &address, 0xffffffff, true);
        if (result.m_Value != 0) {
            self->field_b0 = false;
            Unk_165b040(self->field_a8);
        } else {
            self->field_b0 = true;
        }
    }
    return Unk_165e060Value<0>();
}

// 0x7101672910
bool Unk_1672910(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    const u32 mode = Unk_16a80b0_get(Unk_As<Unk_16a80b0>(Unk_27fb2d8));
    const bool other = Unk_16a6fb0(Unk_27fb2d8);
    if (mode != 1 || other) return true;
    Unk_1671350_Session* session = Unk_CurrentSession();
    Unk_16786f0(Unk_SessionInfo(session), Unk_OwnLocation());
    session->vf31(Unk_1749d80_get(Unk_As<Unk_1749d80>(Unk_OwnLocation())));
    session->vf29(true);
    for (u32 i = 0; i < 4; ++i) {
        Unk_165fb30 address;
        address.Unk_165fd90(self->field_70);
        address.field_8.field_18 = 0xc000 + i;
        Unk_1672b20(self, &address);
    }
    Unk_172d380(Unk_27fc0a8, Unk_SessionId(session),
                Unk_1749d80_get(Unk_As<Unk_1749d80>(Unk_OwnLocation())));
    return true;
}

// 0x7101672b20
// NON_MATCHING: an argument of the first two sends is set later, and the flags of the last call
// are stored the other way round.
void Unk_1672b20(void* a0, void* a1) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    auto* address = static_cast<Unk_165fb30*>(a1);
    Unk_2458558 message(Unk_SessionId(Unk_CurrentSession()), Unk_OwnLocation());
    u32 length = 0;
    const Unk_165e060 result = Unk_1675370(&message, self->field_d0, &length, 0x5d8);
    const u32 kind = message.field_8;
    const u16 size = length;
    for (u32 i = 0; i < 3; ++i) {
        if (!Unk_CanSend(self, kind)) break;
        Unk_Send(self, *address, size);
    }
    FixedString<48> text;
    address->field_8.Unk_1652fe0(&text);
    Unk_OwnLocation()->vf4(Unk_1653bb0_flags(0x100000000));
}

// 0x7101672eb0
// NON_MATCHING: the last two rounds of the unrolled loop share their end in the original.
void Unk_1672eb0(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    Unk_2458520 message(Unk_SessionId(Unk_CurrentSession()));
    u32 length = 0;
    const Unk_165e060 result = Unk_16750e0(&message, self->field_d0, &length, 0x5d8);
    const u16 size = length;
    const u32 kind = message.field_8;
    for (u32 i = 0; i < 4; ++i) {
        Unk_165fb30 address;
        address.Unk_165fd90(self->field_70);
        address.field_8.field_18 = 0xc000 + i;
        if (Unk_CanSend(self, kind)) {
            Unk_Send(self, address, size);
        }
        FixedString<48> text;
        address.field_8.Unk_1652fe0(&text);
    }
}

// 0x7101673700
// NON_MATCHING: the last two rounds of the unrolled loop share their end in the original.
void Unk_1673700(void* a0) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    Unk_2458590 message(Unk_SessionId(Unk_CurrentSession()));
    u32 length = 0;
    const Unk_165e060 result = Unk_16755e0(&message, self->field_d0, &length, 0x5d8);
    const u16 size = length;
    const u32 kind = message.field_8;
    for (u32 i = 0; i < 4; ++i) {
        Unk_165fb30 address;
        address.Unk_165fd90(self->field_70);
        address.field_8.field_18 = 0xc000 + i;
        if (Unk_CanSend(self, kind)) {
            Unk_Send(self, address, size);
        }
        FixedString<48> text;
        address.field_8.Unk_1652fe0(&text);
    }
}

// A new host of the session.
// 0x7101674350
void Unk_1674350(u64 a0, void* a1, u64 a2) {
    auto* self = reinterpret_cast<Unk_1671350_Self*>(a0);
    auto* data = static_cast<const Unk_1674350_Data*>(a1);
    FixedString<48> text;
    reinterpret_cast<const Unk_165fb30*>(a2)->field_8.Unk_1652fe0(&text);
    Unk_2458558 message;
    const Unk_165e060 result = Unk_1675470(&message, data->field_0, data->field_8);
    if (message.field_8 != 4) return;
    Unk_1671350_Session* session = Unk_CurrentSession();
    if (message.field_18 != Unk_SessionId(session)) return;
    StationLocation* location = &message.field_20;
    if (Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_1749ce0_get(Unk_As<Unk_1749ce0>(location))))) {
        const u64 host = Unk_1749d80_get(Unk_As<Unk_1749d80>(location));
        const u64 old = session->vf30();
        session->vf31(host);
        session->vf29(host == Unk_1749d80_get(Unk_As<Unk_1749d80>(Unk_OwnLocation())));
        Unk_16786f0(Unk_SessionInfo(session), location);
        if (host != old && old != 0) {
            Unk_172d380(Unk_27fc0a8, Unk_SessionId(session), host);
        }
        self->field_12a0.Unk_16551b0(Unk_165e060Value<0>());
    } else {
        static_cast<Unk_1652c70*>(Unk_1749ce0_get(Unk_As<Unk_1749ce0>(location)))->Unk_1652fe0(&text);
    }
}

// A part of a session's description.
// 0x71016746c0
// NON_MATCHING: two registers of the size check are swapped, and two of the arguments are loaded
// the other way round.
void Unk_16746c0(void* a0, void* a1, void* a2) {
    auto* self = static_cast<Unk_1671350_Self*>(a0);
    auto* data = static_cast<const Unk_1674350_Data*>(a1);
    FixedString<48> text;
    static_cast<const Unk_165fb30*>(a2)->field_8.Unk_1652fe0(&text);
    Unk_24585c8 part;
    const Unk_165e060 result = Unk_16759e0(&part, data->field_0, data->field_8);
    if (part.field_340 + 0x18 != data->field_8) return;
    Unk_1671350_Session* session = Unk_CurrentSession();
    if (Unk_16a6fb0(Unk_27fb2d8)) return;
    Unk_1670a40(self->field_c88, part.field_20, part.field_340, part.field_18, part.field_1c, part.field_1e,
                part.field_1f, a2);
    if (self->field_126e != (1 << self->field_126f) - 1) return;
    Unk_ReceivedInfo(session)->vf15(self->field_c8c, 0x5dc);
    if (Unk_ReceivedInfo(session)->vf3() == Unk_SessionId(session) && !session->vf28()) {
        Unk_SessionInfo(session)->vf15(self->field_c8c, 0x5dc);
        Unk_SessionInfo(session)->vf11(Unk_1653bb0_flags(0x40000000));
        if (self->field_12d8.field_0 == 1) {
            self->field_12d8.Unk_16551b0(Unk_165e060Value<0>());
        }
    }
    Unk_SessionInfo(session)->vf11(Unk_1653bb0_flags(0x40000000));
}
