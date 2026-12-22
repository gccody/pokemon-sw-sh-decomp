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
class NestholeSelectPokemon;
}
}  // namespace nesthole
}  // namespace net_contents
template <>
bool Unk_23a3578::Unk_6b8d70<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>(
    const Unk_6b8ad0_Message<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>&);
class Unk_24086f8 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>
    Unk_10207d0(const net_contents::nesthole::protocol_buffers::NestholeSelectPokemon&,
                Unk_239a418_Allocator*);
};

// 0x710101e5c0
bool Unk_101e5c0(void* a0, void* a1) {
    Unk_24086f8* self = static_cast<Unk_24086f8*>(a0);
    return self->Unk_6b8d70<net_contents::nesthole::protocol_buffers::NestholeAsyncDataHolder>(
        self->Unk_10207d0(
            *static_cast<net_contents::nesthole::protocol_buffers::NestholeSelectPokemon*>(a1),
            self->field_8));
}
