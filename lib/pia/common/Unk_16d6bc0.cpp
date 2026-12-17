// Scope: common
// NexNetworkFactory's slot 7, which calls its base's:
// SessionNetworkFactory doesn't override it, so it's MeshNetworkFactory's
// (lib/pia/common/Unk_16a8a60.cpp).
// Placeholder member name vf<slot> (lib/pia/README.md).
// RTTI: N2nn3pia3nex17NexNetworkFactoryE, its base
// N2nn3pia7session21SessionNetworkFactoryE, whose base is
// N2nn3pia4mesh18MeshNetworkFactoryE
#include <types.h>

namespace nn {
namespace pia {
namespace mesh {
class MeshNetworkFactory {
public:
    bool vf7(u8 kind);
};
}  // namespace mesh

namespace session {
class SessionNetworkFactory : public mesh::MeshNetworkFactory {};
}  // namespace session

namespace nex {
class NexNetworkFactory : public session::SessionNetworkFactory {
public:
    bool vf7(u8 kind);
};
}  // namespace nex
}  // namespace pia
}  // namespace nn

// 0x71016d6bc0
bool nn::pia::nex::NexNetworkFactory::vf7(u8 kind) {
    return SessionNetworkFactory::vf7(kind);
}
