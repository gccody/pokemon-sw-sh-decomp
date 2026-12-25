// Scope: common
//
// NEX 4.6.8's client of the game server (0x7101647c90's class): its login, with a
// Nintendo Network ID's token (N2nn3nex12JobNNIDLoginE) or with the Switch's account
// (N2nn3nex13JobSigloLoginE), which gets an ID token first
// (N2nn3nex23AcquireNsaIdTokenClientE). The classes' names are their RTTI's.
#include <cstdio>

#include "Unk_1585020.h"
#include "Unk_164e150.h"

// 0x71015c5370: whether the context can make a call.
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
// 0x71015c5460: starts a job on the core.
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool arg);
// 0x71015bb6c0: assigns the text.
void Unk_15bb6c0(nn::nex::String* self, const char* text);
// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);
// 0x71015b74e0: prints into the string.
void Unk_15b74e0(nn::nex::String* out, const char* format, ...);

struct Unk_Time {
    Unk_Time() : m_value(0) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}
    Unk_Time& operator=(const Unk_Time& other) {
        m_value = other.m_value;
        return *this;
    }

    u64 m_value;
};
// 0x71015b8d60: the time.
Unk_Time Unk_15b8d60();
// 0x71015bead0: when a wait of `timeout` ms from now ends.
Unk_Time Unk_15bead0(u32 timeout);

namespace nn {
namespace nex {
// N2nn3nex12StringStreamE
class StringStream : public RootObject {
public:
    // 0x71015bd810
    StringStream();
    // 0x71015bd850
    ~StringStream() override;

    char* m_data;
    u8 _10[0x118];
};
PKMN_SIZE_ASSERT(StringStream, 0x128);
}  // namespace nex
}  // namespace nn
// 0x71015bad10: appends a number.
class Unk_244f198;
Unk_244f198& Unk_15bad10(Unk_244f198* self, u64 value);
inline void operator<<(nn::nex::StringStream& stream, u64 value) {
    Unk_15bad10(reinterpret_cast<Unk_244f198*>(&stream), value);
}

// 0x71015cc220 (N2nn3nex6ChronoE's reset), 0x71015cc270 (its start), 0x71015cc320 (the time that
// passed)
struct Unk_15cc220;
void Unk_15cc220_set(Unk_15cc220* self);
bool Unk_15cc270(void* self);
u64 Unk_15cc320(void* self);

namespace nn {
struct Result {
    u32 m_value;
};
namespace account {
class AsyncContext {
public:
    // 0x71017ea570
    AsyncContext() noexcept;
    ~AsyncContext() noexcept;

    u8 _0[0x20];
};
}  // namespace account
namespace nsd {
struct Fqdn {
    char m_name[0x100];
};
// 0x71017eb580
Result ResolveEx(Fqdn* out, const Fqdn& name) noexcept;
}  // namespace nsd

namespace nex {

// N2nn3nex6ChronoE
class Chrono : public RootObject {
public:
    // 0x71015cc1c0
    Chrono();
    // 0x71015cc230
    ~Chrono() override;
    void Unk_Start() {
        Unk_15cc220_set(reinterpret_cast<Unk_15cc220*>(this));
        Unk_15cc270(this);
    }

    u8 _8[0x28];
};
PKMN_SIZE_ASSERT(Chrono, 0x30);

// N2nn3nex23_DDL_AuthenticationInfoE
class _DDL_AuthenticationInfo : public Unk_162fa40 {
public:
    _DDL_AuthenticationInfo() : m_version(0) {}

    u8 m_version;
    String m_token;
    u32 field_38;
    u8 field_3c;
    u32 field_40;
};
// N2nn3nex18AuthenticationInfoE
class AuthenticationInfo : public _DDL_AuthenticationInfo {
public:
    AuthenticationInfo() {
        Unk_15bb6c0(&m_token, "");
        field_38 = 4;
        field_40 = 0;
        field_3c = 2;
    }
};
PKMN_OFFSET_ASSERT(AuthenticationInfo, m_token, 0x10);
PKMN_OFFSET_ASSERT(AuthenticationInfo, field_3c, 0x3c);
PKMN_SIZE_ASSERT(AuthenticationInfo, 0x48);

// N2nn3nex6HolderINS0_4DataEEE: owns the object.
template <class T>
class Holder : public Unk_15b6dc0_Object {
public:
    Holder() : m_ptr(nullptr) {}
    ~Holder() { delete m_ptr; }
    void Unk_Set(T* data) {
        delete m_ptr;
        m_ptr = data;
    }

