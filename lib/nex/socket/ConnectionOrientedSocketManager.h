#pragma once
// NEX 4.6.8's ConnectionOrientedSocketManager (RTTI:
// N2nn3nex31ConnectionOrientedSocketManagerE, in the vtable of its SharedPtr):
// the connections of a socket that sends messages over streams, with what each
// has received. The names of the types are the RTTI's of the pointers to them;
// the members are placeholders.
#include <cstring>
#include <list>
#include <map>
#include <vector>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/SharedPtr.h>

namespace nn {
namespace socket {
u16 InetNtohs(u16 value);
u16 InetHtons(u16 value);
u32 InetHtonl(u32 value);
}  // namespace socket

namespace nex {

// N2nn3nex15CriticalSectionE, N2nn3nex21ForcedCriticalSectionE.
class CriticalSection : public Unk_15b6dc0_Object {
public:
    // 0x71015b78f0
    CriticalSection(u32 arg, bool recursive);
    virtual ~CriticalSection();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

class ForcedCriticalSection : public CriticalSection {
public:
    ForcedCriticalSection(u32 arg, bool recursive) : CriticalSection(arg, recursive) {}
    void vf2() override;
    void vf4() override;
};

// An address as a socket gives it, in the host's order.
struct Unk_161cb70_Address {
    Unk_161cb70_Address() : field_0(0), field_4(0), field_8(0) {}

    u32 field_0;  // the address
    u32 field_4;
    u16 field_8;  // the port
};

// N2nn3nex11InetAddressE. Its constructors (0x7101618170, 0x71016181b0) are inline here.
class InetAddress : public RootObject {
public:
    InetAddress() {
        memset(m_sockaddr, 0, 0x10);
        field_88 = 0;
        m_sockaddr[1] = 2;  // AF_INET
    }
    InetAddress(const InetAddress& other) { Unk_Set(other); }
    InetAddress& operator=(const InetAddress& other) {
        Unk_Set(other);
        return *this;
    }
    virtual ~InetAddress() {}

    // An address in the host's order.
    void Unk_Set(const Unk_161cb70_Address& address) {
        *reinterpret_cast<u32*>(m_sockaddr + 4) = nn::socket::InetHtonl(address.field_0);
        *reinterpret_cast<u16*>(m_sockaddr + 2) = nn::socket::InetHtons(address.field_8);
        field_88 = address.field_4;
    }
    void Unk_Set(const InetAddress& other) {
        memcpy(m_sockaddr, other.m_sockaddr, sizeof(m_sockaddr));
        field_88 = other.field_88;
    }

    u8 m_sockaddr[0x80];  // a sockaddr_storage
    u32 field_88;
};
PKMN_SIZE_ASSERT(InetAddress, 0x90);

class SocketDriver {
public:
    class Socket;
    struct PollInfo;

    virtual ~SocketDriver();
    virtual Socket* vf2();
    virtual void vf3(Socket* socket);
    // Waits for one of the sockets; false when none is ready.
    virtual bool vf4(PollInfo* infos, u32 count, u32 timeout);
    // Whether it tells itself which sockets are ready, and how it does.
    virtual bool vf5();
    virtual u64 vf6(u64* ready, u32 count, u32 timeout);
};

// N2nn3nex12SocketDriver6SocketE.
class SocketDriver::Socket {
public:
    Socket() : m_count(0) {}
    // Those who keep the connection open (the names aren't the executable's).
    void Unk_AddUser() {
        s32 count = m_count.load();
        while (!m_count.compare_exchange_weak(count, count + 1)) {
        }
    }
    s32 Unk_RemoveUser() { return Decrement(m_count); }

    virtual int vf0(int type);
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(u16* port);
    virtual int vf4(void* data, u64 size, void* address, u64* received, u32 flags);
    virtual int vf5(const void* data, u64 size, const void* address, u64* sent);
    virtual void vf6();
    virtual int vf7(const void* address);
    virtual int vf8();
    virtual bool vf9();
    // Whether it has users that keep it open.
    virtual bool vf10();
    virtual bool vf11();
    virtual int vf12(void* address, Socket** socket);
    // Receives; 0 when it has, 4 when the connection is lost.
    virtual int vf13(void* data, u64 size, u64* received, u32 flags);
    virtual int vf14(const void* data, u64 size, u64* sent);
    virtual u32 vf15();
    virtual void vf16(bool a1);
    virtual void vf17();

    std::atomic<s32> m_count;
};

// N2nn3nex12SocketDriver8PollInfoE: a socket, what is waited for and what has happened.
struct SocketDriver::PollInfo {
    PollInfo() : field_0(nullptr), field_8(0), field_c(0) {}
    PollInfo(Socket* socket, u32 events) : field_0(socket), field_8(events), field_c(0) {}

