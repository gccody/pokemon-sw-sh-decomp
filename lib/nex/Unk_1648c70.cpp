// Scope: common
// NEX 4.6.8: the steps of the job that connects to another station.
#include "Unk_2455ae0.h"
#include "Unk_StationURLs.h"

struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
struct Unk_15d7230;
struct Unk_15d7a30;
struct Unk_1649ad0_arg1;
// A StationURL's functions under their present names.
u32 Unk_15dd850(void* url);
u8 Unk_15ea6d0(void* url);
void Unk_15e63c0(void* url, u8 type);
nn::nex::String Unk_15ea920(nn::nex::StationURL* url);
void* Unk_15d7230_call(Unk_15d7230* url);
void Unk_15d7a30_call(Unk_15d7a30* url, void* address);
void Unk_15ea6f0(nn::nex::StationURL* url, u32 value);

// 0x71015bbc90: whether the result is a success, or isn't.
bool Unk_15bbc90_check(const Unk_15bbc90* self, const Unk_15bbc90_arg1* value);
// 0x71015ce0f0: the job's state.
void Unk_15ce0f0(u64 job, u32 state);
// 0x710163d290: asks for the ticket for a user.
bool Unk_163d290(void* tickets, void* context, u64 a2, u64 user, void* ticket);
// 0x7101634ef0: asks for a station's URLs.
bool Unk_1634ef0(void* client, void* context, void* result0, const u32* number, const u64* user,
                 void* result1);
extern u8 Unk_27f9b09 __attribute__((visibility("hidden")));
// 0x71015d7320: connects a stream to a station.
bool Unk_15d7320(void* streams, void* context, u64 sent, u64 received, void* urls, u64 a5,
                 u32 timeout, bool a7, u64 result);
// 0x71015c7cf0: reads a buffer as a stream.
void Unk_15c7cf0(void* stream, void* out);
// 0x710163cd70: writes the ticket and a number.
void Unk_163cd70(void* stream, void* authentication, void* ticket, void* number);
void Unk_16499f0(void* call, void* job);
void Unk_1649ad0_call(void* call, const Unk_1649ad0_arg1* job);

// 0x71015bca70
u64 Unk_15bca70(const nn::nex::String* self);

namespace {

// Inline helpers (the names aren't the executable's).
inline u64 Unk_GetLength(const nn::nex::String& string) { return Unk_15bca70(&string); }
inline void Unk_SetUri(nn::nex::StationURL* url, const nn::nex::String& uri) {
    Unk_15ea870(url, const_cast<nn::nex::String*>(&uri));
}

inline void Unk_SetCallback(void* context, void (*function)(void* call, void* job), void* job,
                            bool last) {
    static_cast<nn::nex::CallContext*>(context)->Unk_15ca030(reinterpret_cast<void*>(function), job,
                                                             last);
}
// Asks for the ticket for a user, and for the stations' URLs.
inline bool Unk_AskTicket(Unk_2455ae0_Client* client, void* context, u64 id, void* self, const u64& user, void* ticket) {
    Unk_SetCallback(context, &Unk_16499f0, self, true);
    return Unk_163d290(client->field_48->m_authentication->m_tickets, context, id, user, ticket);
}
inline Unk_Core* Unk_GetCore() {
    Unk_Instance* instance = GetInstance();
    return instance != nullptr && instance->m_holder != nullptr ? instance->m_holder->m_core
                                                                : nullptr;
}
typedef std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>
    Unk_StationURL_List;
// The stations' URLs with their connections' numbers.
inline void Unk_AddUrls(const Unk_2455068_List& stations, Unk_StationURL_List& urls) {
    auto station = stations.begin();
    while (station != stations.end()) {
        nn::nex::StationURL url(station->m_url);
        Unk_15ea6f0(&url, station->m_number);
        urls.push_back(url);
        ++station;
    }
}
inline bool Unk_GetUrls(u8* client, void* context, u32 number, u64 user, void* urls) {
    return Unk_1634ef0(client + 0x20, context, &Unk_27f9b09, &number, &user, urls);
}

}  // namespace

// 0x7101648560
Unk_2455ae0::Unk_2455ae0(Unk_2455ae0_Owner* owner, const nn::nex::StationURL& url, u64, u64 a4,
                         u64 a5, Unk_2455ae0_Connection* const* connection, u32 timeout)
    : Job(2), field_68(nullptr), field_150(nullptr), field_2a0(owner),
      m_url(url), field_3c0(a4), field_3c8(a5), m_connection(*connection), m_deadline(0),
      field_3f0(nullptr) {
    m_step = 0;
    m_deadline = Unk_15bead0(timeout);
    m_result = Unk_15bbc10(0x10001);
    m_ticket.Unk_Reset();
    field_138 = nullptr;
    field_140 = nullptr;
    m_user = 0;
    m_number = 0;
    field_2a8 = 0;
    if (m_connection != nullptr) {
        m_connection->m_job = this;
    }
}

// 0x7101648c70
void Unk_1648c70(void* a0) {
    Unk_2455ae0* self = static_cast<Unk_2455ae0*>(a0);
    switch (self->m_step) {
    case 0:
        self->Unk_1648d10();
        break;
    case 1:
        self->Unk_1648f30();
        break;
    case 2:
        if (self->m_user != 0 && self->m_urls.size() != 0) {
            self->m_step = self->m_ticket == nullptr ? 1 : 3;
        } else {
            self->m_step = 1;
        }
        break;
    case 3:
        self->Unk_1649500();
        break;
    case 4:
        self->Unk_1649840();
        break;
    }
}

