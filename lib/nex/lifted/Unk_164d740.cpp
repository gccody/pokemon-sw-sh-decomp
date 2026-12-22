// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
struct Unk_164d740_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164d740_Self, field_20, 0x20);
void Unk_164d750(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, void*);

// 0x710164d740
void Unk_164d740(void* a0, void* a1, void* a2, void* a3) {
    Unk_164d740_Self* self = static_cast<Unk_164d740_Self*>(a0);
    Unk_164d750(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<u64>*>(a2), a3);
}
