// Scope: common
// NEX 4.6.8's InetAddress (RTTI: N2nn3nex11InetAddressE): a socket address.
#include <nn/nex/RootObject.h>
#include <string.h>

namespace nn {
namespace socket {
u32 InetHtonl(u32 value);
u16 InetHtons(u16 value);
}  // namespace socket
}  // namespace nn

// 0x71016182b0: sets an address from its text, whether it could.
bool Unk_16182b0(void* self, void* text);

namespace nn {
namespace nex {

class InetAddress : public RootObject {
public:
    InetAddress();
    InetAddress(const char* text, u16 port);
    InetAddress(u32 host, u16 port);
    virtual ~InetAddress();
    void Unk_1618170();

    u8 m_sockaddr[16];  // a sockaddr_in: length, family, port, address
    u8 _18[0x70];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(InetAddress, field_88, 0x88);

// 0x7101618170
void InetAddress::Unk_1618170() {
    memset(m_sockaddr, 0, sizeof(m_sockaddr));
    field_88 = 0;
    m_sockaddr[1] = 2;  // AF_INET
}

// 0x7101618120
InetAddress::InetAddress() {
    Unk_1618170();
}

// 0x7101618240
InetAddress::InetAddress(const char* text, u16 port) {
    Unk_1618170();
    Unk_16182b0(this, const_cast<char*>(text));
    *reinterpret_cast<u16*>(m_sockaddr + 2) = nn::socket::InetHtons(port);
}

// 0x7101618440
InetAddress::InetAddress(u32 host, u16 port) {
    Unk_1618170();
    *reinterpret_cast<u32*>(m_sockaddr + 4) = nn::socket::InetHtonl(host);
    *reinterpret_cast<u16*>(m_sockaddr + 2) = nn::socket::InetHtons(port);
}

// 0x71016184e0 (D2), 0x71016184f0 (D0)
InetAddress::~InetAddress() {}

}  // namespace nex
}  // namespace nn
