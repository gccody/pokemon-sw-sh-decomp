// Scope: common
// The sockets of NEX's socket transport are opened and closed.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_2451358.h"

struct Unk_161cea0;
void* Unk_161cea0_get(const Unk_161cea0* socket);  // its address
u16 Unk_1618110(void* address);
// 0x71015ea440
Unk_15bbc10 Unk_15ea440(void* url, u64 name, u64 value);
bool Unk_15e71a0(void* stations, void* url);
extern nn::nex::Unk_2451170* Unk_27f3aa8;

// The instance the calling thread is of, 0 without more than one.
inline u32 Unk_GetContext() {
    return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
}

// The stations NEX knows by their URLs.
struct Unk_15e6fc0_Stations {
    u8 _0[0x88];
    nn::nex::CriticalSection field_88;
};
PKMN_OFFSET_ASSERT(Unk_15e6fc0_Stations, field_88, 0x88);
struct Unk_StationsHolder {
    u8 _0[0x10];
    Unk_15e6fc0_Stations* field_10;
};
PKMN_OFFSET_ASSERT(Unk_StationsHolder, field_10, 0x10);
struct Unk_15e6fd0_Key;
void Unk_15e6fd0(void* stations, Unk_15e6fd0_Key* url);

inline Unk_15e6fc0_Stations* Unk_GetStations() {
    Unk_StationsHolder* holder = Unk_GetSingleton<Unk_StationsHolder, 1>();
    return holder != nullptr ? holder->field_10 : nullptr;
}
inline bool Unk_HasStations() {
    Unk_StationsHolder* holder = Unk_GetSingleton<Unk_StationsHolder, 1>();
    return holder != nullptr && holder->field_10 != nullptr;
}

// What a socket was made for.
struct Unk_24533a8_User {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
};
struct Unk_24533a8_Driver {
    u8 _0[0x10];
    Unk_24533a8_User* field_10;
};
PKMN_SIZE_ASSERT(Unk_24533a8_Driver, 0x18);

inline void Unk_SetTpt(nn::nex::StationURL& url, u32 kind) { Unk_15ea440(&url, reinterpret_cast<u64>("Tpt"), kind); }

struct Unk_16199e0;
bool Unk_16199e0_call(Unk_16199e0* socket);
struct Unk_1618410;
void Unk_1618410_call(Unk_1618410* address, u16 port);
struct Unk_161be70_Self;
bool Unk_161be70(Unk_161be70_Self* socket);
extern bool Unk_27f3744;

inline Unk_2451ac8* Unk_NewSocket(Unk_2451358* self, u32 kind) {
    if (Unk_27f3744) {
        Unk_15c0230_Event* event = &self->field_2b0->field_2c8;
        Unk_2451b20* socket = new Unk_2451b20(kind, reinterpret_cast<nn::nex::Unk_160dfa0_Emulation*>(self),
                                              self->field_98, reinterpret_cast<Unk_15f62f0_Pool*>(self->field_510));
        socket->field_468 = event;
        socket->field_470 = &self->field_558;
        return socket;
    }
    return new Unk_2451ac8(kind, reinterpret_cast<nn::nex::Unk_160dfa0_Emulation*>(self), self->field_98);
}

// 0x71015f1910
bool Unk_2451358::Unk_15f1910(u16 port, u16* bound, u32 kind, bool a4, bool a5, bool a6) {
    Unk_2451ac8* socket = Unk_NewSocket(this, kind);
    if (!Unk_16199e0_call(reinterpret_cast<Unk_16199e0*>(socket))) {
        delete socket;
        return false;
    }
    nn::nex::InetAddress address;
    Unk_1618410_call(reinterpret_cast<Unk_1618410*>(&address), port);
    socket->Unk_Set1e8(a4);
    if (!socket->vf2(&address, a6)) {
        Unk_1619730(socket);
        delete socket;
        *bound = 0;
        return false;
    }
    *bound = Unk_1618110(&address);
    field_2c8.insert(std::make_pair(Unk_15f1fc0_Key(kind, *bound), socket));
    if (Unk_27f3744 && field_2b0 != nullptr && !field_2b0->vf2(*bound, socket)) {
        field_2c8.erase(Unk_15f1fc0_Key(kind, *bound));
        Unk_1619730(socket);
        delete socket;
        *bound = 0;
        return false;
    }
    if (a5 && !Unk_161be70(reinterpret_cast<Unk_161be70_Self*>(socket))) {
        Unk_1619730(socket);
        delete socket;
        *bound = 0;
        return false;
    }
    return true;
}

