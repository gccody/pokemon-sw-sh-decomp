#pragma once
// NEX 4.6.8: the job that connects to a server (vtable 0x7102455740, no RTTI):
// it takes the server's host and port from a URL, makes the stream managers,
// connects first to the server for the tickets and then to the game's.
#include <list>

#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/SharedPtr.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qList.h>

#include "Unk_1580450.h"
#include "Unk_163bcc0.h"
#include "Unk_StationURL.h"

// 0x71015bbbe0: a result that isn't one yet.
void Unk_15bbbe0(Unk_15bbc10* self);
struct Unk_NoResult : Unk_15bbc10 {
    Unk_NoResult() { Unk_15bbbe0(this); }
    using Unk_15bbc10::operator=;
};

struct Unk_15b7a70;
void Unk_15b7a70_set(Unk_15b7a70* self);

// 0x71015bead0: when a wait of `timeout` ms from now ends (-1: never).
struct Unk_Time {
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}
    u64 m_value;
};
Unk_Time Unk_15bead0(u32 timeout);

// 0x71015beb70: how long until then.
u32 Unk_15beb70(void* time);
inline u32 Unk_Remaining(Unk_Time time) { return Unk_15beb70(&time); }
// 0x7101643830: connects a stream.
bool Unk_1643830(void* manager, void* context, void* url, u64 a3, u32 timeout, u64 a5);

// N2nn3nex11CallContextE (vtable 0x710244f928): a call and its result.
class Unk_244f928 : public nn::nex::RefCountedObject {
public:
    Unk_244f928()
        : field_10(0), m_state(0), m_callId(0), field_50(nullptr), field_38(0),
          field_40(0), field_48(0), m_result(0x80010001), field_70(0), field_78(0), field_80(0),
          field_88(0) {}
    ~Unk_244f928() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u32 field_10;
    u32 m_state;  // 2: the call succeeded
    u32 m_callId;
    std::list<std::pair<void*, void*>, nn::nex::MemAllocator<std::pair<void*, void*>>> m_callbacks;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    void* field_50;
    Unk_15bbc10 m_result;
    u64 field_70;
    u32 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_244f928, m_state, 0x14);
PKMN_OFFSET_ASSERT(Unk_244f928, m_callbacks, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f928, m_result, 0x58);
PKMN_SIZE_ASSERT(Unk_244f928, 0x90);

// 0x7101641ea0's last part (0x71015d8af0): finds a host's address.
class Unk_2450a40 {
public:
    Unk_2450a40();
    u64 _0[7];
};
PKMN_SIZE_ASSERT(Unk_2450a40, 0x38);

namespace nn {
namespace nex {

// N2nn3nex20AuthenticationClientE
class AuthenticationClient : public RootObject {
public:
    // 0x710163a5e0
    AuthenticationClient();
    ~AuthenticationClient() override;

    u64 _8[5];
    Unk_163bcc0_Self* m_tickets;
    u64 field_38;
    u64 field_40;
};
PKMN_SIZE_ASSERT(AuthenticationClient, 0x48);

// N2nn3nex21_DDL_RVConnectionDataE (lib/nex/ddl/Classes.cpp)
class _DDL_RVConnectionData : public RootObject {
public:
    _DDL_RVConnectionData() : field_8(1) {}
    ~_DDL_RVConnectionData() override;

    u8 field_8;
    StationURL m_10;
    qList<u8> m_80;
    StationURL m_98;
    struct Unk_DateTime {
        Unk_DateTime() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
        u64 m_value;
    } m_108;
};
PKMN_OFFSET_ASSERT(_DDL_RVConnectionData, m_98, 0x98);
PKMN_OFFSET_ASSERT(_DDL_RVConnectionData, m_108, 0x108);
class RVConnectionData : public _DDL_RVConnectionData {
public:
    ~RVConnectionData() override;
};
PKMN_SIZE_ASSERT(RVConnectionData, 0x110);

}  // namespace nex
}  // namespace nn

class Unk_2455700;
// A stream over a packet manager, one per connection.
struct Unk_24556c0 : nn::nex::RootObject {
    // 0x7101640f70
    Unk_24556c0();
    ~Unk_24556c0() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_2455700* connection);

    u64 _8;
    void* field_10;
    u64 _18;
    void* field_20;
    u64 _28;
    void* field_30;
    u64 _38[2];
    u8 _48[4];
    u16 m_port;
    u8 _4e[0x22];
};
PKMN_OFFSET_ASSERT(Unk_24556c0, m_port, 0x4c);
PKMN_SIZE_ASSERT(Unk_24556c0, 0x70);

