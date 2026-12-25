// Scope: common
// Samples between a buffer that has them channel by channel and one that has
// them interleaved. Written from the executable. Placeholder names.
#include "wwise/src/Unk_24df148.h"

// The place of a channel: the one for low frequencies is the last in a
// buffer that has them channel by channel.
static inline u32 Unk_3da1d0_Channel(const Unk_24df148_Config& config, u32 i) {
    if (config.field_0_12 & 8) {
        u32 low = __builtin_popcount(config.field_0_12 & 7);
        if (i == low)
            return config.field_0_0 - 1;
        if (i > low)
            return i - 1;
    }
    return i;
}

static inline f32* Unk_3da1d0_Samples(const Unk_24df148_Buffer* buffer, u32 channel) {
    return reinterpret_cast<f32*>(static_cast<u8*>(buffer->field_0) +
                                  sizeof(f32) * u64(channel) * buffer->field_10);
}

// 0x71003da1d0: interleaved samples go to one channel after the other
void Unk_3da1d0(Unk_24df148_Buffer* from, Unk_24df148_Buffer* to) {
    u32 channels = from->field_8.field_0_0;
    u32 count = to->field_12;
    for (u32 i = 0; i < channels; ++i) {
        const f32* in = static_cast<f32*>(from->field_0) + i;
        f32* out = Unk_3da1d0_Samples(to, Unk_3da1d0_Channel(from->field_8, i));
        for (u32 n = 0; n < count; ++n) {
            *out++ = *in;
            in += channels;
        }
    }
}

// 0x71003da340: and back
void Unk_3da340(Unk_24df148_Buffer* from, Unk_24df148_Buffer* to) {
    u32 channels = from->field_8.field_0_0;
    u32 count = to->field_12;
    for (u32 i = 0; i < channels; ++i) {
        const f32* in = Unk_3da1d0_Samples(from, Unk_3da1d0_Channel(from->field_8, i));
        f32* out = static_cast<f32*>(to->field_0) + i;
        for (u32 n = 0; n < count; ++n) {
            *out = *in++;
            out += channels;
        }
    }
}
