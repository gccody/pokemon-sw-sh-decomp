#pragma once
// NEX 4.6.8: the job that connects to another station (vtable 0x7102455af0, no
// RTTI): it asks the servers for a ticket and for the station's URLs, then
// connects its stream with them.
#include <list>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/SharedPtr.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_1580450.h"
#include "Unk_163bcc0.h"
#include "Unk_244f8c0.h"
#include "Unk_2455740.h"
#include "Unk_StationURL.h"

namespace nn {
namespace nex {
class CallContext {
public:
    // 0x71015ca030: what to call when the call ends.
    void Unk_15ca030(void* function, void* const& argument, bool last);
};
}  // namespace nex
}  // namespace nn

// A station's URL and its connection's number (vtable 0x71024550c8), and the
// class made of it (0x7102455068).
class Unk_24550c8 : public nn::nex::RootObject {
public:
    Unk_24550c8() : field_8(0) {}
    Unk_24550c8(const Unk_24550c8& other)
        : field_8(other.field_8), m_url(other.m_url), m_number(other.m_number) {}
    ~Unk_24550c8() override {}

    u8 field_8;
    nn::nex::StationURL m_url;
    u32 m_number;
};
PKMN_OFFSET_ASSERT(Unk_24550c8, m_url, 0x10);
PKMN_OFFSET_ASSERT(Unk_24550c8, m_number, 0x80);
class Unk_2455068 : public Unk_24550c8 {
public:
    ~Unk_2455068() override {}
};
PKMN_SIZE_ASSERT(Unk_2455068, 0x88);

typedef std::list<Unk_2455068, nn::nex::MemAllocator<Unk_2455068>> Unk_2455068_List;

// What connects the stations' streams (0x7101643830's first argument's own).
struct Unk_2455ae0_Streams {
    u64 _0[2];
    u64 field_10;
    u64 _18[12];
    struct {
        u64 _0[6];
        void* field_30;
    }* field_78;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0_Streams, field_78, 0x78);

struct Unk_2455ae0_Clients {
    u64 _0[2];
    nn::nex::AuthenticationClient* m_authentication;
};

// The client the job is of.
struct Unk_2455ae0_Client {
    u64 _0[9];
    Unk_2455ae0_Clients* field_48;
    u8* field_50;  // the client of the protocol that knows the stations, 0x20 bytes into it
    u64 _58;
    Unk_2455ae0_Streams* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0_Client, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2455ae0_Client, field_60, 0x60);

// Who asked for the connection.
class Unk_2455ae0_Owner {
public:
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    V(33) V(34)
#undef V
    // takes the connection's key
    virtual void vf35(void* key);

    Unk_2455ae0_Client* field_8;
    nn::nex::StationURL m_url;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0_Owner, m_url, 0x10);

class Unk_2455ae0;
// The object that is told of its connection's job.
struct Unk_2455ae0_Connection {
    u64 _0[0x65];
    Unk_2455ae0* m_job;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0_Connection, m_job, 0x328);

class Unk_2455ae0 : public nn::nex::Job {
public:
    // 0x7101648560
    Unk_2455ae0(Unk_2455ae0_Owner* owner, const nn::nex::StationURL& url, u64 a3, u64 a4, u64 a5,
                Unk_2455ae0_Connection* const* connection, u32 timeout);
    ~Unk_2455ae0() override;
    void vf3() override;

    // 0x7101648d10: what the URL tells.
    void Unk_1648d10();
    // 0x7101648f30: asks for the ticket and the URLs.
    void Unk_1648f30();
    // 0x7101649500: connects.
    void Unk_1649500();
    // 0x7101649840: connected, or not.
    void Unk_1649840();

    // Ends the job (an inline helper; the name isn't the executable's).
    void Unk_End() {
        m_step = 5;
        Unk_15c5ee0();
    }

    Unk_15bbc10 Unk_GetResult() const { return m_result; }

    u32 m_step;
    nn::nex::ProtocolCallContext field_68;
    nn::nex::SharedPtr<nn::nex::Ticket> m_ticket;
    Unk_244f8c0* field_138;  // what is sent to the station, and what it answers
    Unk_244f8c0* field_140;
    u32 field_148;
    nn::nex::ProtocolCallContext field_150;
    Unk_244f928 field_210;
    Unk_2455ae0_Owner* field_2a0;
    u64 field_2a8;
    Unk_2455068_List m_urls;
    nn::nex::StationURL field_2c8;
    Unk_NoResult m_result;
    nn::nex::StationURL m_url;
    u64 field_3c0;
    u64 field_3c8;
    Unk_2455ae0_Connection* m_connection;
    Unk_Time m_deadline;
    u64 m_user;
    u32 m_number;
    nn::nex::RefCountedObject* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0, m_step, 0x64);
PKMN_OFFSET_ASSERT(Unk_2455ae0, m_ticket, 0x128);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2455ae0, m_urls, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, m_result, 0x338);
PKMN_OFFSET_ASSERT(Unk_2455ae0, m_deadline, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3f0, 0x3f0);
PKMN_SIZE_ASSERT(Unk_2455ae0, 0x3f8);