// A connection to a server (vtable 0x7102455700): the managers of its two streams.
class Unk_2455700 : public nn::nex::RefCountedObject {
public:
    Unk_2455700()
        : field_10(0), field_18(0), field_48(""), field_70(nullptr), field_78(nullptr),
          field_80(nullptr), field_88(nullptr) {}
    ~Unk_2455700() override;

    void Unk_SetUser(nn::nex::String user) { field_48 = user; }
    // Gives the managers away, one that is both only once.
    void Unk_TakeManagers(Unk_24556c0** first, Unk_24556c0** second) {
        *first = field_70;
        *second = field_78;
        if (*second == *first) {
            *first = nullptr;
        }
        field_70 = nullptr;
        field_78 = nullptr;
    }

    u64 field_10;
    u32 field_18;
    nn::nex::String field_20;
    nn::nex::String field_48;
    Unk_24556c0* field_70;  // to the server for the tickets
    Unk_24556c0* field_78;  // to the game's
    void* field_80;
    void* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2455700, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2455700, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2455700, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2455700, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_2455700, 0x98);
inline void* Unk_GetHandler(const Unk_2455700* connection) {
    return connection != nullptr && connection->field_78 != nullptr
               ? connection->field_78->field_20
               : nullptr;
}
PKMN_OFFSET_ASSERT(Unk_2455700, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2455700, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2455700, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2455700, field_90, 0x90);

// What to call when a connection ends (cleared when it's destroyed).
struct Unk_24555e8_Callback {
    ~Unk_24555e8_Callback() { m_isSet = false; }

    void (*m_function)(void* context, u64* argument);
    u64 m_argument;
    bool m_isSet;
};

// A client's connections (vtable 0x71024555e8; its base in 0x71024559d8 is NEX's
// RendezVousClient): the job starts from it and ends with it.
class Unk_24555e8 {
public:
    typedef Unk_24556c0* (*MakeManager)();
    typedef u32 (*GetFlags)(bool secure);
    typedef u32 (*GetPort)(bool secure);

    // 0x710163da10
    virtual ~Unk_24555e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void Unk_SetSecure(bool secure) { field_1a0 = secure; }

    Unk_24555e8_Callback m_callback;
    Unk_244f928 m_callbackContext;
    nn::nex::ProtocolCallContext* field_b0;
    u32 field_b8;
    Unk_2455700* field_c0;
    nn::nex::RootObject* field_c8;
    nn::nex::RootObject* field_d0;
    u64 _d8;
    MakeManager field_e0;
    GetFlags field_e8;
    GetPort field_f0;
    class Unk_2455740* m_connectJob;
    nn::nex::Job* field_100;
    nn::nex::Job* field_108;
    u32 m_timeout;
    nn::nex::RootObject* field_118;  // the operations of lib/nex/Unk_163ee90.cpp
    nn::nex::RootObject* field_120;
    bool field_128;
    nn::nex::StationURL field_130;
    bool field_1a0;
    Unk_1631ca0 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_24555e8, m_callbackContext, 0x20);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_1a8, 0x1a8);

class Unk_2455740 : public nn::nex::StepSequenceJob {
public:
    typedef Unk_24555e8::MakeManager MakeManager;
    typedef Unk_24555e8::GetFlags GetFlags;
    typedef Unk_24555e8::GetPort GetPort;

    // 0x7101641ea0
    Unk_2455740(u32 callId, Unk_24555e8* owner, Unk_15bbc10* result,
                const nn::nex::String& accessKey, const char* user, const char* host, u16 port,
                const char* uri, void** out, u64 a10, u64 a11, u32 timeout,
                MakeManager makeManager, GetFlags getFlags, GetPort getPort);
    // 0x7101642780
    ~Unk_2455740() override;

    // 0x7101643470: makes a stream manager, for the tickets' server or the game's.
    Unk_24556c0* Unk_1643470(bool secure);