    T* m_ptr;
};
// N2nn3nex15AnyObjectHolderINS0_4DataENS0_6StringEEE (the string: the type's name)
template <class T, class Key>
class AnyObjectHolder : public Holder<T> {
public:
    virtual ~AnyObjectHolder() {}
};
// N2nn3nex16CustomDataHolderINS0_18AuthenticationInfoEEE
template <class T>
class CustomDataHolder : public AnyObjectHolder<Unk_162fa40, String> {
public:
    T* Unk_Get() const { return static_cast<T*>(m_ptr); }
};

// N2nn3nex32AcquireNsaIdTokenClientInterfaceE
class AcquireNsaIdTokenClientInterface : public Unk_15b6dc0_Object {
public:
    virtual ~AcquireNsaIdTokenClientInterface() {}
    virtual bool vf2(ProtocolCallContext* context, u64 user, String* token, u64* a4, u32* error,
                     u32 a6) = 0;
};
// N2nn3nex11NonCopyableE
class NonCopyable {};
// N2nn3nex23AcquireNsaIdTokenClientE
class AcquireNsaIdTokenClient : public AcquireNsaIdTokenClientInterface, public NonCopyable {
public:
    AcquireNsaIdTokenClient() {}
    ~AcquireNsaIdTokenClient() override;
    bool vf2(ProtocolCallContext* context, u64 user, String* token, u64* a4, u32* error,
             u32 a6) override;
};

}  // namespace nex
}  // namespace nn

// 0x71027f9af8: the last one's
extern nn::nex::CustomDataHolder<nn::nex::AuthenticationInfo> Unk_27f9af8;

// The client of the game server (its vtable: 0x710244d108).
struct Unk_244d108 {
    void Unk_SetTimeout(u32 timeout) { m_timeout = timeout; }

    u8 _0[0xb8];
    u32 m_timeout;
    u8 _bc[4];
    void* field_c0;
    u8 _c8[0x130];
    nn::nex::Job* m_login;
    nn::nex::Job* m_terminate;
    void* field_208;
    u32 field_210;
    u32 field_214;
    Unk_15bbc10 m_result;
    u32 field_230;
    u16 field_234;
    u32 m_accountError;
    nn::nex::String m_host;
    u16 m_port;
    nn::nex::String field_270;
    nn::nex::CustomDataHolder<nn::nex::AuthenticationInfo> m_authentication;
};
PKMN_OFFSET_ASSERT(Unk_244d108, m_timeout, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244d108, m_login, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_244d108, m_result, 0x218);
PKMN_OFFSET_ASSERT(Unk_244d108, m_accountError, 0x238);
PKMN_OFFSET_ASSERT(Unk_244d108, m_port, 0x268);
PKMN_OFFSET_ASSERT(Unk_244d108, field_270, 0x270);

// 0x7101647c90, 0x7101647d30: log in, at an address or at a host.
bool Unk_1647c90(void* self, u64 context, u64 user, u64 password, u64 address, u32 port,
                 u64 authentication, u64 a7, u64 a8);
bool Unk_1647d30(void* self, u64 context, u64 user, u64 password, u64 host, u64 authentication,
                 u64 a6, u64 a7);
// 0x710159b610: ends a login with its result (declared with untyped pointers there).
void Unk_159b610(void* job, void* result);

// The token of a Nintendo Network ID for a game server.
struct Unk_159b7f0_Token {
    char m_token[0x204];
    char m_password[0x44];
    char m_host[0x10];
    u16 m_port;
};

