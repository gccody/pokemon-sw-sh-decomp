// Scope: common
// A clock kept in step with one that's far away: how late it is, and how often
// it was too late. Placeholder names: rename once the class is known.
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 field_0;
};
PKMN_SIZE_ASSERT(TimeSpan, 0x8);
namespace os {
struct Tick {
    s64 field_0;
};
PKMN_SIZE_ASSERT(Tick, 0x8);
Tick GetSystemTick();
nn::TimeSpan ConvertToTimeSpan(Tick);
}  // namespace os
}  // namespace nn
u32 Unk_663b60(void* a0, u64 a1, u64 a2, u64 a3);
u32 Unk_663c50(void* a0, u64 a1, void* a2);

struct Unk_667a30_Self {
    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x50];
    void* field_70;
    s64 field_78;  // how early it is, in microseconds
    u64 field_80;
    u32 field_88;  // how often it was too late
    bool field_8c;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_90, 0x90);

// The high half of a * b, as compilers without a 128-bit type compute it.
static inline s64 Unk_MulHigh(s64 a, s64 b) {
    u64 aLow = a & 0xffffffff;
    s64 aHigh = a >> 32;
    u64 bLow = b & 0xffffffff;
    s64 bHigh = b >> 32;
    s64 middle = aHigh * bLow + (aLow * bLow >> 32);
    s64 high = aHigh * bHigh;
    s64 low = aLow * bHigh + (middle & 0xffffffff);
    return high + (middle >> 32) + (low >> 32);
}

// Now, in microseconds.
static inline s64 Unk_667a30_Now() {
    s64 now = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    return (Unk_MulHigh(now, 0x20c49ba5e353f7cf) >> 7) + (static_cast<u64>(now) >> 63);
}

// NON_MATCHING: the original computes (at - field_90) + now, here it's reordered to
// (now + at) - field_90.
// 0x7100667a30
bool Unk_667a30(void* a0, u64 time) {
    Unk_667a30_Self* self = static_cast<Unk_667a30_Self*>(a0);
    self->field_18 = time;
    if (self->field_8c) {
        self->field_8c = false;
        self->field_80 = Unk_667a30_Now();
        Unk_663b60(self->field_70, self->field_18, self->field_80, 0x7fffffffffffffff);
    }
    const s64 now = Unk_667a30_Now();
    const u64 at = self->field_18;
    s64 due = 0;
    if (Unk_663c50(self->field_70, at, &due))
        due = at - self->field_90 + now;
    const u64 last = self->field_18;
    const s64 late = now - due;
    self->field_78 = -late;
    self->field_90 = last;
    bool tooLate = false;
    if (late > 40000) {
        ++self->field_88;
        tooLate = true;
    } else if (late < 1) {
        return false;
    }
    self->field_78 = 0;
    return tooLate;
}
