// Scope: common
// transport::NetworkFactory's slot 7: whether a kind (a byte) is one of a set
// of 29, a jump table over 8 to 0xb4 in the executable. The derived
// factories' slot 7 calls their base's: MeshNetworkFactory's this one
// (lib/pia/common/Unk_16a8a60.cpp), LanNetworkFactory's, LocalNetworkFactory's
// and NexNetworkFactory's Mesh's (lib/pia/common/Unk_1662820.cpp,
// Unk_168dfd0.cpp, Unk_16d6bc0.cpp) and LdnNetworkFactory's Local's
// (lib/pia/common/Unk_167ca70.cpp). Placeholder member name vf<slot>
// (lib/pia/README.md). Also its destructor: empty, and the class is abstract,
// so its deleting destructor is a trap.
// RTTI: N2nn3pia9transport14NetworkFactoryE
#include <types.h>

namespace nn {
namespace pia {
namespace transport {
class NetworkFactory {
public:
    virtual ~NetworkFactory();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual bool vf7(u8 kind);
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

// 0x7101739d10 (and 0x7101739d20, deleting)
nn::pia::transport::NetworkFactory::~NetworkFactory() {}

// 0x7101739d30
bool nn::pia::transport::NetworkFactory::vf7(u8 kind) {
    switch (kind) {
    case 0x08:
    case 0x14:
    case 0x18:
    case 0x1c:
    case 0x24:
    case 0x28:
    case 0x2c:
    case 0x34:
    case 0x44:
    case 0x54:
    case 0x58:
    case 0x65:
    case 0x68:
    case 0x6c:
    case 0x73:
    case 0x74:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x7c:
    case 0x80:
    case 0x81:
    case 0x84:
    case 0x94:
    case 0xa4:
    case 0xa8:
    case 0xac:
    case 0xb0:
    case 0xb4:
        return true;
    default:
        return false;
    }
}
