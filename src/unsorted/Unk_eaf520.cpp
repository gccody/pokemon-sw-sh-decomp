// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_eaf520_Self {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x3];
    s64 field_58;
    s64 field_60;
    s64 field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_eaf520_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_eaf520_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eaf520_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eaf520_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eaf520_Self, field_70, 0x70);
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
void Unk_136f4f0(void*, u32);

// The high 64 bits of a product, and a time span's seconds from them.
inline s64 Unk_eaf520_MulHigh(s64 a, s64 b) {
    u64 a0 = static_cast<u32>(a);
    s64 a1 = a >> 32;
    u64 b0 = static_cast<u32>(b);
    s64 b1 = b >> 32;
    s64 t = a1 * b0 + (a0 * b0 >> 32);
    s64 high = a1 * b1;
    u64 w1 = a0 * b1 + static_cast<u32>(t);
    return high + (t >> 32) + (w1 >> 32);
}
inline s64 Unk_eaf520_Seconds(s64 span) {
    return (Unk_eaf520_MulHigh(span, 0x112e0be826d694b3) >> 26) + (static_cast<u64>(span) >> 63);
}

// 0x7100eaf520
void Unk_eaf520(void* a0, void* a1) {
    Unk_eaf520_Self* self = static_cast<Unk_eaf520_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    if (self->field_54 == 0) {
        return;
    }
    u32 v0 = self->field_70 + 1;
    self->field_70 = v0;
    if (v0 < 0x14) {
        return;
    }
    self->field_70 = 0;
    u64 r0 = nn::os::GetSystemTick();
    s64 v1 = self->field_58;
    s64 v2;
    if (static_cast<s64>(r0) < v1) {
        v2 = v1 + r0;
    } else {
        self->field_58 = r0;
        v2 = r0;
    }
    u64 r1 = nn::os::ConvertToTimeSpan(nn::os::Tick{v2 - self->field_68});
    s64 v6 = Unk_eaf520_Seconds(r1);
    s64 v7 = self->field_60;
    if (static_cast<s64>(v6) <= v7) {
        return;
    }
    Unk_136f4f0(*p1_, static_cast<u32>(v6) - static_cast<u32>(v7));
    if (self->field_58 == v2) {
        self->field_60 = v6;
        return;
    }
    self->field_68 = r0;
    u64 r2 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(r0)});
    self->field_58 = r0;
    self->field_60 = Unk_eaf520_Seconds(r2);
}
