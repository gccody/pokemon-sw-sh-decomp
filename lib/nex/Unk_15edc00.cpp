// Scope: common
//
// NEX's nex::TransportBufferMultiThread::TransportProtocolContext (RTTI
// N2nn3nex26TransportBufferMultiThread24TransportProtocolContextE): the connections whose data
// a thread receives, and their sockets.
#include <algorithm>
#include <atomic>

#include <nn/nex/ByteStream.h>
#include <nn/nex/CriticalSection.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/ObjectThread.h>
#include <nn/nex/SharedPtr.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/qVector.h>

struct Unk_15ee350_Socket;
// SocketDriver::PollInfo, as lib/nex/socket/ConnectionOrientedSocketManager.h has it.
struct Unk_PollInfo {
    Unk_PollInfo() : field_0(nullptr), field_8(0), field_c(0) {}
    Unk_PollInfo(Unk_15ee350_Socket* socket, u32 events) : field_0(socket), field_8(events), field_c(0) {}

    Unk_15ee350_Socket* field_0;
    u32 field_8;
    u32 field_c;
};

// The instance the calling thread is of, 0 without more than one.
inline u32 Unk_GetContext() {
    return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
}

struct Unk_161db80;
u32 Unk_161db80_call(const Unk_161db80* self);
// 0x71015b8e10: sleeps.
void Unk_15b8e10(u32 milliseconds);

struct Unk_15ee9d0_Listener {
    virtual void vf0();
};
struct Unk_15ee350_Connection {
    u8 _0[0x9c];
    u32 field_9c;  // the protocol
    u8 _a0[8];
    nn::nex::SharedPtr<Unk_15ee350_Socket> field_a8;
    u8 _b8[8];
    u32 field_c0;  // its state
    u8 _c4[0x12c];
    nn::nex::Buffer field_1f0;  // what was received
    u8 _228[0x70];
    u8 field_298;
    bool field_299;
    u8 _29a[0x1d6];
    Unk_15ee9d0_Listener* field_470;
};
PKMN_OFFSET_ASSERT(Unk_15ee350_Connection, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15ee350_Connection, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_15ee350_Connection, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_15ee350_Connection, field_470, 0x470);

// A flag that several threads use, stored (a release store) as it's made.
struct Unk_15edc00_Flag {
    explicit Unk_15edc00_Flag(u32 value) { m_value.store(value); }
    u32 load() const { return m_value.load(); }
    void store(u32 value) { m_value.store(value); }

    union {
        std::atomic<u32> m_value;
    };
};

struct Unk_15ef0e0_Self;
class Unk_15edc00_Context {
public:
    typedef std::pair<u16, Unk_15ee350_Connection*> value_type;

    Unk_15edc00_Context();

    u64 field_0;
    nn::nex::qVector<value_type> field_8;     // by port, 15 at most
    nn::nex::qVector<Unk_PollInfo> field_20;  // their sockets
    nn::nex::ForcedCriticalSection field_38;
    nn::nex::ForcedCriticalSection field_80;
    Unk_15edc00_Flag field_c8;  // the connections changed
    Unk_15edc00_Flag field_cc;  // the last one is gone
    u32 field_d0;
    nn::nex::ObjectThreadRoot* field_d8;
    u32 field_e0;  // the protocol
};
PKMN_OFFSET_ASSERT(Unk_15edc00_Context, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15edc00_Context, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_15edc00_Context, field_e0, 0xe0);

// 0x71015ef0e0: starts the thread.
void Unk_15ef0e0(Unk_15ef0e0_Self* self);

// 0x71015edc00
Unk_15edc00_Context::Unk_15edc00_Context()
    : field_38(1, true), field_80(1, true), field_c8(0), field_cc(0), field_d0(Unk_GetContext()),
      field_d8(nullptr), field_e0(-1) {
    field_8.reserve(16);
}

// Adds a connection.
// 0x71015ee350
bool Unk_15ee350(void* a0, u16 port, void* connection) {
    auto* self = static_cast<Unk_15edc00_Context*>(a0);
    while (self->field_cc.load() == 1) {
        Unk_15b8e10(2);
    }
    Unk_ScopedLock lock(self->field_38);
    if (self->field_8.size() > 15) {
        return false;
    }
    auto* added = static_cast<Unk_15ee350_Connection*>(connection);
    self->field_8.push_back(std::make_pair(port, added));
    self->field_20.push_back(Unk_PollInfo(added->field_a8.Unk_Get(), 1));
    self->field_c8.store(1);
    if (self->field_8.size() == 1) {
        Unk_15ef0e0(reinterpret_cast<Unk_15ef0e0_Self*>(self));
    }
    return true;
}

struct Unk_15ee6e0_IsPort {
    bool operator()(const Unk_15edc00_Context::value_type& value) const { return value.first == port; }
    u16 port;
};
struct Unk_15ee6e0_IsSocket {
    bool operator()(const Unk_PollInfo& info) const { return info.field_0 == socket; }
    Unk_15ee350_Socket* socket;
};