    Socket* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_SIZE_ASSERT(SocketDriver::PollInfo, 0x10);

// N2nn3nex19SocketDriverDeleterE: gives a socket back to its driver.
class SocketDriverDeleter {
public:
    explicit SocketDriverDeleter(SocketDriver* driver) : m_driver(driver) {}
    void operator()(SocketDriver::Socket* socket) const { m_driver->vf3(socket); }

    SocketDriver* m_driver;
};

// N2nn3nex7qVectorI...E: a vector that is a RootObject. (The base's empty
// object and the first member's can't share an address: the first eight bytes
// of these classes hold nothing.)
template <class T>
class qVector : public std::vector<T, MemAllocator<T>>, public Unk_15b6dc0_Object {
public:
    using std::vector<T, MemAllocator<T>>::vector;
};

// N2nn3nex14qReservedQueueIhEE ...: a queue in a circular buffer.
template <class T>
class qReservedQueue : public Unk_15b6dc0_Object {
public:
    explicit qReservedQueue(size_t capacity)
        : field_8(capacity), field_20(0), field_28(0), field_30(0), field_38(capacity) {}

    // The names of the members aren't the executable's.
    size_t Unk_GetSize() const { return field_30; }
    void Unk_16209c0(const T& value) {
        field_8[field_20] = value;
        field_20 = (field_20 + 1) % field_38;
        ++field_30;
    }
    void Unk_Pop(size_t count) {
        for (size_t i = 0; i < count; ++i) {
            field_8[field_28++] = T();
            field_28 %= field_38;
        }
        field_30 -= count;
    }

    u64 _0;
    std::vector<T, MemAllocator<T>> field_8;
    size_t field_20;
    size_t field_28;
    size_t field_30;
    size_t field_38;
};
PKMN_SIZE_ASSERT(qReservedQueue<u8>, 0x40);

}  // namespace nex
}  // namespace nn

typedef nn::nex::SharedPtr<nn::nex::SocketDriver::Socket> Unk_SocketPtr;
typedef nn::nex::SharedPtr<nn::nex::qReservedQueue<u8>> Unk_BytesPtr;

// What takes no room of its own, but keeps what follows from the class's start.
struct Unk_RootPart : nn::nex::Unk_15b6dc0_Object {};

// A connection by its address: its socket and the bytes received from it.
struct Unk_1623c10_Value : nn::nex::Unk_15b6dc0_Object {
    Unk_1623c10_Value() : field_28(false) {}
    Unk_1623c10_Value(Unk_SocketPtr socket, bool queue);
    bool Unk_IsValid() const { return field_28; }

    Unk_RootPart _0;
    Unk_SocketPtr field_8;
    Unk_BytesPtr field_18;
    bool field_28;  // whether there is one
};
PKMN_OFFSET_ASSERT(Unk_1623c10_Value, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1623c10_Value, field_28, 0x28);

// A connection by its socket: its address and the bytes received from it.
struct Unk_1623d10_Value : nn::nex::Unk_15b6dc0_Object {
    Unk_1623d10_Value() : field_a8(false) {}
    Unk_1623d10_Value(const nn::nex::InetAddress& address, bool queue);
    bool Unk_IsValid() const { return field_a8; }

    Unk_RootPart _0;
    nn::nex::InetAddress field_8;
    Unk_BytesPtr field_98;
    bool field_a8;  // whether there is one
};
PKMN_OFFSET_ASSERT(Unk_1623d10_Value, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1623d10_Value, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1623d10_Value, field_a8, 0xa8);

// A closed connection whose bytes may still be read.
struct Unk_1621a60_Entry : nn::nex::Unk_15b6dc0_Object {
    Unk_1621a60_Entry(const Unk_SocketPtr& socket, const Unk_BytesPtr& received,
                      const Unk_BytesPtr& queue)
        : field_8(socket), field_18(received), field_28(queue) {}

