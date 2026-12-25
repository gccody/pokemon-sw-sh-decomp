// Scope: common
// NEX 4.6.8: waiting for web sockets (ClientWebSocketDriver, RTTI:
// N2nn3nex21ClientWebSocketDriverE), and an address from its text.
#include <cstring>
#include <utility>

#include <types.h>

// A socket to wait for, for what, and what has happened.
struct Unk_1616da0_PollEntry;
// 0x7101616da0: waits for sockets of the system.
bool Unk_1616da0(Unk_1616da0_PollEntry* entries, u32 count, int timeout);

namespace nn {
namespace nex {

// N2nn3nex21ClientWebSocketDriver15ClientWebSocketE: only what is used here.
class Unk_1617ef0_Socket {
public:
    virtual void vf0();
    virtual void vf1();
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
    // The system's socket, -1 without one.
    virtual int vf18();

    bool Unk_IsReady() const { return field_e9; }

    u8 _8[0xe1];
    bool field_e9;  // whether it has something to read
};
PKMN_OFFSET_ASSERT(Unk_1617ef0_Socket, field_e9, 0xe9);

class ClientWebSocketDriver {
public:
    struct Unk_PollInfo {
        Unk_1617ef0_Socket* field_0;
        u32 field_8;
        u32 field_c;
    };

    bool vf4(Unk_PollInfo* infos, u32 count, u32 timeout);
};

// Those without a system's socket go to the end; while there are any, it
// doesn't wait for longer than 16 ms.
// 0x7101617ef0
bool ClientWebSocketDriver::vf4(Unk_PollInfo* infos, u32 count, u32 timeout) {
    bool ready = false;
    for (u32 i = 0; i < count; ++i) {
        if (infos[i].field_8 & 1) {
            ready |= infos[i].field_0->Unk_IsReady();
        }
    }
    if (count == 1 && ready) {
        infos[0].field_c |= 1;
        return true;
    }
    u32 closed = 0;
    for (u32 i = 0; i < count; ++i) {
        if (infos[i].field_0->vf18() == -1) {
            ++closed;
            for (u32 j = i; j < count; ++j) {
                if (infos[j].field_0->vf18() != -1) {
                    std::swap(infos[i], infos[j]);
                    break;
                }
            }
        }
    }
    bool result = false;
    u32 open = count - closed;
    if (open != 0) {
        int wait = ready ? 0 : timeout;
        if (closed != 0 && wait > 0x10) {
            wait = 0x10;
        }
        result = Unk_1616da0(reinterpret_cast<Unk_1616da0_PollEntry*>(infos), open, wait);
    }
    for (u32 i = 0; i < count; ++i) {
        if ((infos[i].field_8 & 1) && infos[i].field_0->Unk_IsReady()) {
            infos[i].field_c |= 1;
        }
    }
    return ready || result;
}

}  // namespace nex
}  // namespace nn

struct sockaddr_in {
    u8 sin_len;
    u8 sin_family;
    u16 sin_port;
    u32 sin_addr;
    u8 sin_zero[8];
};
struct addrinfo {
    int ai_flags;
    int ai_family;
    int ai_socktype;
    int ai_protocol;
    u32 ai_addrlen;
    char* ai_canonname;
    sockaddr_in* ai_addr;
    addrinfo* ai_next;
};
PKMN_SIZE_ASSERT(addrinfo, 0x30);

namespace nn {
namespace socket {
int InetPton(int family, const char* text, void* out);
const char* InetNtop(int family, const void* address, char* out, u32 size);
int GetAddrInfo(const char* host, const char* service, const addrinfo* hints, addrinfo** out);
void FreeAddrInfo(addrinfo* info);
}  // namespace socket
}  // namespace nn

// 0x71015bd540, 0x71015bd510: copy a string of at most `size` bytes.
void Unk_15bd540(void* from, void* to, size_t size);
void Unk_15bd510(void* from, void* to, size_t size);
// Whether names are looked up.
extern bool Unk_2453360;

// Sets an InetAddress's address from its text or its host's name.
// 0x71016182b0
bool Unk_16182b0(void* a0, void* a1) {
    sockaddr_in* self = reinterpret_cast<sockaddr_in*>(static_cast<u8*>(a0) + 8);
    char* name = static_cast<char*>(a1);
    if (strcmp(name, "255.255.255.255") == 0) {
        self->sin_addr = 0xffffffff;
        return true;
    }
    if (strcmp(name, "localhost") == 0) {
        return Unk_16182b0(a0, const_cast<char*>("127.0.0.1"));
    }
    addrinfo* info;
    char text[0x14];
    char host[0x100];
    Unk_15bd540(name, host, sizeof(host));
    {
        u32 address;
        self->sin_addr = nn::socket::InetPton(2, host, &address) > 0 ? address : 0xffffffff;
    }
    if (self->sin_addr == 0xffffffff && Unk_2453360) {
        info = nullptr;
        addrinfo hints;
        memset(&hints, 0, sizeof(hints));
        hints.ai_family = 2;
        if (nn::socket::GetAddrInfo(host, nullptr, &hints, &info) != 0 || info == nullptr) {
            return false;
        }
        self->sin_addr = info->ai_addr->sin_addr;
        nn::socket::FreeAddrInfo(info);
        char copy[0x10] = {};
        nn::socket::InetNtop(2, &self->sin_addr, text, sizeof(text));
        Unk_15bd510(text, copy, sizeof(copy));
    }
    return true;
}