// Forgets the connection of a port, and ends the thread after the last one.
// 0x71015ee6e0
void Unk_15ee6e0(void* a0, u16 port) {
    auto* self = static_cast<Unk_15edc00_Context*>(a0);
    {
        Unk_ScopedLock lock(self->field_38);
        for (auto it = self->field_8.begin(); it != self->field_8.end(); ++it) {
            if (it->first == port) {
                self->field_c8.store(1);
                Unk_161db80_call(reinterpret_cast<const Unk_161db80*>(it->second));
                {
                    Unk_ScopedLock lock2(self->field_80);
                    self->field_20.erase(std::remove_if(self->field_20.begin(), self->field_20.end(),
                                                        Unk_15ee6e0_IsSocket{it->second->field_a8.Unk_Get()}),
                                         self->field_20.end());
                    self->field_8.erase(it);
                }
                if (self->field_8.empty()) {
                    self->field_cc.store(1);
                }
                break;
            }
        }
    }
    if (self->field_cc.load() == 1) {
        if (self->field_d8 != nullptr) {
            if (self->field_d8->m_isStarted) {
                Unk_15ba7a0(self->field_d8, -1);
            }
            delete self->field_d8;
            self->field_d8 = nullptr;
        }
        self->field_cc.store(0);
    }
}

// The drivers of the sockets, by protocol.
class Unk_15ee9d0_Driver {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(Unk_PollInfo* infos, u32 count, u32 timeout);
    virtual void vf5();
    virtual u64 vf6(u64* ready, u32 count, u32 timeout);  // waits: how many sockets are ready
};
extern Unk_15ee9d0_Driver* Unk_27f9498[];
extern const u32 Unk_1f3d290;  // the result of a read that worked
u32 Unk_161e5f0(void* connection, void* data, void* from);
bool Unk_15f6a50(void* self, void* data, void* from);

// As Buffer::Clear, with the flags last.
static inline void Unk_Empty(nn::nex::Buffer& buffer) {
    buffer.m_size = 0;
    buffer.m_offset = 0;
    buffer.field_31 = 0;
    buffer.field_32 = 0;
    buffer.field_30 &= 4;
}

// Receives once from a connection's socket, and tells its listener.
inline bool Unk_Receive(Unk_15ee350_Connection* connection) {
    nn::nex::InetAddress from;
    Unk_Empty(connection->field_1f0);
    if (Unk_161e5f0(connection, &connection->field_1f0, &from) != Unk_1f3d290) {
        return false;
    }
    if (!Unk_15f6a50(&connection->field_298, &connection->field_1f0, &from)) {
        return false;
    }
    if (connection->field_470 != nullptr) {
        connection->field_470->vf0();
    }
    return true;
}

// Receives what the connections' sockets have; false without any.
// 0x71015ee9d0
bool Unk_15ee9d0(void* a0) {
    auto* self = static_cast<Unk_15edc00_Context*>(a0);
    Unk_15edc00_Context::value_type connections[16];
    size_t count;
    {
        Unk_ScopedLock lock(self->field_38);
        count = self->field_8.size();
        std::copy(self->field_8.begin(), self->field_8.end(), connections);
    }
    if (count == 0) {
        return false;
    }
    bool received;
    do {
        if (self->field_c8.load() != 0) {
            self->field_c8.store(0);
            return true;
        }
        Unk_ScopedLock lock(self->field_80);
        received = false;
        u64 ready;
        u64 ready_count = Unk_27f9498[self->field_e0]->vf6(&ready, 1, 100);
        if (ready_count == 0) {
            return true;
        }
        for (u32 i = 0; i < ready_count; ++i) {
            for (u32 j = 0; j < count; ++j) {
                Unk_15ee350_Connection* connection = connections[j].second;
                while (!connection->field_299 && connection->field_c0 == 0) {
                    if (!Unk_Receive(connection)) {
                        break;
                    }
                    received = true;
                }
            }
        }
    } while (received);
    return true;
}

// The same, where the driver is asked which sockets are ready.
// 0x71015eecc0
bool Unk_15eecc0(void* a0) {
    auto* self = static_cast<Unk_15edc00_Context*>(a0);
    nn::os::MutexType* mutex = &self->field_38.m_mutex.m_mutex;
    nn::os::LockMutex(mutex);
    if (self->field_20.empty()) {
        nn::os::UnlockMutex(mutex);
        return false;
    }
    const Unk_PollInfo* first = self->field_20.data();
    Unk_PollInfo infos[16];
    size_t count = self->field_20.size();
    memcpy(infos, first, count * sizeof(Unk_PollInfo));
    Unk_15edc00_Context::value_type connections[16];
    std::copy(self->field_8.begin(), self->field_8.end(), connections);
    nn::os::UnlockMutex(mutex);
    bool received;
    do {
        if (self->field_c8.load() != 0) {
            self->field_c8.store(0);
            return true;
        }
        Unk_ScopedLock lock(self->field_80);
        received = false;
        if (!Unk_27f9498[self->field_8.front().second->field_9c]->vf4(infos, count, 100)) {
            return true;
        }
        for (u32 i = 0; i < count; ++i) {
            if (infos[i].field_c & 1) {
                Unk_15ee350_Connection* connection = connections[i].second;
                while (!connection->field_299 && connection->field_c0 == 0) {
                    if (!Unk_Receive(connection)) {
                        break;
                    }
                    received = true;
                }
            }
        }
    } while (received);
    return true;
}
