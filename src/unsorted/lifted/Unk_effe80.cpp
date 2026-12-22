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
struct Unk_effe80_Self {
    u64 _0[0x15];
    u64 field_a8;
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_effe80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_effe80_Self, field_b0, 0xb0);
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

// 0x7100effe80
bool Unk_effe80(void* a0) {
    Unk_effe80_Self* self = static_cast<Unk_effe80_Self*>(a0);
    s32 v0 = self->field_b0 + 1;
    self->field_b0 = v0;
    if (static_cast<u8>(v0) >= 0xa) {
        self->field_b0 = 0;
        u64 r0 = nn::os::ConvertToTimeSpan(
            nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick() - self->field_a8)});
        u64 v1 = r0 & 0xffffffff;
        s64 v2 = static_cast<s64>(r0) >> 0x20;
        u64 v3 = v2 * 0x26d694b3 + (v1 * 0x26d694b3 >> 0x20);
        s64 v4 = v2 * 0x112e0be8;
        u64 v5 = v1 * 0x112e0be8 + static_cast<u64>(static_cast<u32>(v3));
        return static_cast<s64>(
                   (static_cast<s64>((static_cast<s64>(v3) >> 0x20) + v4 + (v5 >> 0x20)) >> 0x1a) +
                   (r0 >> 0x3f)) > 4;
    }
    return false;
}
