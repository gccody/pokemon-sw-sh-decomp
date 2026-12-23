// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace err {
struct ErrorCode;
}
}  // namespace nn
struct nn::err::ErrorCode {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::err::ErrorCode, field_0, 0x0);
namespace nn {
namespace err {
void ShowError(nn::err::ErrorCode);
}
}  // namespace nn

// 0x71006ceda0
void Unk_6ceda0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    nn::err::ShowError(nn::err::ErrorCode{*self});
}
