// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_14db600_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x8];
    u64 field_68;
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_14db600_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14db600_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14db600_Self, field_70, 0x70);
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn

// 0x71014db600
void Unk_14db600(void* a0) {
    Unk_14db600_Self* self = static_cast<Unk_14db600_Self*>(a0);
    u64 r0 = nn::os::GetSystemTick();
    if (self->field_70) {
        self->field_58 = r0;
        self->field_70 = false;
    }
    u64 r1 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(self->field_58)});
    u64 v0 = r1 & 0xffffffff;
    s64 v1 = static_cast<s64>(r1) >> 0x20;
    u64 v2 = v1 * 0xe353f7cf + (v0 * 0xe353f7cf >> 0x20);
    u64 high = v1 * 0x20c49ba5;
    u64 low = v0 * 0x20c49ba5 + static_cast<u64>(static_cast<u32>(v2));
    u64 v3 = high + (static_cast<s64>(v2) >> 0x20) + (low >> 0x20);
    u64 r2 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(r0)});
    u64 v4 = r2 & 0xffffffff;
    s64 v5 = static_cast<s64>(r2) >> 0x20;
    u64 v6 = v5 * 0xe353f7cf + (v4 * 0xe353f7cf >> 0x20);
    u64 high2 = v5 * 0x20c49ba5;
    u64 low2 = v4 * 0x20c49ba5 + static_cast<u64>(static_cast<u32>(v6));
    self->field_68 =
        (static_cast<s64>((static_cast<s64>(v6) >> 0x20) + high2 + (low2 >> 0x20)) >> 7) +
        ((r2 >> 0x3f) + (static_cast<s64>(r1) >> 0x3f) - (static_cast<s64>(v3) >> 7));
}
