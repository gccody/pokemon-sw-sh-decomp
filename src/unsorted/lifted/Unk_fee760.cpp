// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace net_contents {
namespace battle {
namespace poke_select {
namespace protocol_buffers {
struct Enter;
}
}  // namespace poke_select
}  // namespace battle
}  // namespace net_contents
struct net_contents::battle::poke_select::protocol_buffers::Enter {
    Enter();
    ~Enter();
    u64 _0[0x3];
};
struct Unk_fee760_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_fee760_Self, field_68, 0x68);
bool Unk_fee7b0(void*, void*);

// 0x7100fee760
bool Unk_fee760(void* a0) {
    Unk_fee760_Self* self = static_cast<Unk_fee760_Self*>(a0);
    void* p0 = self->field_68;
    net_contents::battle::poke_select::protocol_buffers::Enter l0;
    bool r0 = Unk_fee7b0(p0, &l0);
    return r0;
}
