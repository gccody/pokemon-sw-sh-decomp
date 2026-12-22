// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_1104b30_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1104b30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1104b30_Self, field_8, 0x8);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn

// 0x7101104b30
void Unk_1104b30(void* a0, u64 a1) {
    Unk_1104b30_Self* self = static_cast<Unk_1104b30_Self*>(a0);
    self->field_0 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    self->field_8 = a1;
}