// 0x7101648d10
void Unk_2455ae0::Unk_1648d10() {
    m_number = Unk_15dd850(&m_url);
    m_user = Unk_15e9080(&m_url);
    if (Unk_GetLength(Unk_15e9580(&m_url)) != 0 && Unk_GetPort(m_url) != 0 &&
        Unk_15ea6d0(&m_url) != 0) {
        nn::nex::StationURL url;
        Unk_15d7a30_call(reinterpret_cast<Unk_15d7a30*>(&url),
                         Unk_15d7230_call(reinterpret_cast<Unk_15d7230*>(&m_url)));
        Unk_15e63c0(&url, Unk_15ea6d0(&m_url));
        Unk_SetUri(&url, Unk_15ea920(&m_url));
        Unk_2455068 station;
        station.m_url = url;
        station.m_number = m_number;
        m_urls.push_back(station);
    }
    if (m_user == 0 && m_number == 0) {
        m_result = Unk_15bbc10(0x80050003);
        Unk_End();
    } else {
        m_step = 2;
    }
}

// 0x7101648f30
void Unk_2455ae0::Unk_1648f30() {
    Unk_2455ae0_Client* client = field_2a0->field_8;
    m_ticket = client->field_48->m_authentication->m_tickets->Unk_Find(m_user);
    bool asked = true;
    if (m_user != 0 && m_ticket == nullptr && field_68.m_state == 0) {
        asked = Unk_AskTicket(client, &field_68, client->field_60->field_10, this, m_user, &m_ticket);
    }
    if (asked && m_urls.size() == 0 && field_150.m_state == 0) {
        Unk_SetCallback(&field_150, &Unk_16499f0, this, true);
        asked = Unk_GetUrls(client->field_50, &field_150, m_number, m_user, &m_urls);
    }
    if (!asked) {
        m_result = Unk_15bbc10(0x8001000d);
        Unk_End();
        return;
    }
    if (field_68.m_state == 1 || field_150.m_state == 1) {
        m_step = 2;
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
    } else {
        m_step = 3;
    }
}

// 0x7101649500
void Unk_2455ae0::Unk_1649500() {
    if (m_urls.size() == 0) {
        m_result = Unk_15bbc10(0x80050003);
        Unk_End();
        return;
    }
    Unk_2455ae0_Client* client = field_2a0->field_8;
    void* streams = client->field_60->field_78->field_30;
    delete field_138;
    field_138 = new Unk_244f8c0();
    Unk_163cd70(field_138, client->field_48 ? client->field_48->m_authentication : nullptr,
                m_ticket.Unk_Get(), &field_148);
    delete field_140;
    field_140 = new Unk_244f8c0();
    Unk_StationURL_List urls;
    Unk_AddUrls(m_urls, urls);
    Unk_SetCallback(&field_210, reinterpret_cast<void (*)(void*, void*)>(&Unk_1649ad0_call),
                    this, false);
    if (!Unk_15d7320(streams, &field_210, reinterpret_cast<u64>(field_138->field_10),
                    reinterpret_cast<u64>(field_140->field_10), &urls,
                    reinterpret_cast<u64>(&field_2a8), Unk_Remaining(m_deadline), false,
                    reinterpret_cast<u64>(&field_3f0))) {
        m_result = Unk_15bbc10(0x8001000d);
        m_step = 4;
        Unk_15ce0f0(reinterpret_cast<u64>(this), 4);
    } else {
        field_3f0->AddRef();
        m_step = 4;
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
    }
}

namespace {

// Whether the station answered with the number after the one it was sent (an inline helper; the
// name isn't the executable's).
inline bool Unk_IsAnswer(Unk_244f8c0* stream, u32 number) {
    Unk_244f8c0 answer;
    Unk_15c7cf0(stream, &answer);
    if (stream->field_8) {
        return false;
    }
    u32 value;
    answer.Unk_Read(&value);
    if (answer.field_8) {
        return false;
    }
    return value == number + 1;
}

inline bool Unk_Is(const Unk_15bbc10& result, bool value) {
    return Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(&result),
                             reinterpret_cast<const Unk_15bbc90_arg1*>(&value));
}

}  // namespace

// 0x7101649840
void Unk_2455ae0::Unk_1649840() {
    if (field_3f0 != nullptr) {
        field_3f0->Release();
        field_3f0 = nullptr;
    }
    if (Unk_Is(m_result, true)) {
        Unk_15c7560_set(reinterpret_cast<Unk_15c7560*>(field_140));
        if (!Unk_IsAnswer(field_140, field_148)) {
            m_result = Unk_15bbc10(0x8005000a);
        }
        if (field_2a0 != nullptr) {
            field_2a0->vf35(m_ticket->field_58);
        }
    }
    Unk_End();
}

// 0x71015c5460: hands a job to the core's scheduler.
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool a2);

// 0x7101649d30
Unk_15bbc10 Unk_1649d30(Unk_2455ae0_Owner* owner, u64 a1, u64 a2, u64 callback,
                        Unk_2455ae0_Connection* const* connection, u32 timeout) {
    Unk_2455ae0* job =
        new Unk_2455ae0(owner, owner->m_url, a1, a2, callback, connection, timeout);
    job->AddRef();
    Unk_15c5460(Unk_GetCore(), job, false);
    if (callback == 0) {
        Unk_15bbc10 result(0x80050001);
        job->Unk_15ce010(timeout);
        result = job->m_state == 5 ? job->Unk_GetResult() : Unk_15bbc10(0x80050008);
        job->Release();
        return result;
    }
    job->Release();
    return Unk_15bbc10(0x10001);
}
