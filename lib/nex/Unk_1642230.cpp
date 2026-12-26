// Scope: common
// NEX 4.6.8: the steps of the job that connects to a server (Unk_2455740.h).
#include <new>

#include <nn/nex/StringStream.h>
#include <nn/nex/Unk_Url.h>

#include "Unk_2455740.h"
#include "Unk_StationURLs.h"

struct Unk_1645560;

// 0x71015d8c20: finds the host's address.
void Unk_15d8c20(void* self, void* context, void* host, void* address);
// 0x7101636340: starts the manager's transport.
bool Unk_1636340(void* self, u32 port, u32 kind, u32 flags);
void* Unk_1636c80(void* self);
void Unk_1636cb0(void* self, void* handler, u64 function);
void Unk_1645560_call(const Unk_1645560*, u64, u64, void*);

extern const char* const Unk_24543f8;
void* Unk_1644240(void* a0, void* a1);

void Unk_16433f0(void* self);
void Unk_1642dc0(void* self);
void Unk_1643950(void* self);
void Unk_16444d0(void* self);
void Unk_1644ad0(void* self);
void Unk_16450f0(void* self);

// 0x7101642230
void Unk_1642230(void* a0) {
    Unk_2455740* self = static_cast<Unk_2455740*>(a0);
    if (Unk_15bca70(&self->m_accessKey) == 0) {
        Unk_Complete(self, Unk_15bbc10(0x8001000a));
        return;
    }
    if (self->m_user == nullptr) {
        Unk_Complete(self, Unk_15bbc10(0x8001000a));
        return;
    }
    if (Unk_15bca70(&self->m_host) == 0 && Unk_15bca70(&self->m_uri) == 0) {
        Unk_Complete(self, Unk_15bbc10(0x8001000a));
    }
    if (self->m_port == 0 && Unk_15bca70(&self->m_uri) == 0) {
        Unk_Complete(self, Unk_15bbc10(0x8001000a));
        return;
    }
    if (self->m_uri == "") {
        self->Unk_15cc060(Unk_2455740_Step(&Unk_1642dc0, ""));
        return;
    }
    if (Unk_27f9b08 && Unk_15bca70(&Unk_GetServers()->m_host) != 0) {
        if (!(self->m_uri == Unk_GetServers()->m_uri)) {
            Unk_Complete(self, Unk_15bbc10(0x8001000a));
            return;
        }
        self->m_host = Unk_GetServers()->m_host;
        self->m_port = Unk_GetServers()->m_port;
        self->Unk_15cc060(Unk_2455740_Step(&Unk_1642dc0, ""));
        return;
    }
    Unk_15d5c80_Url url(self->m_uri);
    nn::nex::String scheme(url.Unk_GetScheme());
    if (!(scheme == "http" || scheme == "https" || scheme == "ws" || scheme == "wss")) {
        Unk_Complete(self, Unk_15bbc10(0x8001000a));
    } else {
        self->m_port = url.Unk_GetPort();
        if (self->m_port == 0) {
            self->m_port =
                scheme == "https" || scheme == "wss" ? 443 : 80;
        }
        nn::nex::String host(url.Unk_GetHost());
        Unk_15c9c60(&self->m_context);
        Unk_15d8c20(&self->field_4c8, &self->m_context, &host, &self->m_host);
        Unk_WaitFor(self, &self->m_context, "", &Unk_16433f0);
    }
}

// 0x7101642dc0
void Unk_1642dc0(void* a0) {
    Unk_2455740* self = static_cast<Unk_2455740*>(a0);
    if (Unk_15bca70(&Unk_GetServers()->m_host) != 0) {
        if (Unk_27f9b08) {
            self->m_host = Unk_GetServers()->m_host;
        }
    } else {
        Unk_GetServers()->m_host = self->m_host;
        Unk_GetServers()->m_port = self->m_port;
        Unk_GetServers()->m_uri = self->m_uri;
    }
    u16 offset = Unk_1635e50(0, Unk_24510d0);
    nn::nex::StringStream text;
    text << "prudp:/address=" << self->m_host << ";port=" << self->m_port + offset << ";stream=" << 10
         << ";sid=" << 1 << ";type=" << 2;
    if (!(self->m_uri == "")) {
        text << ";Uri=" << self->m_uri;
    }
    nn::nex::StationURL url(text.m_data);
    Unk_24556c0* manager = self->Unk_1643470(true);
    if (manager == nullptr) {
        Unk_Complete(self, Unk_15bbc10(0x8001000d));
        return;
    }
    Unk_GetServers()->field_80 = manager->m_port;
    self->m_owner->field_c0->field_70 = manager;
    manager->vf5(self->m_owner->field_c0);
    self->m_owner->field_c0->Unk_SetUser(nn::nex::String(self->m_user));
    self->m_owner->field_c0->field_20 = self->m_accessKey;
    self->m_owner->field_c0->field_90 = 0;
    Unk_15c9c60(&self->m_context);
    if (Unk_1643830(self->m_owner->field_c0->field_70->field_30, &self->m_context, &url, reinterpret_cast<u64>(&self->field_498), Unk_Remaining(self->m_deadline), reinterpret_cast<u64>(&self->field_490))) {
        self->field_490->AddRef();
        Unk_WaitFor(self, &self->m_context, "", &Unk_1643950);
    } else {
        Unk_Complete(self, Unk_15bbc10(0x8001000d));
    }
}

