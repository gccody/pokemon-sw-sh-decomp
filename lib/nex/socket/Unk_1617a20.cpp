// Scope: common
// NEX 4.6.8: a web socket's connection (ClientWebSocketDriver::ClientWebSocket,
// RTTI: N2nn3nex21ClientWebSocketDriver15ClientWebSocketE).
#include "Unk_1628a10.h"

#include <nn/nex/StringStream.h>

// An IPv4 address and port in host byte order (as in Unk_1616a50.h).
struct Unk_1616a50_Address {
    u32 m_address;
    u32 _4;
    u16 m_port;
};

struct in_addr {
    u32 s_addr;
};
namespace nn {
namespace socket {
// (SDK imports)
u32 InetHtonl(u32 value);
char* InetNtoa(in_addr address);
}  // namespace socket
}  // namespace nn

// 0x71015bc5d0: whether the two texts are equal.
bool Unk_15bc5d0(const char* a, const char* b);
// 0x71015bb6c0: the string's assignment from a text.
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* text);
// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);

namespace nn {
namespace nex {

class ClientWebSocketDriver {
public:
    class ClientWebSocket;
};

class ClientWebSocketDriver::ClientWebSocket {
public:
    u32 vf7(const Unk_1616a50_Address* address);

    u8 _0[0x10];
    Unk_1628a10_Self field_10;
    String field_140;  // the URL
    bool field_168;
    String field_170;
};
PKMN_OFFSET_ASSERT(ClientWebSocketDriver::ClientWebSocket, field_10, 0x10);
PKMN_OFFSET_ASSERT(ClientWebSocketDriver::ClientWebSocket, field_140, 0x140);
PKMN_OFFSET_ASSERT(ClientWebSocketDriver::ClientWebSocket, field_170, 0x170);

// Without a URL, it's the address's. 1 is a failure.
// 0x7101617a20
u32 ClientWebSocketDriver::ClientWebSocket::vf7(const Unk_1616a50_Address* address) {
    if (Unk_15bc5d0(field_140.m_ptr, "")) {
        StringStream stream;
        in_addr host;
        host.s_addr = nn::socket::InetHtonl(address->m_address);
        (stream << String(nn::socket::InetNtoa(host)) << ":").Unk_15bdc00(address->m_port) << "/";
        Unk_15bb6c0(&field_140, stream.m_data);
    }
    Unk_1628a10_Options options;
    if (field_168) {
        options.field_0 = false;
        options.field_1 = false;
    }
    if (Unk_15bca70(&field_170) != 0) {
        options.field_80 = field_170;
    }
    return !field_10.Unk_1628a10(field_140, String("NEX"), 0, options);
}

}  // namespace nex
}  // namespace nn