// 0x710159c710: a job's arguments and first step (its text has them untyped).
bool Unk_159c710(void* job, u32 callId, u64 user, u64 token, u64 a4, u64 error, u32 a6);
// 0x710163f880, 0x710163f860
struct Unk_163f880;
struct Unk_163f860;
bool Unk_163f880_check(const Unk_163f880* self);
bool Unk_163f860_check(const Unk_163f860* self);
// 0x710159ad40: takes the access key and the timeout.
void Unk_159ad40(void* self, void* key, u32 timeout);
// 0x71015dff40
void Unk_15dff40(void* self, void* settings);
// 0x71015de4c0
void Unk_15de4c0(void* self);
class Unk_2450d00 {
public:
    // 0x71015de410
    Unk_2450d00();
    ~Unk_2450d00() { Unk_15de4c0(this); }

    alignas(8) u8 _0[0x78];
};
// an object, if there is memory for it
template <class T>
inline T* Unk_New() {
    T* object = static_cast<T*>(T::operator new(sizeof(T)));
    if (object != nullptr) {
        new (object) T;
    }
    return object;
}
// the calling thread's core
inline Unk_Core* Unk_GetCore() {
    Unk_Instance* instance = GetInstance();
    if (instance != nullptr && instance->m_holder != nullptr) {
        return instance->m_holder->m_core;
    }
    return nullptr;
}
inline void Unk_StartJob(nn::nex::Job* job) { Unk_15c5460(Unk_GetCore(), job, false); }
struct Unk_159a690_Holder : Unk_CoreHolder {
    u8 _18[0xd0];
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_159a690_Holder, field_e8, 0xe8);
// the calling thread's instance, by the table's slot at +0x18 (InstanceTable.h's
// GetInstance has the one at +0x28)
inline Unk_Instance* Unk_GetInstance18() {
    Unk_Instance** slot = reinterpret_cast<Unk_Instance**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0x18);
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = reinterpret_cast<Unk_Instance**>(reinterpret_cast<u8*>(threads[index]) + 0x10);
        }
    }
    return *slot;
}
inline void* Unk_GetE8() {
    Unk_Instance* instance = Unk_GetInstance18();
    if (instance != nullptr && instance->m_holder != nullptr) {
        return static_cast<Unk_159a690_Holder*>(instance->m_holder)->field_e8;
    }
    return nullptr;
}

namespace nn {
namespace nex {

// N2nn3nex18SigloAccountFacadeE
class SigloAccountFacade : public RootObject {
public:
    SigloAccountFacade() : field_50(false) {}
    // 0x710159c860
    ~SigloAccountFacade() override;

    account::AsyncContext m_context;
    u8 m_event[0x28];
    bool field_50;
};
PKMN_SIZE_ASSERT(SigloAccountFacade, 0x58);

// N2nn3nex20JobAcquireNsaIdTokenINS0_18SigloAccountFacadeEEE
template <class T>
class JobAcquireNsaIdToken : public StepSequenceJob {
public:
    JobAcquireNsaIdToken()
        : StepSequenceJob(2, Unk_15c5880_arg()), m_callId(0), field_a4(false), field_a8(0), m_user(0),
          m_token(nullptr), field_f0(nullptr), m_error(nullptr), field_100(0), field_104(0),
          m_account(new T) {}
    // 0x710159c9e0
    ~JobAcquireNsaIdToken() override;

    u32 m_callId;
    bool field_a4;
    u32 field_a8;
    Chrono m_chrono;
    u64 m_user;
    String* m_token;
    u64* field_f0;
    u32* m_error;
    u32 field_100;
    u32 field_104;
    T* m_account;
};
PKMN_OFFSET_ASSERT(JobAcquireNsaIdToken<SigloAccountFacade>, m_account, 0x108);

// N2nn3nex8JobLoginE
class JobLogin : public StepSequenceJob {
public:
    JobLogin() : StepSequenceJob(2, Unk_15c5880_arg()), m_context(nullptr), m_callId(0),
          m_gameId(0), m_client(nullptr), field_170(0), m_timeout(0) {}
    ~JobLogin() override { Unk_27f9af8.Unk_Set(nullptr); }

