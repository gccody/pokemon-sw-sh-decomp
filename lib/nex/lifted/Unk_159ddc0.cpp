// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct qBuffer; } }
struct Unk_159ddc0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159ddc0_Self, field_140, 0x140);
bool Unk_159de00(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, const u32&, const u32&);

// 0x710159ddc0
bool Unk_159ddc0(void* a0, void* a1, u32 a2, u32 a3, u32 a4) {
    Unk_159ddc0_Self* self = static_cast<Unk_159ddc0_Self*>(a0);
    u32 l0;
    l0 = a2;
    u32 l2;
    u32 l1;
    l1 = a3 + 1;
    l2 = a4;
    return Unk_159de00(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, *&l1, *&l2);
}