// The base of what handles a stream's packets.
class Unk_2450910 {
public:
    Unk_2450910(u64 a0, u64 a1);
    virtual ~Unk_2450910();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();

    u64 _8[7];
};
PKMN_SIZE_ASSERT(Unk_2450910, 0x40);

struct Unk_2455dd8 {
    explicit Unk_2455dd8(u32 protocolId);
};
void Unk_162e840();
struct Unk_2454818 {
    Unk_2454818(u16 a0);
    u64 _0[0x12];
};
struct Unk_2455a80 {
    virtual void vf0();
    virtual void vf1();
    Unk_2455a80() {}
};
// The protocol's client.
struct Unk_2455c88_Protocol {
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    Unk_2455c88_Protocol() {
        new (this) Unk_2455dd8(2);
        new (this) Unk_2455a80;
        new (field_20) Unk_2454818(0xb);
        Unk_162e840();
    }
    u64 _0[4];
    u64 field_20[0x12];
};
PKMN_SIZE_ASSERT(Unk_2455c88_Protocol, 0xb0);

// The handler of the game's stream.
class Unk_2455c88 : public Unk_2450910 {
public:
    static void* operator new(size_t size) { return Unk_15b6dc0(size); }
    explicit Unk_2455c88(void* client);
    Unk_2455c88(nn::nex::SharedPtr<nn::nex::AuthenticationClient> client)
        : Unk_2455c88(static_cast<void*>(&client)) {}
    ~Unk_2455c88() override;

    nn::nex::SharedPtr<nn::nex::AuthenticationClient> m_client;
    Unk_2455c88_Protocol* field_50;
    void* field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2455c88, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_2455c88, 0x70);

// 0x7101643470
Unk_24556c0* Unk_2455740::Unk_1643470(bool secure) {
    Unk_24556c0* manager = field_508 != nullptr ? field_508() : new Unk_24556c0;
    u32 flags = field_510 != nullptr ? field_510(secure)
                : secure             ? (Unk_27f9b08 ? 0x4c : 0xc)
                                     : (field_4b1 ? 0x2c : 0xc);
    u32 port;
    if (field_518 != nullptr) {
        port = field_518(secure);
    } else if (secure) {
        port = Unk_GetServers()->field_80;
    } else {
        port = m_owner->field_c0->field_70->m_port;
    }
    if (Unk_1636340(manager, port, secure ? 1 : 2, flags)) {
        if (!secure) {
            Unk_2455c88* handler = new Unk_2455c88(m_client);
            handler->field_58 = manager->field_10;
            Unk_1636cb0(manager, handler, reinterpret_cast<u64>(&Unk_1645560_call));
        }
    } else if (field_508 == nullptr) {
        Unk_1636c80(manager);
        delete manager;
        manager = nullptr;
    }
    return manager;
}

