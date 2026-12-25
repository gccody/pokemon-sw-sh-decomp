// Scope: common
// Samples of a buffer with a channel after the other, written with the
// channels of each sample together and with a gain that goes from one value to
// another. The low-frequency channel, the last of the buffer, goes before the
// ones at the back and the sides. Placeholder names.
#include <alloca.h>
#include <types.h>

#include "Unk_24df148.h"

#define UNK_MIN(a, b) (((a) < (b)) ? (a) : (b))
#define UNK_MAX(a, b) (((a) > (b)) ? (a) : (b))

// Where each written channel starts in the buffer.
static inline void Unk_3ca550_Offsets(u32* offsets, u32 frames, Unk_24df148_Config config) {
    if (config.field_0_12 & 8) {
        u32 lfe = config.field_0_12 & 4 ? 3 : 2;
        for (u32 i = 0; i < lfe; i++)
            offsets[i] = i * frames;
        offsets[lfe] = (config.field_0_0 - 1) * frames;
        for (u32 i = lfe + 1; i < config.field_0_0; i++)
            offsets[i] = (i - 1) * frames;
    } else {
        for (u32 i = 0; i < config.field_0_0; i++)
            offsets[i] = i * frames;
    }
}

// 0x71003ca550: 16-bit samples
void Unk_3ca550(const f32* in, s16* out, u32 frames, Unk_24df148_Config config, f32 start, f32 end) {
    const u32 channels = config.field_0_0;
    u32* offsets = static_cast<u32*>(alloca(config.field_0_0 * sizeof(void*)));
    Unk_3ca550_Offsets(offsets, frames, config);
    f32 step = (end - start) / frames;
    for (size_t i = 0; i < frames; i++) {
        f32 gain = start * 32767.0f;
        for (size_t channel = 0; channel < channels; channel++) {
            *out = static_cast<s16>(
                UNK_MAX(UNK_MIN(gain * in[i + offsets[channel]], 32767.0f), -32768.0f));
            out++;
        }
        start += step;
    }
}

// 0x71003ca7d0
void Unk_3ca7d0(const f32* in, f32* out, u32 frames, Unk_24df148_Config config, f32 start, f32 end) {
    const u32 channels = config.field_0_0;
    u32* offsets = static_cast<u32*>(alloca(config.field_0_0 * sizeof(void*)));
    Unk_3ca550_Offsets(offsets, frames, config);
    f32 step = (end - start) / frames;
    for (size_t i = 0; i < frames; i++) {
        for (size_t channel = 0; channel < channels; channel++) {
            *out = in[i + offsets[channel]] * start;
            out++;
        }
        start += step;
    }
}

// 0x71003caa40: the same with `outChannels` channels in the result, the added
// ones silent
void Unk_3caa40(const f32* in, f32* out, u32 frames, Unk_24df148_Config config,
                Unk_24df148_Config outConfig, f32 start, f32 end) {
    const u32 channels = config.field_0_0;
    u32* offsets = static_cast<u32*>(alloca(config.field_0_0 * sizeof(void*)));
    Unk_3ca550_Offsets(offsets, frames, config);
    f32 step = (end - start) / frames;
    for (size_t i = 0; i < frames; i++) {
        size_t channel = 0;
        for (; channel < channels; channel++) {
            *out = in[i + offsets[channel]] * start;
            out++;
        }
        for (; channel < outConfig.field_0_0; channel++) {
            *out = 0.0f;
            out++;
        }
        start += step;
    }
}
