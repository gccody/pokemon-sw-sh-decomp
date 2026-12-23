// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>

struct Unk_15eaa90;
namespace nn { namespace nex { struct ByteStream; } }
void Unk_162cec0_write(nn::nex::ByteStream*, const nn::nex::String&);
void* Unk_15eaa90_call(Unk_15eaa90*);

// 0x710162d520
void Unk_162d520(void* a0, void* a1) {
    Unk_162cec0_write(static_cast<nn::nex::ByteStream*>(a0), nn::nex::String(static_cast<const char*>(Unk_15eaa90_call(static_cast<Unk_15eaa90*>(a1)))));
}