    void Unk_Set(ProtocolCallContext* context, u32 gameId, Unk_244d108* client, u32 timeout) {
        m_callId = context->m_callId;
        m_gameId = gameId;
        m_client = client;
        m_timeout = timeout;
    }
    void Unk_SetAuthentication(AuthenticationInfo* info) { m_authentication.Unk_Set(info); }
    ProtocolCallContext* Unk_Context() { return Unk_15c5e40(Unk_CallContexts(), m_callId); }
    // what is left of the time, in ms
    s32 Unk_Remaining() {
        s32 elapsed = static_cast<s32>(Unk_15b8d60().m_value - m_start.m_value);
        return m_timeout - elapsed;
    }
    void Complete(const Unk_15bbc10& result) {
        Unk_159b610(this, const_cast<Unk_15bbc10*>(&result));
    }

    ProtocolCallContext m_context;
    u32 m_callId;
    u32 m_gameId;
    Unk_244d108* m_client;
    u64 field_170;
    s32 m_timeout;
    Unk_Time m_start;
    CustomDataHolder<AuthenticationInfo> m_authentication;
    String field_198;
};
PKMN_OFFSET_ASSERT(JobLogin, m_callId, 0x160);
PKMN_OFFSET_ASSERT(JobLogin, m_start, 0x180);
PKMN_OFFSET_ASSERT(JobLogin, m_authentication, 0x188);
PKMN_OFFSET_ASSERT(JobLogin, field_198, 0x198);

// N2nn3nex12JobNNIDLoginE
class JobNNIDLogin : public JobLogin {
public:
    JobNNIDLogin() : m_token(nullptr), m_user(0) {}

    void Unk_Set(ProtocolCallContext* context, u32 gameId, Unk_244d108* client, u32 timeout,
                 u64 token, u64 user) {
        JobLogin::Unk_Set(context, gameId, client, timeout);
        m_start = Unk_15b8d60();
        m_token = reinterpret_cast<const Unk_159b7f0_Token*>(token);
        m_user = user;
        Unk_15cc060(Step(&JobNNIDLogin::Unk_159b7f0, ""));
    }

    // the steps
    void Unk_159b7f0();
    void Unk_159ba20();

    const Unk_159b7f0_Token* m_token;
    u64 m_user;
};
PKMN_SIZE_ASSERT(JobNNIDLogin, 0x1d0);

// N2nn3nex13JobSigloLoginE
class JobSigloLogin : public JobLogin {
public:
    JobSigloLogin() : m_account(0) {}

    void Unk_Set(ProtocolCallContext* context, u32 gameId, Unk_244d108* client, u32 timeout,
                 u64 account, u64 user, const char* token) {
        JobLogin::Unk_Set(context, gameId, client, timeout);
        if (account != 0) {
            m_start = Unk_15b8d60();
            m_account = account;
            Unk_15cc060(Step(&JobSigloLogin::Unk_159be50, ""));
        } else {
            m_start = Unk_15b8d60();
            m_user = user;
            Unk_15bb6c0(&m_token, token);
            Unk_15cc060(Step(&JobSigloLogin::Unk_159bfa0, ""));
        }
    }

    // the steps
    void Unk_159be50();
    void Unk_159bfa0();
    void Unk_159c540();
    void Unk_159c5d0();

