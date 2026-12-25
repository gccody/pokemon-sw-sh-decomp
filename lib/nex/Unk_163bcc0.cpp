// Scope: common
// NEX: a map from ids to authentication tickets, and what sets one's ticket.
#include <nn/nex/SharedPtr.h>
#include <nn/nex/Unk_Map.h>

namespace nn {
namespace nex {
class Ticket;
}  // namespace nex
}  // namespace nn

class Unk_163bcc0_Self {
public:
    void Unk_163bcc0(u64 id, const nn::nex::SharedPtr<nn::nex::Ticket>& ticket);

    virtual ~Unk_163bcc0_Self();

    Unk_Map<u64, nn::nex::SharedPtr<nn::nex::Ticket>> field_8;
};
PKMN_OFFSET_ASSERT(Unk_163bcc0_Self, field_8, 0x8);

// 0x710163bcc0
void Unk_163bcc0_Self::Unk_163bcc0(u64 id, const nn::nex::SharedPtr<nn::nex::Ticket>& ticket) {
    field_8[id] = ticket;
}