    // Takes a copy of a text, with its size before it.
    void Unk_SetUser(const char* user) {
        m_user = nullptr;
        if (user != nullptr) {
            size_t length = strlen(user);
            u32* block = static_cast<u32*>(Unk_15b9340(length + 5));
            *block = static_cast<u32>(length + 1);
            m_user = reinterpret_cast<char*>(block + 1);
            if (strlen(user) != 0) {
                strcpy(m_user, user);
            } else {
                *m_user = '\0';
            }
        }
    }

    u32 m_callId;
    nn::nex::String m_accessKey;
    char* m_user;
    nn::nex::String m_host;
    u16 m_port;
    nn::nex::String m_uri;
    void** field_130;
    Unk_244f928 m_context;
    nn::nex::ProtocolCallContext field_1c8;
    Unk_NoResult field_288;
    Unk_NoResult field_2a0;
    nn::nex::Buffer field_2b8;
    Unk_24555e8* m_owner;
    nn::nex::StationURL field_2f8;
    nn::nex::RVConnectionData field_368;
    Unk_15bbc10* m_resultOut;
    u64 field_480;
    u64 field_488;
    nn::nex::RefCountedObject* field_490;
    void* field_498;
    void* field_4a0;
    Unk_Time m_deadline;
    bool field_4b0;
    bool field_4b1;
    nn::nex::SharedPtr<nn::nex::AuthenticationClient> m_client;
    Unk_2450a40 field_4c8;
    u64 field_500;
    MakeManager field_508;
    GetFlags field_510;
    GetPort field_518;
};
PKMN_OFFSET_ASSERT(Unk_2455740, m_callId, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2455740, m_host, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2455740, m_uri, 0x108);
PKMN_OFFSET_ASSERT(Unk_2455740, m_context, 0x138);
PKMN_OFFSET_ASSERT(Unk_2455740, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2455740, m_owner, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_2455740, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_2455740, m_resultOut, 0x478);
PKMN_OFFSET_ASSERT(Unk_2455740, m_client, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_500, 0x500);
PKMN_SIZE_ASSERT(Unk_2455740, 0x520);

// A step that is a function of its own (the job's steps keep their addresses as names).
struct Unk_2455740_Step : nn::nex::RootObject {
    Unk_2455740_Step(void (*function)(void*), const char* name)
        : m_function(function), field_10(0), m_name(name) {}
    ~Unk_2455740_Step() override {}
    operator const nn::nex::StepSequenceJob::Step&() const {
        return *reinterpret_cast<const nn::nex::StepSequenceJob::Step*>(this);
    }

    void (*m_function)(void*);
    u64 field_10;
    const char* m_name;
};

// The servers' addresses, one of NEX's pseudo-singletons.
struct Unk_Servers {
    u8 _0[0x30];
    nn::nex::CriticalSection m_cs;
    u64 m_connects;
    u16 field_80;
    nn::nex::String m_host;
    u16 m_port;
    nn::nex::String m_uri;
};
PKMN_OFFSET_ASSERT(Unk_Servers, m_connects, 0x78);
PKMN_OFFSET_ASSERT(Unk_Servers, m_uri, 0xb8);
struct Unk_ServersHolder {
    u8 _0[0x10];
    Unk_Servers* field_10;
};
inline Unk_Servers* Unk_GetServers() {
    Unk_ServersHolder* holder = Unk_GetSingleton<Unk_ServersHolder, 16>();
    return holder != nullptr ? holder->field_10 : nullptr;
}
// 0x71027f9b08: whether a connection is for them.
extern bool Unk_27f9b08;

// 0x7101642bc0: ends the job.
void Unk_1642bc0(void* job, void* result);
inline void Unk_Complete(Unk_2455740* self, Unk_15bbc10 result) { Unk_1642bc0(self, &result); }

// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);
// 0x71015bc5d0: whether the two texts are equal.
bool Unk_15bc5d0(const char* a, const char* b);
// 0x71015c9c60: starts the call's context again.
void Unk_15c9c60(void* context);
// 0x71015ce0f0: the job's state.
void Unk_15ce0f0(u64 job, u32 state);
// 0x71015cc0b0: the step to run once the call is done.
void Unk_15cc0b0(void* job, void* context, u64 step);
inline void Unk_WaitFor(Unk_2455740* self, void* context, const char* name, void (*step)(void*)) {
    Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
    Unk_15cc0b0(self, context, reinterpret_cast<u64>(new Unk_2455740_Step(step, name)));
}
extern const u32 Unk_24510d0;
// 0x7101635e50
u16 Unk_1635e50(u32 a0, u32 a1);