    Chrono m_chrono;
    String m_token;
    u64 m_user;
    AcquireNsaIdTokenClient m_tokenClient;
    u32 m_tokenError;
    u64 m_account;
};
PKMN_OFFSET_ASSERT(JobSigloLogin, m_token, 0x1f0);
PKMN_OFFSET_ASSERT(JobSigloLogin, m_tokenClient, 0x220);
PKMN_OFFSET_ASSERT(JobSigloLogin, m_tokenError, 0x228);
PKMN_SIZE_ASSERT(JobSigloLogin, 0x238);

// 0x710159b7f0: logs in with the token.
void JobNNIDLogin::Unk_159b7f0() {
    const Unk_159b7f0_Token* token = m_token;
    Unk_15c9c60(&m_context);
    m_client->Unk_SetTimeout(m_timeout);
    AuthenticationInfo* info = new AuthenticationInfo;
    Unk_SetAuthentication(info);
    CustomDataHolder<AuthenticationInfo>* authentication = &m_authentication;
    info->m_token = String(token->m_token);
    {
        StringStream user;
        user << m_user;
        String host(token->m_host);
        m_authentication.Unk_Get()->field_3c = 1;
        if (!Unk_1647c90(m_client, reinterpret_cast<u64>(&m_context),
                         reinterpret_cast<u64>(user.m_data),
                         reinterpret_cast<u64>(token->m_password),
                         reinterpret_cast<u64>(host.m_ptr), token->m_port,
                         reinterpret_cast<u64>(authentication),
                         reinterpret_cast<u64>(&field_170), 0)) {
            Complete(Unk_15bbc10(0x8001000d));
            return;
        }
    }
    Unk_15cc060(Step(&JobNNIDLogin::Unk_159ba20, ""));
}

// 0x710159ba20: ends the login with the call's result, once there is one.
void JobNNIDLogin::Unk_159ba20() {
    if (Unk_Context() != nullptr) {
        if (!(m_context.m_state >= 2 && m_context.m_state <= 4)) {
            Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
            field_44 = 0x10;
            return;
        }
        Complete(m_context.GetResult());
    } else {
        Unk_15c5ee0();
    }
}

// 0x710159be50: gets the account's ID token, in what is left of the time.
void JobSigloLogin::Unk_159be50() {
    Unk_15c9c60(&m_context);
    m_context.field_88 = Unk_15bead0(Unk_Remaining()).m_value;
    m_tokenClient.vf2(&m_context, m_account, &m_token, &m_user, &m_tokenError, 1);
    Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
    Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
    Unk_15cc0b0(this, &m_context,
                reinterpret_cast<u64>(new Step(&JobSigloLogin::Unk_159c540, "")));
}

// the address of a game's server, in this console's environment
inline void Unk_GetUrl(String* url, u32 gameId) {
    nsd::Fqdn name;
    nsd::Fqdn resolved;
    snprintf(name.m_name, sizeof(name.m_name), "g%08x-%%.s.n.srv.nintendo.net", gameId);
    nsd::ResolveEx(&resolved, name);
    Unk_15b74e0(url, "https://%s/", resolved.m_name);
}

// 0x710159bfa0: logs in with the ID token, at the client's address if it has one.
void JobSigloLogin::Unk_159bfa0() {
    s32 timeout = m_timeout;
    if (timeout != -1) {
        s32 elapsed = static_cast<s32>(Unk_15b8d60().m_value - m_start.m_value);
        if (m_timeout <= elapsed) {
            Complete(Unk_15bbc10(0x8001000b));
            return;
        }
        timeout = m_timeout - elapsed;
    }
    m_client->Unk_SetTimeout(timeout);
    Unk_15c9c60(&m_context);
    AuthenticationInfo* info = new AuthenticationInfo;
    m_authentication.Unk_Set(info);
    info->m_token = m_token;
    {
        StringStream user;
        user << m_user;
        m_chrono.Unk_Start();
        bool ok;
        if (Unk_15bca70(&m_client->m_host) != 0 && m_client->m_port != 0) {
            ok = Unk_1647c90(m_client, reinterpret_cast<u64>(&m_context),
                             reinterpret_cast<u64>(user.m_data), reinterpret_cast<u64>("dummy"),
                             reinterpret_cast<u64>(m_client->m_host.m_ptr), m_client->m_port,
                             reinterpret_cast<u64>(&m_authentication),
                             reinterpret_cast<u64>(&field_170),
                             reinterpret_cast<u64>(&field_198));
        } else {
            String url;
            Unk_GetUrl(&url, m_gameId);
            String host(Unk_15bca70(&m_client->field_270) != 0 ? m_client->field_270 : url);
            ok = Unk_1647d30(m_client, reinterpret_cast<u64>(&m_context),
                             reinterpret_cast<u64>(user.m_data), reinterpret_cast<u64>("dummy"),
                             reinterpret_cast<u64>(host.m_ptr),
                             reinterpret_cast<u64>(&m_authentication),
                             reinterpret_cast<u64>(&field_170),
                             reinterpret_cast<u64>(&field_198));
        }
        if (!ok) {
            Complete(Unk_15bbc10(0x8001000d));
            return;
        }
    }
    Unk_15cc060(Step(&JobSigloLogin::Unk_159c5d0, ""));
}

// 0x710159c540: the ID token came, or the login fails as the token's call did.
void JobSigloLogin::Unk_159c540() {
    if (m_context.m_state == 2) {
        Unk_15cc060(Step(&JobSigloLogin::Unk_159bfa0, ""));
        return;
    }
    if (m_tokenError != 0) {
        m_client->m_accountError = m_tokenError;
    }
    Complete(m_context.GetResult());
}

// 0x710159c5d0: ends the login with the call's result, once there is one.
void JobSigloLogin::Unk_159c5d0() {
    if (Unk_Context() != nullptr) {
        if (!(m_context.m_state >= 2 && m_context.m_state <= 4)) {
            Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
            field_44 = 0x10;
            return;
        }
        Unk_15cc320(&m_chrono);
        Complete(m_context.GetResult());
    } else {
        Unk_15c5ee0();
    }
}

// 0x710159c6f0 (D2), 0x710159c700 (D0)
AcquireNsaIdTokenClient::~AcquireNsaIdTokenClient() {}

// 0x710159c2b0
bool AcquireNsaIdTokenClient::vf2(ProtocolCallContext* context, u64 user, String* token, u64* a4,
                                  u32* error, u32 a6) {
    if (!Unk_15c5370(context)) {
        return Unk_ToBool(static_cast<s32>(Unk_15bbc10(0x8001000d).m_code) >= 0) != nullptr;
    }
    JobAcquireNsaIdToken<SigloAccountFacade>* job = Unk_New<JobAcquireNsaIdToken<SigloAccountFacade>>();
    if (!Unk_159c710(job, context->m_callId, user, reinterpret_cast<u64>(token),
                     reinterpret_cast<u64>(a4), reinterpret_cast<u64>(error), a6)) {
        job->Release();
        return false;
    }
    Unk_StartJob(job);
    return true;
}

}  // namespace nex
}  // namespace nn

