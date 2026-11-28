// Scope: common
// NEX 4.6.8's BerkeleySocketDriver::BerkeleySocket (RTTI:
// N2nn3nex20BerkeleySocketDriver14BerkeleySocketE): opening, binding,
// receiving from and sending to a socket, polling sockets, and the addresses
// of a multi-send. The slots' names are placeholders (vf<slot>).
#include "Unk_1616a50.h"

namespace nn {
namespace nex {

// 0x7101616c00: slot 22, frees the socket.
void BerkeleySocketDriver::BerkeleySocket::vf22() {
    delete this;
}

// 0x7101616c10: slot 0, opens a UDP (0) or TCP (1) socket that doesn't block.
bool BerkeleySocketDriver::BerkeleySocket::vf0(s32 type) {
    if (type == 0) {
        m_fd = nn::socket::Socket(2, 2, 17);  // AF_INET, SOCK_DGRAM, IPPROTO_UDP
    } else if (type == 1) {
        m_fd = nn::socket::Socket(2, 1, 6);  // AF_INET, SOCK_STREAM, IPPROTO_TCP
    }
    if (m_fd == -1) {
        return false;
    }
    s32 flags = nn::socket::Fcntl(m_fd, 3, 0);              // F_GETFL
    if (nn::socket::Fcntl(m_fd, 4, flags | 0x800) == 0) {  // F_SETFL, O_NONBLOCK
        field_28 = false;
    }
    m_type = type;
    return true;
}

// 0x7101616cd0: slot 3, binds the socket to a port (0: any, and the one it got
// is written back).
bool BerkeleySocketDriver::BerkeleySocket::vf3(u16* port) {
    Unk_1616a50_SockAddrIn address;
    address.sin_port = nn::socket::InetHtons(*port);
    address.sin_addr = 0;  // INADDR_ANY
    if (nn::socket::Bind(m_fd, reinterpret_cast<const sockaddr*>(&address), sizeof(address)) !=
        0) {
        return false;
    }
    if (*port == 0) {
        s32 fd = m_fd;
        Unk_1616a50_SockAddrIn bound;
        u32 length = sizeof(bound);
        if (nn::socket::GetSockName(fd, reinterpret_cast<sockaddr*>(&bound), &length) < 0) {
            *port = 0;
        } else {
            *port = nn::socket::InetNtohs(bound.sin_port);
        }
    }
    return true;
}

// 0x7101616ee0: slot 4, receives a datagram (and who sent it).
u32 BerkeleySocketDriver::BerkeleySocket::vf4(void* buffer, size_t size,
                                              Unk_1616a50_Address* from, u64* received,
                                              bool nonblocking) {
    if (m_fd == -1) {
        return 4;
    }
    Unk_1616a50_SockAddrIn address;
    u32 length = sizeof(address);
    Unk_27f91a4++;
    long n = nn::socket::RecvFrom(m_fd, buffer, size, nonblocking ? 0x80 : 0,  // MSG_DONTWAIT
                                  reinterpret_cast<sockaddr*>(&address), &length);
    if (n < 0) {
        return Unk_1616a50_Result(nn::socket::GetLastErrno());
    }
    if (n == 0) {
        s32 error;
        u32 errorLength = sizeof(error);
        nn::socket::GetSockOpt(m_fd, 0xffff, 0x1007, &error, &errorLength);  // SO_ERROR
        if (error == 100) {
            return 4;
        }
    }
    Unk_27f91a0++;
    if (from != nullptr) {
        from->m_address = nn::socket::InetNtohl(address.sin_addr);
        from->m_port = nn::socket::InetNtohs(address.sin_port);
    }
    if (received != nullptr) {
        *received = static_cast<u32>(n);
    }
    return 0;
}

// 0x7101617040: slot 5, sends a datagram.
u32 BerkeleySocketDriver::BerkeleySocket::vf5(const void* buffer, size_t size,
                                              const Unk_1616a50_Address* to, u64* sent) {
    if (m_fd == -1) {
        return 4;
    }
    Unk_1616a50_SockAddrIn address;
    address.sin_addr = nn::socket::InetHtonl(to->m_address);
    address.sin_port = nn::socket::InetHtons(to->m_port);
    long n = nn::socket::SendTo(m_fd, buffer, size, 0x80,  // MSG_DONTWAIT
                                reinterpret_cast<const sockaddr*>(&address), sizeof(address));
    if (n < 0) {
        return Unk_1616a50_Result(nn::socket::GetLastErrno());
    }
    if (sent != nullptr) {
        *sent = static_cast<u32>(n);
    }
    return 0;
}

}  // namespace nex
}  // namespace nn

// 0x7101616ac0: the calling thread's multi-send addresses, if `capacity` holds
// them.
void Unk_1616ac0(nn::nex::InetAddress* addresses, u32 capacity, u32* count) {
    SendMultiParameter& parameter = Unk_1616a50_GetParameter();
    if (parameter.m_count > capacity) {
        *count = 0;
        return;
    }
    Unk_1616a50_Lock lock(&parameter.m_lock);
    for (u32 i = 0; i < parameter.m_count; i++) {
        const Unk_1616a50_SockAddrIn& destination =
            parameter.m_destinations[i % parameter.m_count];
        addresses[i].m_sockaddr.sin_addr =
            nn::socket::InetHtonl(nn::socket::InetNtohl(destination.sin_addr));
        addresses[i].m_sockaddr.sin_port =
            nn::socket::InetHtons(nn::socket::InetNtohs(destination.sin_port));
    }
    *count = parameter.m_count;
}

// 0x7101616da0
bool Unk_1616da0(Unk_1616da0_PollEntry* entries, u32 count, s32 timeout) {
    pollfd fds[16];
    memset(fds, 0, sizeof(fds));
    for (u32 i = 0; i < count; i++) {
        fds[i].fd = entries[i].m_socket->vf18();
        fds[i].revents = 0;
        entries[i].m_result = 0;
        if (entries[i].m_events & 1) {
            fds[i].events = POLLIN;
        }
        if (entries[i].m_events & 2) {
            fds[i].events = POLLOUT;
        }
    }
    s32 n = nn::socket::Poll(fds, count, timeout);
    if (n > 0) {
        for (u32 i = 0; i < count; i++) {
            if (fds[i].revents & (POLLIN | POLLERR | POLLHUP | POLLNVAL)) {
                entries[i].m_result |= 1;
            }
            if (fds[i].revents & POLLOUT) {
                entries[i].m_result |= 2;
            }
        }
    }
    return n > 0;
}