// 0x71015f2220
bool Unk_2451358::vf4(u16 port, u16* bound, bool advertise, u32 kind, bool a5, bool a6, bool a7, bool onlyExisting) {
    Unk_ScopedCoreLock lock;
    u16 opened = 0;
    if (port == 0 && kind == 0) {
        for (auto it = field_2c8.begin(); it != field_2c8.end(); ++it) {
            if (it->first.field_0 == 0) {
                port = it->first.field_4;
            }
        }
    }
    if (onlyExisting || kind == 0) {
        auto* socket = static_cast<Unk_2451ac8*>(Unk_15f1fc0(this, Unk_15f1fc0_Key(kind, port)));
        if (socket != nullptr &&
            (kind == 0 || static_cast<Unk_24533a8_Driver*>(socket->field_b0)->field_10->vf9() == a6)) {
            ++socket->field_d8;
            opened = Unk_1618110(Unk_161cea0_get(reinterpret_cast<const Unk_161cea0*>(socket)));
        }
    }
    if (opened == 0) {
        if (onlyExisting) {
            return false;
        }
        if (!Unk_15f1910(port, &opened, kind, a5, a6, a7)) {
            Unk_GetSingleton<Unk_StationsHolder, 1>();
            Unk_GetContext();
            return false;
        }
    }
    if (advertise) {
        if (kind == 0) {
            field_128 = opened;
        }
        nn::nex::Unk_StationURLList urls;
        Unk_27f3aa8->vf2(&urls);
        while (!urls.empty()) {
            urls.front().SetPort(opened);
            Unk_SetTpt(urls.front(), kind);
            Unk_15e6fd0(Unk_GetStations(), reinterpret_cast<Unk_15e6fd0_Key*>(&urls.front()));
            urls.pop_front();
        }
        Unk_27f3aa8->vf12(opened);
    }
    if (bound != nullptr) {
        *bound = opened;
    }
    return true;
}

// 0x71015f2a80
// NON_MATCHING: the original sets the result where all the ways out meet, this one before the check of the
// stations too, so that the result needs a register of its own.
bool Unk_2451358::vf8(u32 kind, u16 port) {
    Unk_ScopedCoreLock lock;
    auto* socket = static_cast<Unk_2451ac8*>(Unk_15f1fc0(this, Unk_15f1fc0_Key(kind, port)));
    if (socket == nullptr) {
        return false;
    }
    if (socket->field_d8 != 1) {
        --socket->field_d8;
        return true;
    }
    if (field_2b0 != nullptr) {
        field_2b0->vf3(kind, port);
    }
    field_2c8.erase(Unk_15f1fc0_Key(kind, port));
    Unk_1619730(socket);
    delete socket;
    if (Unk_HasStations() && Unk_27f3aa8 != nullptr) {
        nn::nex::Unk_StationURLList urls;
        Unk_27f3aa8->vf2(&urls);
        while (!urls.empty()) {
            urls.front().SetPort(port);
            Unk_SetTpt(urls.front(), kind);
            {
                Unk_ScopedLock stations(Unk_GetStations()->field_88);
                Unk_15e71a0(Unk_GetStations(), &urls.front());
                urls.pop_front();
            }
        }
    }
    return true;
}
