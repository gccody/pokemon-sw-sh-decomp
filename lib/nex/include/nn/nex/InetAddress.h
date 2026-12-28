#pragma once
// NEX 4.6.8's InetAddress (RTTI: N2nn3nex11InetAddressE), as lib/nex/socket/
// InetAddress.cpp declares it.
#include <nn/nex/RootObject.h>

// 0x7101618200: copies an address.
void Unk_1618200(void* self, void* other);

namespace nn {
namespace nex {

class InetAddress : public RootObject {
public:
    InetAddress();
    // 0x7101618240
    InetAddress(const char* text, u16 port);
    // 0x7101618440
    InetAddress(u32 host, u16 port);
    // 0x71016181b0: stores the vtable, then copies the address and field_88.
    InetAddress(const InetAddress& other);
    virtual ~InetAddress();
    void Unk_1618170();
    // 0x71016180e0: the address (high 32 bits) and the port in host order
    // (low 16 bits), as one number.
    s64 Unk_16180e0() const;
    InetAddress& operator=(const InetAddress& other) {
        Unk_1618200(this, const_cast<InetAddress*>(&other));
        return *this;
    }

    u8 m_sockaddr[16];  // a sockaddr_in: length, family, port, address
    u8 _18[0x70];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(InetAddress, field_88, 0x88);
PKMN_SIZE_ASSERT(InetAddress, 0x90);

}  // namespace nex
}  // namespace nn