// 0x7101643e80
void Unk_1643e80(void* a0) {
    Unk_2455740* self = static_cast<Unk_2455740*>(a0);
    nn::nex::String unused;
    nn::nex::StationURL url;
    url = self->field_368.m_10;
    if (Unk_15e9580(&url) == Unk_24543f8) {
        Unk_15ea400_call(reinterpret_cast<Unk_15ea400*>(&url), self->m_host.m_ptr);
        if (Unk_GetPort(url) == 1) {
            u16 offset = Unk_1635e50(0, Unk_24510d0);
            Unk_15dd3a0(&url, self->m_port + offset);
            self->field_4b1 = true;
        }
    }
    if (Unk_15bca70(&self->m_uri) != 0) {
        Unk_15d5c80_Url uri(self->m_uri);
        uri.Unk_SetHost(Unk_15e9580(&url), Unk_GetPort(url));
        nn::nex::String text = uri.Unk_15d6310();
        Unk_15ea870(&url, &text);
    }
    self->m_owner->Unk_SetSecure(self->field_4b1);
    Unk_24556c0* manager = self->Unk_1643470(false);
    if (manager == nullptr) {
        Unk_Complete(self, Unk_15bbc10(0x8001000d));
        return;
    }
    self->m_owner->field_c0->field_78 = manager;
    manager->vf5(self->m_owner->field_c0);
    Unk_2455700* connection = self->m_owner->field_c0;
    Unk_1644240(Unk_GetHandler(connection), connection);
    if (self->m_client->field_38 == 0x3913919df86eeb1) {
        self->m_owner->field_c0->field_18 = 1;
        self->Unk_15cc060(Unk_2455740_Step(&Unk_16444d0, ""));
        return;
    }
    Unk_15c9c60(&self->m_context);
    if (Unk_1643830(self->m_owner->field_c0->field_78->field_30, &self->m_context, &url, reinterpret_cast<u64>(&self->field_4a0), Unk_Remaining(self->m_deadline), reinterpret_cast<u64>(&self->field_490))) {
        self->field_490->AddRef();
        Unk_WaitFor(self, &self->m_context, "", &Unk_1644ad0);
    } else {
        Unk_Complete(self, Unk_15bbc10(0x8001000d));
    }
}

// 0x71016444d0
void Unk_16444d0(void* a0) {
    Unk_2455740* self = static_cast<Unk_2455740*>(a0);
    if (self->m_client->field_38 != 0x3913919df86eeb1) {
        if (self->field_1c8.m_state != 2) {
            Unk_Complete(self, self->field_1c8.GetResult());
            return;
        }
        if (!Unk_HasSucceeded(self->field_288)) {
            Unk_Complete(self, self->field_288);
            return;
        }
    }
    Unk_15dfb20(&self->field_2f8, self->m_owner->field_c0->field_18);
    Unk_15e9620(&self->field_2f8, self->m_owner->field_c0->field_10);
    Unk_15eaa50(&self->field_2f8);
    if (self->m_owner->field_128) {
        u16 port = self->m_owner->field_c0->field_78->m_port;
        Unk_15e6fc0_Stations* stations = Unk_15e6fc0_get(Unk_GetStations());
        Unk_ScopedLock lock(stations->m_cs);
        for (nn::nex::StationURL& url : stations->m_urls) {
            if (Unk_15dacb0(&url) == 0 && !(Unk_15ea850(&url) & 2) &&
                Unk_15eaa30(&url) == Unk_15eaa30(&self->field_2f8) && Unk_GetPort(url) == port) {
                Unk_15dfb20(&url, Unk_15dacb0(&self->field_2f8));
                Unk_15e9620(&url, Unk_15e9080(&self->field_2f8));
                if (Unk_15e9580(&url) == Unk_15e9580(&self->field_2f8)) {
                    Unk_15ea820(&url, Unk_15ea850(&self->field_2f8));
                    Unk_15dd3a0(&self->field_2f8, Unk_GetPort(url));
                }
            }
        }
        Unk_15e6fd0(Unk_GetStations(), reinterpret_cast<Unk_15e6fd0_Key*>(&self->field_2f8));
    }
    self->m_owner->field_130 = self->field_2f8;
    self->m_owner->vf3();
    u64 id = Unk_15e9080(&self->field_368.m_10);
    nn::nex::SharedPtr<nn::nex::Ticket> ticket =
        self->m_client->m_tickets->Unk_Find(id);
    Unk_24555e8* owner = self->m_owner;
    owner->field_1a8 = Unk_1631ca0(ticket.Unk_Get(), owner->field_c0->field_18);
    self->Unk_15cc060(Unk_2455740_Step(&Unk_16450f0, ""));
}

// 0x710164a830
Unk_2455c88::Unk_2455c88(void* client)
    : Unk_2450910(10, 0),
      m_client(*static_cast<const nn::nex::SharedPtr<nn::nex::AuthenticationClient>*>(client)),
      field_50(new Unk_2455c88_Protocol), field_58(nullptr), field_60(0), field_68(0) {}
