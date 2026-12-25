// Scope: common
// Whether the time since a moment passed the limit of its kind, noted once each way.
#include <types.h>

namespace nn {
namespace time {
struct StandardSteadyClock {
    static s64 now();
};
}  // namespace time
}  // namespace nn

// The limits of the three kinds, in seconds.
static const s64 Unk_1f2b450[] = {60, 300, 60};

struct Unk_1078550_Self {
    s32 field_0;
    u8 _4[0x224];
    s64 field_228;
    s32 field_230;  // 0 at first, 1 before the limit, 2 after it

    bool IsWithin() const {
        const s64 elapsed = nn::time::StandardSteadyClock::now() - field_228;
        if (static_cast<u32>(field_0) < 3)
            return elapsed < Unk_1f2b450[field_0];
        return false;
    }
};
PKMN_OFFSET_ASSERT(Unk_1078550_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_1078550_Self, field_230, 0x230);

// 0x7101078550 (Shield 0x7101078580)
bool Unk_1078550(void* a0) {
    Unk_1078550_Self* self = static_cast<Unk_1078550_Self*>(a0);
    const bool within = self->IsWithin();
    s32& state = self->field_230;
    const bool started = state == 1;
    if (within && !started) {
        state = 1;
        return true;
    }
    if (!within && started) {
        state = 2;
        return true;
    }
    return false;
}
