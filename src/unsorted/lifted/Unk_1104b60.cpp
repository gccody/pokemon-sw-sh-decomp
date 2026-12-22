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
struct Unk_1104b60_Self {
    u64 field_0;
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1104b60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1104b60_Self, field_8, 0x8);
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

// 0x7101104b60
u64 Unk_1104b60(void* a0) {
    Unk_1104b60_Self* self = static_cast<Unk_1104b60_Self*>(a0);
    u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    u64 v0 = self->field_0;
    s64 v1 = self->field_8;
    u64 v2 = r0 - v0;
    u64 v3 = v2 & 0xffffffff;
    s64 v4 = static_cast<s64>(v2) >> 0x20;
    u64 v5 = v4 * 0xd7b634db + (v3 * 0xd7b634db >> 0x20);
    s64 v6 = v4 * 0x431bde82;
    u64 v7 = v3 * 0x431bde82 + static_cast<u64>(static_cast<u32>(v5));
    u64 v8 = ((static_cast<s64>(v5) >> 0x20) + v6 + (static_cast<s64>(v7) >> 0x20) >> 0x12) +
             (v2 >> 0x3f);
    u64 v9 = v1 - v8;
    if (v1 > static_cast<s64>(v8)) {
        return static_cast<s64>(v9) / 1000;
    }
    return 0;
}
