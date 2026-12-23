// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace time {
struct PosixTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct StandardUserSystemClock;
}
}  // namespace nn
struct Unk_1365930_Self {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1365930_Self, field_60, 0x60);
struct nn::time::StandardUserSystemClock {
    static void GetCurrentTime(nn::time::PosixTime*);
};

// 0x7101365930
bool Unk_1365930(void* a0) {
    Unk_1365930_Self* self = static_cast<Unk_1365930_Self*>(a0);
    u64 v0 = self->field_60;
    u64 v8;
    if (v0 != 0) {
        u64 l0;
        nn::time::StandardUserSystemClock::GetCurrentTime(
            reinterpret_cast<nn::time::PosixTime*>(&l0));
        u64 v1 = (l0 - v0) * 0x3b9aca00;
        u64 v2 = v1 & 0xfffffe00;
        s64 v3 = static_cast<s64>(v1) >> 0x20;
        u64 v4 = v3 * 0x68fd3d1d + (v2 * 0x68fd3d1d >> 0x20);
        s64 v5 = v3 * 0x12533fe;
        u64 v6 = v2 * 0x12533fe + static_cast<u64>(static_cast<u32>(v4));
        if (!(static_cast<s64>(
                  (static_cast<s64>((static_cast<s64>(v4) >> 0x20) + v5 + (v6 >> 0x20)) >> 0x1c) +
                  (v1 >> 0x3f)) > 0x1d)) {
            u64 v7 = self->field_60;
            v8 = v7;
        } else {
            self->field_60 = 0;
            v8 = 0;
        }
    } else {
        v8 = 0;
    }
    return v8 != 0;
}
