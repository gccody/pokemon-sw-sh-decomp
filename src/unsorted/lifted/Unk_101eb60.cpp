// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflnet3/src/p2p/Unk_23a3578.h"

namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
class NestholeAsyncDataHolder {
public:
    virtual ~NestholeAsyncDataHolder();
};
}  // namespace protocol_buffers
}  // namespace nesthole
}  // namespace net_contents
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
class NestholeBossPokemon;
}
}  // namespace nesthole
}  // namespace net_contents
template <>
bool Unk_23a3578::Unk_6b8d70<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>(
    const Unk_6b8ad0_Message<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>&);
class Unk_24086f8 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>
    Unk_1020a30(const net_contents::nesthole::protocol_buffers::NestholeBossPokemon&,
                Unk_239a418_Allocator*);
};

// 0x710101eb60
bool Unk_101eb60(void* a0, void* a1) {
    Unk_24086f8* self = static_cast<Unk_24086f8*>(a0);
    return self->Unk_6b8d70<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>(
        self->Unk_1020a30(
            *static_cast<net_contents::nesthole::protocol_buffers::NestholeBossPokemon*>(a1),
            self->field_8));
}
