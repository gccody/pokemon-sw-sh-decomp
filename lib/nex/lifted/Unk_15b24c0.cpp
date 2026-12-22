// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_15b24c0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b24c0_Self, field_20, 0x20);
bool Unk_15b2500(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, const bool&);

// 0x71015b24c0
bool Unk_15b24c0(void* a0, void* a1, u32 a2, bool a3) {
    Unk_15b24c0_Self* self = static_cast<Unk_15b24c0_Self*>(a0);
    return Unk_15b2500(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), a2, a3);
}
