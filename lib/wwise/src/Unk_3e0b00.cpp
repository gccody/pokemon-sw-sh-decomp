// Scope: common
// The levels a sound's samples get from the objects that follow a source, and
// from the others (the list of Unk_379440.cpp). Written from the executable.
// Placeholder names.
#include <arm_neon.h>
#include "Unk_378d40.h"

// Samples.
struct Unk_3e0b00_Buffer {
    void* field_0;
    u32 field_8 : 8;  // the channels
    u32 field_9 : 24;
    u32 field_c;
    u16 field_10;  // the most frames: the distance between two channels
    u16 field_12;  // the frames

    f32* Channel(u32 i) const { return reinterpret_cast<f32*>(static_cast<u8*>(field_0) + sizeof(f32) * static_cast<size_t>(i) * field_10); }
};
PKMN_OFFSET_ASSERT(Unk_3e0b00_Buffer, field_12, 0x12);

// Two levels: what is added and the factor of a source's samples, or the first
// and the last level.
struct Unk_379820_Pair {
    f32 field_0;
    f32 field_4;
};

void Unk_379820(Unk_379440_T* self, const u64* mask, u32* following, u32* others);
void Unk_3798e0(Unk_379440_T* self, const u64* mask, Unk_379820_Pair* sourceValues,
                Unk_379820_Pair* values, void** sources, u32* sourceCount, u32* count);
f32 Unk_379a00(Unk_379440_T* self, const u64* mask);

// Which values: a bit for each kind.
struct Unk_3e0b00_Mask {
    Unk_3e0b00_Mask(u32 a, u32 b) : field_0((1ULL << a) | (1ULL << b)) {}

    u64 field_0;
};

struct Unk_3e0b00_Ctx {
    u8 _0[0x68];
    Unk_379440_T* field_68;
    u8 _70[0x1fb];
    struct __attribute__((packed)) {
        u64 field_26b_0 : 12;
        u64 field_26b_12 : 1;
        u64 field_26b_13 : 27;
    };
    u8 _270[0x48];
    s32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_3e0b00_Ctx, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3e0b00_Ctx, field_2b8, 0x2b8);

struct Unk_3e0b00_T {
    u8 _0[0x10];
    Unk_3e0b00_Ctx* field_10;

    void Unk_3e0d00(Unk_3e0b00_Buffer* buffer, const Unk_379820_Pair* sourceValues,
                    const Unk_379820_Pair* values, void* const* sources, u32 sourceCount,
                    u32 count);
    void Unk_3e0ae0(Unk_3e0b00_Buffer* buffer);
    void Unk_3e0b00(Unk_3e0b00_Buffer* buffer);
};
PKMN_OFFSET_ASSERT(Unk_3e0b00_T, field_10, 0x10);

// 0x71003e0ae0
void Unk_3e0b00_T::Unk_3e0ae0(Unk_3e0b00_Buffer* buffer) {
    if (buffer->field_0 != nullptr && field_10->field_68 != nullptr)
        Unk_3e0b00(buffer);
}

// 0x71003e0b00
void Unk_3e0b00_T::Unk_3e0b00(Unk_3e0b00_Buffer* buffer) {
    static const Unk_3e0b00_Mask mask(0, 7);
    Unk_3e0b00_Ctx* ctx = field_10;
    u32 sourceCount = 0;
    u32 count = 0;
    if (ctx->field_68 != nullptr)
        Unk_379820(ctx->field_68, &mask.field_0, &sourceCount, &count);
    if (sourceCount == 0 && count == 0)
        return;
    if (!field_10->field_26b_12 || field_10->field_2b8 != -1) {
        Unk_379820_Pair* sourceValues = static_cast<Unk_379820_Pair*>(__builtin_alloca(sourceCount * sizeof(Unk_379820_Pair)));
        Unk_379820_Pair* values = static_cast<Unk_379820_Pair*>(__builtin_alloca(count * sizeof(Unk_379820_Pair)));
        void** sources = static_cast<void**>(__builtin_alloca(sourceCount * sizeof(void*)));
        if (ctx->field_68 != nullptr)
            Unk_3798e0(ctx->field_68, &mask.field_0, sourceValues, values, sources, &sourceCount, &count);
        Unk_3e0d00(buffer, sourceValues, values, sources, sourceCount, count);
    } else {
        f32 level = ctx->field_68 != nullptr ? Unk_379a00(ctx->field_68, &mask.field_0) : 1.0f;
        Unk_379820_Pair value;
        value.field_0 = level;
        value.field_4 = level;
        Unk_3e0d00(buffer, nullptr, &value, nullptr, 0, 1);
    }
}

