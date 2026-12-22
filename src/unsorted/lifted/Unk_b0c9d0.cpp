// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflnet3/src/p2p/Unk_23a3578.h"

namespace contents {
namespace btl_spot {
namespace protocol_buffers {
class BtlSpotDataHolder {
public:
    virtual ~BtlSpotDataHolder();
};
}  // namespace protocol_buffers
}  // namespace btl_spot
}  // namespace contents
namespace contents {
namespace btl_spot {
namespace protocol_buffers {
class BtlSpotMathingOK;
}
}  // namespace btl_spot
}  // namespace contents
template <>
bool Unk_23a3578::Unk_6b8d70<contents::btl_spot::protocol_buffers::BtlSpotDataHolder>(
    const Unk_6b8ad0_Message<contents::btl_spot::protocol_buffers::BtlSpotDataHolder>&);
class Unk_23cdab8 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<contents::btl_spot::protocol_buffers::BtlSpotDataHolder> Unk_b0ddf0(
        const contents::btl_spot::protocol_buffers::BtlSpotMathingOK&,
        Unk_239a418_Allocator*);
};

// 0x7100b0c9d0
bool Unk_b0c9d0(void* a0, void* a1) {
    Unk_23cdab8* self = static_cast<Unk_23cdab8*>(a0);
    return self->Unk_6b8d70<contents::btl_spot::protocol_buffers::BtlSpotDataHolder>(
        self->Unk_b0ddf0(*static_cast<contents::btl_spot::protocol_buffers::BtlSpotMathingOK*>(a1),
                         self->field_8));
}
