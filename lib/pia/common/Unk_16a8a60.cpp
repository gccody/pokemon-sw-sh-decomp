// Scope: common
// MeshNetworkFactory's slot 7, which calls its base's (lib/pia/common/Unk_1739d30.cpp).
// Placeholder member name vf<slot> (lib/pia/README.md).
// RTTI: N2nn3pia4mesh18MeshNetworkFactoryE, its base N2nn3pia9transport14NetworkFactoryE
#include <types.h>

namespace nn {
namespace pia {
namespace transport {
class NetworkFactory {
public:
    bool vf7(u8 kind);
};
}  // namespace transport

namespace mesh {
class MeshNetworkFactory : public transport::NetworkFactory {
public:
    bool vf7(u8 kind);
};
}  // namespace mesh
}  // namespace pia
}  // namespace nn

// 0x71016a8a60
bool nn::pia::mesh::MeshNetworkFactory::vf7(u8 kind) {
    return NetworkFactory::vf7(kind);
}