// 0x710159a690: logs in with a Nintendo Network ID's token or, without one, with an
// account of the console (or its ID token `idToken`).
Unk_15bbc10 Unk_159a690(void* a0, void* a1, u32 gameId, void* key, u64 a4, u64 a5, u64 nnidToken,
                        void* idToken, u32 timeout, u64 user, u64 account) {
    using namespace nn::nex;
    Unk_244d108* self = static_cast<Unk_244d108*>(a0);
    ProtocolCallContext* context = static_cast<ProtocolCallContext*>(a1);
    self->field_210 = 0;
    self->field_214 = 200;
    self->field_230 = 0;
    self->m_result = Unk_15bbc10(0x10001);
    self->m_accountError = 0;
    if (context == nullptr || key == nullptr || (a4 != 0 && a5 == 0)) {
        return Unk_15bbc10(0x8001000a);
    }
    if (self->m_login != nullptr) {
        if (self->m_login->m_state != 5) {
            return Unk_15bbc10(0x80010004);
        }
        self->m_login->Release();
        self->m_login = nullptr;
    }
    if (Unk_163f880_check(static_cast<const Unk_163f880*>(a0)) || self->field_c0 != nullptr ||
        (self->m_terminate != nullptr && self->m_terminate->m_state != 5) ||
        Unk_163f860_check(static_cast<const Unk_163f860*>(a0))) {
        return Unk_15bbc10(0x80010004);
    }
    Unk_159ad40(self, key, 0xffffffff);
    Unk_2450d00 settings;
    Unk_15dff40(Unk_GetE8(), &settings);
    if (!Unk_15c5370(context)) {
        return Unk_15bbc10(0x8001000d);
    }
    JobLogin* login;
    if (nnidToken != 0) {
        JobNNIDLogin* job = new JobNNIDLogin;
        job->Unk_Set(context, gameId, self, timeout, nnidToken, user);
        login = job;
    } else {
        JobSigloLogin* job = new JobSigloLogin;
        job->Unk_Set(context, gameId, self, timeout, account, user, static_cast<const char*>(idToken));
        login = job;
    }
    self->m_login = login;
    login->AddRef();
    Unk_15c5460(Unk_GetCore(), self->m_login, false);
    return Unk_15bbc10(0x10001);
}
