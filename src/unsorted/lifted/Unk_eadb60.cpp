// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace time {
void IsLeapYear(s32);
}
}  // namespace nn
namespace nn {
namespace time {
void Finalize();
}
}  // namespace nn

// 0x7100eadb60
void Unk_eadb60(u32 a0) {
    nn::time::IsLeapYear(a0);
}

// 0x7100eadcc0
void Unk_eadcc0(void*) {
    nn::time::Finalize();
}
