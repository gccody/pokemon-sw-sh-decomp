// Scope: common
//
// Filters over a delay line: a plain delay and an all-pass.
// Placeholder names.
#include <arm_neon.h>
#include <types.h>

struct Unk_32b160_Self {
    u32 field_0;  // the length of the line
    f32* field_8;
    u32 field_10;  // where it is
};

struct Unk_32ac70_Self {
    u32 field_0;  // the length of the line
    f32* field_8;
    u32 field_10;  // where it is
    f32 field_14;  // the gain
};
PKMN_OFFSET_ASSERT(Unk_32ac70_Self, field_14, 0x14);

static inline u32 Unk_32b160_Min(u32 a, u32 b) {
    return a < b ? a : b;
}

// 0x710032ac70: the line holds what went in and what came out, a pair for each sample
void Unk_32ac70(Unk_32ac70_Self* self, void* data, u32 count) {
    f32* line = self->field_8 + self->field_10 * 2;
    f32* samples = static_cast<f32*>(data);
    u32 left = self->field_0 - self->field_10;
    if (count < left) {
        for (u32 i = 0; i < count; ++i) {
            f32 in = *samples;
            f32 lastIn = line[0];
            f32 lastOut = line[1];
            *line++ = in;
            f32 out = lastIn + self->field_14 * (in - lastOut);
            *line++ = out;
            *samples++ = out;
        }
        self->field_10 += count;
        return;
    }
    do {
        u32 part = Unk_32b160_Min(count, left);
        for (u32 i = 0; i < part; ++i) {
            f32 in = *samples;
            f32 lastIn = line[0];
            f32 lastOut = line[1];
            *line++ = in;
            f32 out = lastIn + self->field_14 * (in - lastOut);
            *line++ = out;
            *samples++ = out;
        }
        self->field_10 += part;
        if (self->field_10 == self->field_0) {
            self->field_10 = 0;
            line = self->field_8;
        }
        count -= part;
        left = self->field_0 - self->field_10;
    } while (count != 0);
}

// 0x710032b160: swaps the samples with those of the line
void Unk_32b160(Unk_32b160_Self* self, void* data, u32 count) {
    f32* line = self->field_8 + self->field_10;
    f32* samples = static_cast<f32*>(data);
    while (count != 0) {
        u32 part = Unk_32b160_Min(count, self->field_0 - self->field_10);
        u32 fours = part / 4;
        u32 rest = part % 4;
        for (u32 i = 0; i < fours; ++i) {
            float32x4_t out = vld1q_f32(line);
            float32x4_t in = vld1q_f32(samples);
            vst1q_f32(line, in);
            line += 4;
            vst1q_f32(samples, out);
            samples += 4;
        }
        for (u32 i = 0; i < rest; ++i) {
            f32 out = *line;
            *line++ = *samples;
            *samples++ = out;
        }
        self->field_10 += part;
        if (self->field_10 == self->field_0) {
            self->field_10 = 0;
            line = self->field_8;
        }
        count -= part;
    }
}

// 0x710032b2d0: the plain delay with the output apart from the input.
void Unk_32b2d0(Unk_32b160_Self* self, const f32* samples, f32* dest, u32 count) {
    f32* line = self->field_8 + self->field_10;
    const f32* from = samples;
    f32* to = dest;
    while (count != 0) {
        u32 part = Unk_32b160_Min(count, self->field_0 - self->field_10);
        u32 fours = part / 4;
        u32 rest = part % 4;
        for (u32 i = 0; i < fours; ++i) {
            float32x4_t out = vld1q_f32(line);
            float32x4_t in = vld1q_f32(from);
            vst1q_f32(line, in);
            vst1q_f32(to, out);
            line += 4;
            from += 4;
            to += 4;
        }
        for (u32 i = 0; i < rest; ++i) {
            f32 out = *line;
            *line++ = *from++;
            *to++ = out;
        }
        self->field_10 += part;
        if (self->field_10 == self->field_0) {
            self->field_10 = 0;
            line = self->field_8;
        }
        count -= part;
    }
}
