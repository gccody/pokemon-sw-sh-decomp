// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflnet3/src/p2p/Unk_23a3578.h"

namespace gflnet {
namespace p2p {
namespace block {
namespace pb {
class BlockDataHolder {
public:
    virtual ~BlockDataHolder();
};
}  // namespace pb
}  // namespace block
}  // namespace p2p
}  // namespace gflnet
namespace gflnet {
namespace p2p {
namespace block {
namespace pb {
class ImReady;
}
}  // namespace block
}  // namespace p2p
}  // namespace gflnet
template <>
bool Unk_23a3578::Unk_6b8d70<gflnet::p2p::block::pb::BlockDataHolder>(
    const Unk_6b8ad0_Message<gflnet::p2p::block::pb::BlockDataHolder>&);
class Unk_23a34b8 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<gflnet::p2p::block::pb::BlockDataHolder> Unk_6b8e80(
        const gflnet::p2p::block::pb::ImReady&,
        Unk_239a418_Allocator*);
};

// 0x71006b78f0
bool Unk_6b78f0(void* a0, void* a1) {
    Unk_23a34b8* self = static_cast<Unk_23a34b8*>(a0);
    return self->Unk_6b8d70<gflnet::p2p::block::pb::BlockDataHolder>(
        self->Unk_6b8e80(*static_cast<gflnet::p2p::block::pb::ImReady*>(a1), self->field_8));
}
