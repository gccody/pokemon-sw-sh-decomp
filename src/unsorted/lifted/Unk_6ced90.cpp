// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
struct Result;
}
struct nn::Result {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(nn::Result, field_0, 0x0);
namespace nn {
namespace err {
bool ShowError(nn::Result);
}
}  // namespace nn

// 0x71006ced90
bool Unk_6ced90(void* a0) {
    u32* self = static_cast<u32*>(a0);
    u32 v0 = *self;
    if (v0 == 0) {
        return false;
    }
    return nn::err::ShowError(nn::Result{v0});
}
