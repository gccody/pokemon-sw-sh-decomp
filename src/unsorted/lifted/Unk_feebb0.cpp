// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflnet3/src/p2p/Unk_23a3578.h"

namespace net_contents {
namespace battle {
namespace poke_select {
namespace protocol_buffers {
class Datas;
}
}  // namespace poke_select
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace poke_select {
namespace protocol_buffers {
class PokeSelectAsyncDataHolder {
public:
    virtual ~PokeSelectAsyncDataHolder();
};
}  // namespace protocol_buffers
}  // namespace poke_select
}  // namespace battle
}  // namespace net_contents
template <>
bool Unk_23a3578::Unk_6b8d70<
    net_contents::battle::poke_select::protocol_buffers::PokeSelectAsyncDataHolder>(
    const Unk_6b8ad0_Message<
        net_contents::battle::poke_select::protocol_buffers::PokeSelectAsyncDataHolder>&);
class Unk_2405fd0 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<
        net_contents::battle::poke_select::protocol_buffers::PokeSelectAsyncDataHolder>
    Unk_fef900(const net_contents::battle::poke_select::protocol_buffers::Datas&,
               Unk_239a418_Allocator*);
};

// 0x7100feebb0
bool Unk_feebb0(void* a0, void* a1) {
    Unk_2405fd0* self = static_cast<Unk_2405fd0*>(a0);
    return self->Unk_6b8d70<
        net_contents::battle::poke_select::protocol_buffers::PokeSelectAsyncDataHolder>(
        self->Unk_fef900(
            *static_cast<net_contents::battle::poke_select::protocol_buffers::Datas*>(a1),
            self->field_8));
}
