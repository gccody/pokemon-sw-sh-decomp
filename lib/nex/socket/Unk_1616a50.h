#pragma once
// NEX 4.6.8's BSD socket driver (RTTI: N2nn3nex20BerkeleySocketDriverE), its
// sockets (N2nn3nex20BerkeleySocketDriver14BerkeleySocketE, whose base is
// N2nn3nex12SocketDriver6SocketE), the thread a socket connects in
// (N2nn3nex12ObjectThreadINS0_20BerkeleySocketDriver14BerkeleySocketEPS3_EE)
// and the pseudo-global variable of SendMultiParameter
// (N2nn3nex20PseudoGlobalVariableI18SendMultiParameterEE), as
// lib/nex/socket/Unk_1616a50.cpp and Unk_1617140.cpp use them. The members
// without a name in the executable are placeholders (vf<slot>, field_<offset>).
#include <poll.h>
#include <string.h>

#include <atomic>

#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/String.h>

struct sockaddr;
struct Unk_1616da0_PollEntry;

// The SDK's sockets (imports of `main`).
namespace nn {
namespace socket {
s32 Socket(s32 domain, s32 type, s32 protocol);
s32 Fcntl(s32 fd, s32 command, ...);
s32 Bind(s32 fd, const sockaddr* address, u32 length);
s32 GetSockName(s32 fd, sockaddr* address, u32* length);
s32 GetSockOpt(s32 fd, s32 level, s32 name, void* value, u32* length);
s32 Connect(s32 fd, const sockaddr* address, u32 length);
s32 Listen(s32 fd, s32 backlog);
s32 Accept(s32 fd, sockaddr* address, u32* length);
s32 Poll(pollfd* fds, unsigned long count, s32 timeout);
long Recv(s32 fd, void* buffer, size_t size, s32 flags);
long RecvFrom(s32 fd, void* buffer, size_t size, s32 flags, sockaddr* address, u32* length);
long Send(s32 fd, const void* buffer, size_t size, s32 flags);
long SendTo(s32 fd, const void* buffer, size_t size, s32 flags, const sockaddr* address,
            u32 length);
s32 Shutdown(s32 fd, s32 how);
s32 Close(s32 fd);
s32 GetLastErrno();
u32 InetHtonl(u32 value);
u32 InetNtohl(u32 value);
u16 InetHtons(u16 value);
u16 InetNtohs(u16 value);
}  // namespace socket
}  // namespace nn

// The SDK's sockaddr_in (BSD's: a length byte before the family; musl's
// <netinet/in.h> has Linux's), cleared to an AF_INET address.
struct Unk_1616a50_SockAddrIn {
    Unk_1616a50_SockAddrIn() {
        memset(this, 0, sizeof(*this));
        sin_family = 2;  // AF_INET
    }

    u8 sin_len;
    u8 sin_family;
    u16 sin_port;
    u32 sin_addr;
    u8 sin_zero[8];
};
PKMN_SIZE_ASSERT(Unk_1616a50_SockAddrIn, 0x10);

// An IPv4 address and port in host byte order, as the driver's sockets take
// and give them.
struct Unk_1616a50_Address {
    u32 m_address;
    u32 _4;
    u16 m_port;
};
PKMN_OFFSET_ASSERT(Unk_1616a50_Address, m_port, 0x8);

// What a socket call returns (the result codes the driver's callers know).
inline u32 Unk_1616a50_Result(s32 error) {
    switch (error) {
    case 11:  // EAGAIN
        return 2;
    case 9:  // EBADF
    case 100:
        return 4;
    default:
        return 1;
    }
}

namespace nn {
namespace nex {

// N2nn3nex15CriticalSectionE: only what this code uses (lib/nex/Unk_15c64b0.h
// declares it too).
class CriticalSection {
public:
    // 0x71015b9300
    virtual ~CriticalSection();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

// N2nn3nex11InetAddressE (lib/nex/socket/InetAddress.cpp).
class InetAddress : public RootObject {
public:
    ~InetAddress() override;

