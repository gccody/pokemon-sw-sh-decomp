// Scope: common
// NEX 4.6.8's BerkeleySocketDriver (RTTI: N2nn3nex20BerkeleySocketDriverE) and
// its sockets (N2nn3nex20BerkeleySocketDriver14BerkeleySocketE): connecting
// (in a thread of its own unless the socket blocks), listening, accepting,
// the stream's receive and send, closing and shutting down. The slots' names
// are placeholders (vf<slot>).
#include "Unk_1616a50.h"

// 0x71015bc1e0: assigns `length` characters of `str` (all of it for -1).
void Unk_15bc1e0(nn::nex::String* self, const char* str, size_t length);

// A String with a copy of `str` (NEX's String(const char*), inline).
static nn::nex::String Unk_MakeString(const char* str) {
    nn::nex::String result;
    Unk_15bc1e0(&result, str, static_cast<size_t>(-1));
    return result;
}

// 0x7101617770: shuts a socket down (both ways); true if that failed.
bool Unk_1617770(s32 fd) {
    return nn::socket::Shutdown(fd, 2) < 0;  // SHUT_RDWR
}

namespace nn {
namespace nex {

// 0x7101617140: slot 7, connects a TCP socket (3: in progress).
u32 BerkeleySocketDriver::BerkeleySocket::vf7(const Unk_1616a50_Address* to) {
    if (m_type == 0) {
        return 0;
    }
    Unk_1616a50_SockAddrIn address;
    address.sin_addr = nn::socket::InetHtonl(to->m_address);
    address.sin_port = nn::socket::InetHtons(to->m_port);
    if (field_28) {
        if (nn::socket::Connect(m_fd, reinterpret_cast<const sockaddr*>(&address),
                                sizeof(address)) < 0) {
            return nn::socket::GetLastErrno() == 115 ? 3 : 1;  // EINPROGRESS
        }
        return 0;
    }
    m_connectAddress = address;
    m_thread = new ObjectThread<BerkeleySocket, BerkeleySocket*>(
        Unk_MakeString("BerkeleySocketDriver Connect Thread"), Unk_24533e8);
    if (Unk_24533ec != static_cast<s32>(0x80000000)) {
        m_thread->field_54 = Unk_24533ec;
    }
    m_thread->m_function = &BerkeleySocket::Unk_16172d0;
    m_thread->m_object = this;
    m_thread->m_arg = this;
    Unk_15ba370(m_thread, 0x8000);
    return 3;
}

// 0x71016172d0 (the result is dropped)
void BerkeleySocketDriver::BerkeleySocket::Unk_16172d0(BerkeleySocket* socket) {
    if (nn::socket::Connect(socket->m_fd,
                            reinterpret_cast<const sockaddr*>(&socket->m_connectAddress),
                            sizeof(socket->m_connectAddress)) < 0) {
        nn::socket::GetLastErrno();
    }
}

// 0x7101617300: slot 8, listens (TCP).
u32 BerkeleySocketDriver::BerkeleySocket::vf8() {
    if (m_type != 0 && nn::socket::Listen(m_fd, 0x400) < 0) {
        return Unk_1616a50_Result(nn::socket::GetLastErrno());
    }
    field_14 = true;
    return 0;
}

// 0x71016173a0: slot 12, accepts a connection.
u32 BerkeleySocketDriver::BerkeleySocket::vf12(Unk_1616a50_Address* from, Socket** accepted) {
    Unk_1616a50_SockAddrIn address;
    u32 length = sizeof(address);
    s32 fd = nn::socket::Accept(m_fd, reinterpret_cast<sockaddr*>(&address), &length);
    if (fd == -1) {
        return Unk_1616a50_Result(nn::socket::GetLastErrno());
    }
    *accepted = new BerkeleySocket(fd, m_type);
    from->m_address = nn::socket::InetNtohl(address.sin_addr);
    from->m_port = nn::socket::InetNtohs(address.sin_port);
    return 0;
}

// 0x7101617530: slot 13, receives from the stream (4: it was closed).
u32 BerkeleySocketDriver::BerkeleySocket::vf13(void* buffer, size_t size, u64* received,
                                               u32 flags) {
    if (m_fd == -1) {
        return 4;
    }
    // (flags & 1: without blocking, MSG_DONTWAIT)
    long n = nn::socket::Recv(m_fd, buffer, size, (flags & 1) ? 0x80 : 0);
    if (n == 0) {
        return 4;
    }
    if (n < 0) {
        return Unk_1616a50_Result(nn::socket::GetLastErrno());
    }
    if (received != nullptr) {
        *received = static_cast<u32>(n);
    }
    return 0;
}

// 0x71016175f0: slot 14, sends on the stream.
u32 BerkeleySocketDriver::BerkeleySocket::vf14(const void* buffer, size_t size, u64* sent) {
    if (m_fd == -1) {
        return 4;
    }
    long n = nn::socket::Send(m_fd, buffer, size, 0x80);  // MSG_DONTWAIT
    if (n < 0) {
        u32 result = Unk_1616a50_Result(nn::socket::GetLastErrno());
        if (sent != nullptr) {
            *sent = 0;
        }
        return result;
    }
    if (sent != nullptr) {
        *sent = static_cast<u32>(n);
    }
    return 0;
}

// 0x71016176b0: slot 1, closes the socket (after its connect thread).
void BerkeleySocketDriver::BerkeleySocket::vf1() {
    if (m_fd == -1) {
        return;
    }
    nn::socket::Close(m_fd);
    if (m_thread != nullptr) {
        Unk_15ba7a0(m_thread, -1);
        delete m_thread;
        m_thread = nullptr;
    }
    m_fd = -1;
    m_type = -1;
}

// 0x7101617710: slot 2, closes the socket.
void BerkeleySocketDriver::BerkeleySocket::vf2() {
    if (nn::socket::Close(m_fd) != 0) {
        nn::socket::GetLastErrno();
    }
    m_fd = -1;
}

// 0x7101617750: slot 6, shuts the socket down.
bool BerkeleySocketDriver::BerkeleySocket::vf6() {
    return Unk_1617770(m_fd);
}

// 0x71016177e0: slot 2, makes a socket.
BerkeleySocketDriver::BerkeleySocket* BerkeleySocketDriver::vf2() {
    return new BerkeleySocket();
}

// 0x71016178d0: slot 4, polls sockets.
bool BerkeleySocketDriver::vf4(Unk_1616da0_PollEntry* entries, u32 count, s32 timeout) {
    return Unk_1616da0(entries, count, timeout);
}

}  // namespace nex
}  // namespace nn