    Unk_RootPart _0;
    Unk_SocketPtr field_8;
    Unk_BytesPtr field_18;
    Unk_BytesPtr field_28;
};
PKMN_SIZE_ASSERT(Unk_1621a60_Entry, 0x38);

// The order of the addresses: address and port, then +0x88.
struct Unk_1624460_Less {
    static s64 Order(const nn::nex::InetAddress& key) {
        const u8* p = key.m_sockaddr;
        return static_cast<s64>(static_cast<u64>(*reinterpret_cast<const u32*>(p + 4)) << 32 |
                                nn::socket::InetNtohs(*reinterpret_cast<const u16*>(p + 2)));
    }
    bool operator()(const nn::nex::InetAddress& a, const nn::nex::InetAddress& b) const {
        if (Order(a) < Order(b)) {
            return true;
        }
        return Order(a) == Order(b) && a.field_88 < b.field_88;
    }
};

struct Unk_SocketLess {
    bool operator()(const Unk_SocketPtr& a, const Unk_SocketPtr& b) const {
        return a.Unk_Get() < b.Unk_Get();
    }
};

typedef std::map<Unk_SocketPtr, Unk_1623d10_Value, Unk_SocketLess,
                 nn::nex::MemAllocator<std::pair<const Unk_SocketPtr, Unk_1623d10_Value>>>
    Unk_PeersBySocket;
typedef std::map<u64, Unk_SocketPtr, std::less<u64>,
                 nn::nex::MemAllocator<std::pair<const u64, Unk_SocketPtr>>>
    Unk_SocketsById;
typedef std::map<nn::nex::InetAddress, Unk_1623c10_Value, Unk_1624460_Less,
                 nn::nex::MemAllocator<std::pair<const nn::nex::InetAddress, Unk_1623c10_Value>>>
    Unk_PeersByAddress;

// The drivers of the kinds of sockets: datagrams, streams, web sockets.
extern nn::nex::SocketDriver* Unk_27f9498[3];

namespace nn {
namespace nex {

class ConnectionOrientedSocketManager : public Unk_15b6dc0_Object {
public:
    ConnectionOrientedSocketManager(u32 type, SocketDriver* driver)
        : field_b0(false),
          field_b1(false),
          field_b8(1, true),
          field_100(type == 1),
          field_108(driver),
          field_110(type == 1 || !field_108->vf5()) {
        field_50.reserve(1);
    }

    Unk_RootPart _0;
    Unk_PeersBySocket field_8;
    Unk_SocketsById field_20;
    Unk_PeersByAddress field_38;
    std::vector<Unk_SocketPtr, MemAllocator<Unk_SocketPtr>> field_50;  // those to be removed
    std::list<Unk_1621a60_Entry, MemAllocator<Unk_1621a60_Entry>> field_68;
    SharedPtr<qReservedQueue<Unk_SocketPtr>> field_80;  // those with something to read
    SharedPtr<qVector<SocketDriver::PollInfo>> field_90;
    SharedPtr<qVector<Unk_SocketPtr>> field_a0;  // those waited for
    bool field_b0;
    bool field_b1;
    ForcedCriticalSection field_b8;
    bool field_100;  // whether messages have their length in front
    SocketDriver* field_108;
    bool field_110;  // whether it has to poll the sockets
};
PKMN_OFFSET_ASSERT(ConnectionOrientedSocketManager, field_8, 0x8);
PKMN_OFFSET_ASSERT(ConnectionOrientedSocketManager, field_50, 0x50);
PKMN_OFFSET_ASSERT(ConnectionOrientedSocketManager, field_80, 0x80);
PKMN_OFFSET_ASSERT(ConnectionOrientedSocketManager, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(ConnectionOrientedSocketManager, field_110, 0x110);
PKMN_SIZE_ASSERT(ConnectionOrientedSocketManager, 0x118);

}  // namespace nex
}  // namespace nn

// Takes the manager's lock while it lives.
struct Unk_161ceb0_Lock {
    explicit Unk_161ceb0_Lock(nn::nex::CriticalSection& section) : m_section(section) {
        m_section.vf2();
    }
    ~Unk_161ceb0_Lock() { m_section.vf4(); }
    nn::nex::CriticalSection& m_section;
};

// The connection of an address.
inline Unk_1623c10_Value Unk_GetConnection(nn::nex::ConnectionOrientedSocketManager* self,
                                           const nn::nex::InetAddress& address) {
    Unk_161ceb0_Lock lock(self->field_b8);
    auto it = self->field_38.find(address);
    if (it == self->field_38.end()) {
        return Unk_1623c10_Value();
    }
    return it->second;
}

struct Unk_15bb700;
struct Unk_15bb880;
// The queue of bytes: writes, looks at, skips the first bytes, and empties it.
void Unk_15bb700_write(Unk_15bb700* self, const void* data, size_t size);
void Unk_15bb7c0_peek(const Unk_15bb700* self, void* out, size_t size);
void Unk_15bb850_skip(Unk_15bb700* self, size_t size);
void Unk_15bb880_set(Unk_15bb880* self);

typedef nn::nex::qReservedQueue<u8> Unk_Bytes;

inline void Unk_Write(Unk_Bytes* queue, const void* data, size_t size) {
    Unk_15bb700_write(reinterpret_cast<Unk_15bb700*>(queue), data, size);
}
inline void Unk_Peek(const Unk_Bytes* queue, void* out, size_t size) {
    Unk_15bb7c0_peek(reinterpret_cast<const Unk_15bb700*>(queue), out, size);
}
inline void Unk_Skip(Unk_Bytes* queue, size_t size) {
    Unk_15bb850_skip(reinterpret_cast<Unk_15bb700*>(queue), size);
}
inline void Unk_Empty(Unk_Bytes* queue) {
    Unk_15bb880_set(reinterpret_cast<Unk_15bb880*>(queue));
}

// The largest message, without its length in front.
const u16 Unk_MaxSize = 0x554;