    Unk_1616a50_SockAddrIn m_sockaddr;
    u8 _18[0x70];
    u32 field_88;
};
PKMN_SIZE_ASSERT(InetAddress, 0x90);

}  // namespace nex
}  // namespace nn

// Holds a critical section for its scope (an inline helper; the name isn't the
// executable's).
class Unk_1616a50_Lock {
public:
    explicit Unk_1616a50_Lock(nn::nex::CriticalSection* cs) : m_cs(cs) { m_cs->vf2(); }
    ~Unk_1616a50_Lock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};

// SendMultiParameter (in the global namespace; lib/nex/socket/Unk_16221b0.cpp
// declares it with its constructor): a lock and the addresses a send goes to.
class SendMultiParameter {
public:
    u8 _0[0x8];  // (an empty base's: see Unk_16221b0.cpp)
    nn::nex::CriticalSection m_lock;
    u32 m_count;
    Unk_1616a50_SockAddrIn m_destinations[15];
    u32 field_144;
};
PKMN_OFFSET_ASSERT(SendMultiParameter, m_lock, 0x8);
PKMN_OFFSET_ASSERT(SendMultiParameter, m_count, 0x50);
PKMN_OFFSET_ASSERT(SendMultiParameter, m_destinations, 0x54);
PKMN_OFFSET_ASSERT(SendMultiParameter, field_144, 0x144);
PKMN_SIZE_ASSERT(SendMultiParameter, 0x148);

// 0x71027f91a8: the sockets' SendMultiParameter (the original TU's own: it
// addresses it directly), and two counters next to it.
extern nn::nex::PseudoGlobalVariable<SendMultiParameter> Unk_27f91a8
    __attribute__((visibility("hidden")));
extern u32 Unk_27f91a0 __attribute__((visibility("hidden")));  // receives
extern u32 Unk_27f91a4 __attribute__((visibility("hidden")));  // receive calls

// 0x71006a5230: the calling thread's instance index, in a thread-local table.
u32* Unk_6a5230(void* key);
extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index

// The calling thread's SendMultiParameter.
inline SendMultiParameter& Unk_1616a50_GetParameter() {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            return Unk_27f91a8.m_instances[index];
        }
    }
    return Unk_27f91a8.m_value;
}

namespace nn {
namespace nex {

// A NEX thread: N2nn3nex16ObjectThreadRootE (vtable 0x710244ef18, derived
// from N2nn3nex10RootObjectE).
class ObjectThreadRoot : public RootObject {
public:
    // 0x71015b9ef0
    ObjectThreadRoot(const String& name, u32 priority);
    // 0x71015c03c0 (D2), 0x71015ba070 (D0)
    ~ObjectThreadRoot() override;

    u8 _8[0x4c];
    s32 field_54;  // the core
};
PKMN_SIZE_ASSERT(ObjectThreadRoot, 0x58);

}  // namespace nex
}  // namespace nn

// 0x71015ba370: starts the thread.
void Unk_15ba370(nn::nex::ObjectThreadRoot* thread, size_t stackSize);
// 0x71015ba7a0: waits for the thread to end (-1: without a timeout).
bool Unk_15ba7a0(nn::nex::ObjectThreadRoot* thread, s32 timeout);

// 0x71024533e8, 0x71024533ec: the priority and the core of the threads the
// sockets connect in (0x80000000: the default core).
extern u32 Unk_24533e8;
extern s32 Unk_24533ec;

namespace nn {
namespace nex {

// N2nn3nex12ObjectThreadI...E: a thread that calls a member function.
template <class T, class A>
class ObjectThread : public ObjectThreadRoot {
public:
    ObjectThread(const String& name, u32 priority)
        : ObjectThreadRoot(name, priority), m_function(nullptr), m_object(nullptr) {}

    void (T::*m_function)(A);
    T* m_object;
    A m_arg;
};

// N2nn3nex12SocketDriver6SocketE (its slots 0, 1, 3-7, 10 and 14 are pure).
class SocketDriver {
public:
    class Socket {
    public:
        static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
        static void operator delete(void* p) { Unk_15b6e10(p); }

        Socket() { field_8 = 0; }

