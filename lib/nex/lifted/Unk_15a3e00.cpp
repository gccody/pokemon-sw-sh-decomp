// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>

namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
nn::nex::String* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_162d000_read(nn::nex::ByteStream*, nn::nex::String&);

// 0x71015a3e00
void Unk_15a3e00(void* a0, void* a1) {
    nn::nex::String* r0 = Unk_16340b0(reinterpret_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_162d000_read(reinterpret_cast<nn::nex::ByteStream*>(a0), *r0);
        return;
    }
    nn::nex::String l0;
    Unk_162d000_read(reinterpret_cast<nn::nex::ByteStream*>(a0), l0);
}