// The whole blocks of four samples; returns where they end.
static inline f32* Unk_3e0d00_LevelBlocks(f32* samples, f32 level, u32 frames) {
    if (frames < 4)
        return samples;
    u32 whole = frames & ~3u;
    f32* end = samples + whole;
    float32x4_t levels = vdupq_n_f32(level);
    if (whole != 0) {
        do {
            vst1q_f32(samples, vmulq_f32(vld1q_f32(samples), levels));
            samples += 4;
        } while (samples < end);
    }
    return samples;
}

static inline f32* Unk_3e0d00_RampBlocks(f32* samples, f32 from, f32 difference, u32 frames) {
    if (frames < 4)
        return samples;
    u32 whole = frames & ~3u;
    f32* end = samples + whole;
    f32 step = (1.0f / whole) * difference;
    f32 level = from;
    float32x4_t steps = vdupq_n_f32(step * 4.0f);
    float32x4_t levels = vdupq_n_f32(level);
    level += step;
    levels = vsetq_lane_f32(level, levels, 1);
    level += step;
    levels = vsetq_lane_f32(level, levels, 2);
    level += step;
    levels = vsetq_lane_f32(level, levels, 3);
    f32* at = samples;
    if (whole != 0) {
        do {
            vst1q_f32(at, vmulq_f32(vld1q_f32(at), levels));
            levels = vaddq_f32(levels, steps);
            at += 4;
        } while (at < end);
    }
    return at;
}

// One level for all the samples.
static inline void Unk_3e0d00_Level(f32* samples, f32 level, u32 frames) {
    f32* end = samples + frames;
    samples = Unk_3e0d00_LevelBlocks(samples, level, frames);
    while (samples < end)
        *samples++ *= level;
}

// From one level to another.
static inline void Unk_3e0d00_Ramp(f32* samples, f32 from, f32 to, u32 frames) {
    f32 difference = to - from;
    f32 step = (1.0f / frames) * difference;
    f32* end = samples + frames;
    samples = Unk_3e0d00_RampBlocks(samples, from, difference, frames);
    while (samples < end) {
        *samples++ *= from;
        from += step;
    }
}

// 0x71003e0d00: with the samples of each source, then with each level
void Unk_3e0b00_T::Unk_3e0d00(Unk_3e0b00_Buffer* buffer, const Unk_379820_Pair* sourceValues,
                              const Unk_379820_Pair* values, void* const* sources,
                              u32 sourceCount, u32 count) {
    for (u32 i = 0; i < sourceCount; i++) {
        float32x4_t base = vdupq_n_f32(sourceValues[i].field_0);
        float32x4_t factor = vdupq_n_f32(sourceValues[i].field_4);
        if (buffer->field_8 != 0) {
            const float32x4_t* from = static_cast<const float32x4_t*>(sources[i]);
            for (u32 c = 0; c < buffer->field_8; c++) {
                const float32x4_t* source = from;
                float32x4_t* samples = reinterpret_cast<float32x4_t*>(buffer->Channel(c));
                float32x4_t* end = samples + static_cast<u32>(buffer->field_10 * sizeof(f32) / sizeof(float32x4_t));
                while (samples < end) {
                    *samples = vmulq_f32(vmlaq_f32(base, *source, factor), *samples);
                    source++;
                    samples++;
                }
            }
        }
    }
    for (u32 i = 0; i < count; i++) {
        f32 to = values[i].field_4;
        u32 channels = buffer->field_8;
        f32 from = values[i].field_0;
        u32 frames = buffer->field_12;
        if (to == from) {
            if (channels != 0 && from != 1.0f) {
                for (u32 c = 0; c < channels; c++)
                    Unk_3e0d00_Level(buffer->Channel(c), from, frames);
            }
        } else {
            for (u32 c = 0; c < channels; c++)
                Unk_3e0d00_Ramp(buffer->Channel(c), from, to, frames);
        }
    }
}