        virtual bool vf0(s32 type) = 0;
        virtual void vf1() = 0;
        virtual void vf2();
        virtual bool vf3(u16* port) = 0;
        virtual u32 vf4(void* buffer, size_t size, Unk_1616a50_Address* from, u64* received,
                        u32 flags) = 0;
        virtual u32 vf5(const void* buffer, size_t size, const Unk_1616a50_Address* to,
                        u64* sent) = 0;
        virtual bool vf6() = 0;
        virtual u32 vf7(const Unk_1616a50_Address* to) = 0;
        virtual u32 vf8();
        virtual u32 vf9();
        virtual u32 vf10() = 0;
        virtual u32 vf11();
        virtual u32 vf12(Unk_1616a50_Address* from, Socket** accepted);
        virtual u32 vf13(void* buffer, size_t size, u64* received, u32 flags);
        virtual u32 vf14(const void* buffer, size_t size, u64* sent) = 0;
        virtual u32 vf15();
        virtual bool vf16(u8 value);
        virtual void vf17();
        virtual s32 vf18();
        virtual const char* vf19();
        virtual void vf20();
        virtual void vf21();
        virtual void vf22();

        std::atomic<s32> field_8;
    };
};

// N2nn3nex20BerkeleySocketDriverE (its slots: lib/nx_middleware/class).
class BerkeleySocketDriver {
public:
    class BerkeleySocket;

    BerkeleySocket* vf2();
    bool vf4(Unk_1616da0_PollEntry* entries, u32 count, s32 timeout);
};

class BerkeleySocketDriver::BerkeleySocket : public SocketDriver::Socket {
public:
    BerkeleySocket()
        : m_fd(-1), m_type(-1), field_14(false), field_15(false), m_thread(nullptr),
          m_parameter(&Unk_1616a50_GetParameter()) {}
    // A connection `listener` accepted.
    BerkeleySocket(s32 fd, const BerkeleySocket& listener)
        : m_fd(fd), m_type(listener.m_type), field_14(false), field_15(true), field_28(false),
          m_thread(nullptr), m_parameter(&Unk_1616a50_GetParameter()) {}

    bool vf0(s32 type) override;
    void vf1() override;
    void vf2() override;
    bool vf3(u16* port) override;
    u32 vf4(void* buffer, size_t size, Unk_1616a50_Address* from, u64* received,
            u32 flags) override;
    u32 vf5(const void* buffer, size_t size, const Unk_1616a50_Address* to, u64* sent) override;
    bool vf6() override;
    u32 vf7(const Unk_1616a50_Address* to) override;
    u32 vf8() override;
    u32 vf9() override;
    u32 vf10() override;
    u32 vf11() override;
    u32 vf12(Unk_1616a50_Address* from, Socket** accepted) override;
    u32 vf13(void* buffer, size_t size, u64* received, u32 flags) override;
    u32 vf14(const void* buffer, size_t size, u64* sent) override;
    u32 vf15() override;
    bool vf16(u8 value) override;
    void vf17() override;
    s32 vf18() override;
    const char* vf19() override;
    void vf20() override;
    void vf21() override;
    void vf22() override;

    // 0x71016172d0: what the connect thread runs.
    void Unk_16172d0(BerkeleySocket* socket);

    s32 m_fd;
    s32 m_type;  // 0: UDP, 1: TCP
    bool field_14;
    bool field_15;
    Unk_1616a50_SockAddrIn m_connectAddress;
    bool field_28;  // connects without a thread
    ObjectThread<BerkeleySocket, BerkeleySocket*>* m_thread;
    SendMultiParameter* m_parameter;
};
PKMN_OFFSET_ASSERT(BerkeleySocketDriver::BerkeleySocket, m_fd, 0xc);
PKMN_OFFSET_ASSERT(BerkeleySocketDriver::BerkeleySocket, m_connectAddress, 0x18);
PKMN_OFFSET_ASSERT(BerkeleySocketDriver::BerkeleySocket, field_28, 0x28);
PKMN_OFFSET_ASSERT(BerkeleySocketDriver::BerkeleySocket, m_thread, 0x30);
PKMN_SIZE_ASSERT(BerkeleySocketDriver::BerkeleySocket, 0x40);

}  // namespace nex
}  // namespace nn

// What a poll of the driver's sockets takes: a socket, what to wait for and
// what happened (1: readable, 2: writable).
struct Unk_1616da0_PollEntry {
    nn::nex::SocketDriver::Socket* m_socket;
    u32 m_events;
    u32 m_result;
};
PKMN_SIZE_ASSERT(Unk_1616da0_PollEntry, 0x10);

// 0x7101616da0: polls the sockets.
bool Unk_1616da0(Unk_1616da0_PollEntry* entries, u32 count, s32 timeout);
