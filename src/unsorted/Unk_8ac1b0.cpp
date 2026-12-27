// Scope: common
// A battle's three timers: how many seconds each has left. Placeholder names: rename once the
// classes are known.
#include <nn/os.h>
#include <types.h>

// The high 64 bits of a product, and a time span's seconds from them.
inline s64 Unk_8ac230_MulHigh(s64 a, s64 b) {
    u64 a0 = static_cast<u32>(a);
    s64 a1 = a >> 32;
    u64 b0 = static_cast<u32>(b);
    s64 b1 = b >> 32;
    s64 t = a1 * b0 + (a0 * b0 >> 32);
    s64 high = a1 * b1;
    u64 w1 = a0 * b1 + static_cast<u32>(t);
    return high + (t >> 32) + (w1 >> 32);
}
inline s64 Unk_8ac230_Seconds(s64 span) {
    return (Unk_8ac230_MulHigh(span, 0x112e0be826d694b3) >> 26) + (static_cast<u64>(span) >> 63);
}

class Unk_8ac230_Timer {
public:
    s64 Unk_GetLeft() const;
    void Unk_Reset() {
        field_0 = 0;
        field_8 = 0;
        field_10 = 0;
        field_18 = false;
        field_19 = false;
        field_1a = false;
        field_20 = 0;
    }

    s64 field_0;  // when it was last started
    s64 field_8;  // how long it ran before that
    s64 field_10;
    bool field_18;  // it was started
    bool field_19;  // it's paused
    bool field_1a;  // it's stopped
    s64 field_20;   // the seconds it starts with
};
PKMN_SIZE_ASSERT(Unk_8ac230_Timer, 0x28);
PKMN_OFFSET_ASSERT(Unk_8ac230_Timer, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8ac230_Timer, field_20, 0x20);

struct Unk_8ac1b0_Self {
    u8 _0[0x58];
    Unk_8ac230_Timer field_58[3];
};
PKMN_OFFSET_ASSERT(Unk_8ac1b0_Self, field_58, 0x58);

// 0x71008ac1b0
void Unk_8ac1b0(Unk_8ac1b0_Self* self) {
    self->field_58[0].Unk_Reset();
    self->field_58[1].Unk_Reset();
    self->field_58[2].Unk_Reset();
}

// 0x71008ac1f0
u32 Unk_8ac1f0(void* self, s32 index) {
    if (index > 2)
        return 0;
    const s64 left = static_cast<const Unk_8ac1b0_Self*>(self)->field_58[index].Unk_GetLeft();
    return left > 0 ? left : 0;
}

// 0x71008ac230
s64 Unk_8ac230_Timer::Unk_GetLeft() const {
    if (!field_18)
        return field_20;
    if (field_19 || field_1a)
        return field_20 - Unk_8ac230_Seconds(field_8);
    const s64 now = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    const s64 elapsed = Unk_8ac230_Seconds(now - field_0);
    return field_20 - elapsed - Unk_8ac230_Seconds(field_8);
}

// 0x71008ac590
// Whether a timer has run out.
bool Unk_8ac590(u64 self, u32 index) {
    const s32 i = static_cast<s32>(index);
    if (i > 2)
        return true;
    return reinterpret_cast<const Unk_8ac1b0_Self*>(self)->field_58[i].Unk_GetLeft() <= 0;
}
