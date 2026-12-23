// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_15bbc10 {
    u64 _0[0x3];
};
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);

// 0x71015c9f20
bool Unk_15c9f20(void* a0, void* a1) {
    Unk_ScopedCoreLock lock;
    if (!Unk_15c5370(static_cast<nn::nex::ProtocolCallContext*>(a0))) {
        return false;
    }
    Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a0), *static_cast<Unk_15bbc10*>(a1));
    return true;
}
