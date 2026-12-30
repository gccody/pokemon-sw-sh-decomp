// Scope: common
// Wwise: resamplers: they read samples at another rate, with a straight line
// between two of them. Placeholder names.
#include <string.h>
#include <types.h>

struct Unk_3d7760_Buffer {
    void* field_0;
    u32 field_8 : 8;  // the channels
    u32 field_8_8 : 4;
    u32 field_8_12 : 20;  // which channels, when field_8_8 is 1
    u32 field_c;
    u16 field_10;  // the most frames: the distance between two channels
    u16 field_12;  // the frames

    f32* Unk_Channel(u32 i) { return reinterpret_cast<f32*>(static_cast<u8*>(field_0) + i * sizeof(f32) * field_10); }
};
PKMN_OFFSET_ASSERT(Unk_3d7760_Buffer, field_12, 0x12);
struct Unk_3d7760_State {
    u8 _0[0x20];
    void* field_20;  // the last sample of each channel
    u32 field_28;    // the frames read
    u32 field_2c;    // the frames written
    u32 field_30;    // where between two samples, 16.16
    u32 field_34;    // how far it goes each frame
    u32 field_38;    // what field_34 becomes
    u32 field_3c;    // how much of that change was done, of 0x400
    u32 field_40;    // how much of it a frame does
};
PKMN_OFFSET_ASSERT(Unk_3d7760_State, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3d7760_State, field_40, 0x40);

static inline u32 Unk_3d7760_Min(u32 a, u32 b) { return a < b ? a : b; }
// Counts the frames: 0x2d when all were written, else 0x2b.
static inline u32 Unk_3d7760_End(Unk_3d7760_Buffer* out, Unk_3d7760_State* state, u32 left, u32 used, u32 done, bool more) {
    out->field_12 = state->field_2c + done;
    if (more) {
        state->field_28 += used;
    } else {
        state->field_28 = 0;
    }
    if (done == left) {
        return 0x2d;
    }
    state->field_2c += done;
    return 0x2b;
}

// Floats, one channel.
// 0x71003d81b0
u32 Unk_3d81b0(Unk_3d7760_Buffer* in, Unk_3d7760_Buffer* out, u32 count, Unk_3d7760_State* state) {
    u32 position = state->field_30;
    u32 left = count - state->field_2c;
    u32 frames = in->field_12;
    u32 step = state->field_34;
    u32 first = Unk_3d7760_Min(left, (0x10000 - position + (step - 1)) / step);
    f32* source = static_cast<f32*>(in->field_0) + state->field_28 - 1;
    f32* dest = static_cast<f32*>(out->field_0) + state->field_2c;
    u32 fraction = position & 0xffff;
    if (first != 0) {
        f32 last = *static_cast<f32*>(state->field_20);
        for (u32 i = first; i != 0;) {
            --i;
            *dest = last + (source[1] - last) * (fraction * (1.0f / 65536.0f));
            position += step;
            fraction = position & 0xffff;
            ++dest;
        }
    }
    u32 second = Unk_3d7760_Min(left - first, ((frames << 16) + (step - 1) - position) / step);
    u32 index = position >> 16;
    for (u32 i = second; i != 0;) {
        --i;
        f32 a = source[index];
        *dest = a + (source[index + 1] - a) * (fraction * (1.0f / 65536.0f));
        position += step;
        fraction = position & 0xffff;
        index = position >> 16;
        ++dest;
    }
    u32 used = Unk_3d7760_Min(index, frames);
    if (used != 0) {
        *static_cast<f32*>(state->field_20) = source[used];
    }
    state->field_30 = position - (used << 16);
    in->field_12 -= used;
    return Unk_3d7760_End(out, state, left, used, first + second, index < frames);
}

// Floats, two channels.
// 0x71003d8320
u32 Unk_3d8320(Unk_3d7760_Buffer* in, Unk_3d7760_Buffer* out, u32 count, Unk_3d7760_State* state) {
    u32 position = state->field_30;
    u32 frames = in->field_12;
    u32 left = count - state->field_2c;
    u32 step = state->field_34;
    u32 first = Unk_3d7760_Min(left, (0x10000 - position + (step - 1)) / step);
    u32 stride = in->field_10;
    u32 outStride = out->field_10;
    f32* source = static_cast<f32*>(in->field_0) + state->field_28 - 1;
    f32* dest = static_cast<f32*>(out->field_0) + state->field_2c;
    u32 fraction = position & 0xffff;
    if (first != 0) {
        f32 last0 = static_cast<f32*>(state->field_20)[0];
        f32 last1 = static_cast<f32*>(state->field_20)[1];
        for (u32 i = first; i != 0;) {
--i;
f32 d0 = source[1] - last0;
f32 t = fraction * (1.0f / 65536.0f);
f32 d1 = source[stride + 1] - last1;
f32 v0 = last0 + d0 * t;
dest[0] = v0;
f32 v1 = d1 * t + last1;
dest[outStride] = v1;
position += step;
fraction = position & 0xffff;
++dest;
        }
    }
    u32 second = Unk_3d7760_Min(left - first, ((frames << 16) + (step - 1) - position) / step);
    u32 index = position >> 16;
    for (u32 i = second; i != 0;) {
--i;
f32 a = source[index];
u32 other = stride + index;
u32 next = index + 1;
f32 b = source[other];
f32 a1 = source[next];
f32 b1 = source[other + 1];
f32 t = fraction * (1.0f / 65536.0f);
f32 d0 = a1 - a;
f32 d1 = b1 - b;
f32 v0 = a + d0 * t;
f32 v1 = b + d1 * t;
position += step;
index = position >> 16;
dest[0] = v0;
dest[outStride] = v1;
++dest;
fraction = static_cast<u16>(position);
    }
    u32 used = Unk_3d7760_Min(index, frames);
    if (used != 0) {
        static_cast<f32*>(state->field_20)[0] = source[used];
        static_cast<f32*>(state->field_20)[1] = source[used + stride];
    }
    state->field_30 = position - (used << 16);
    in->field_12 -= used;
    return Unk_3d7760_End(out, state, left, used, first + second, index < frames);
}

// Those below change the rate as they go: from field_34 to field_38 in 0x400
// parts. Here 16-bit samples, one channel.
// 0x71003d84e0
u32 Unk_3d84e0(Unk_3d7760_Buffer* in, Unk_3d7760_Buffer* out, u32 count, Unk_3d7760_State* state) {
u32 frames = in->field_12;
u32 read = state->field_28;
u32 written = state->field_2c;
u32 left = count - written;
u32 target = state->field_38;
s16* inData = static_cast<s16*>(in->field_0);
u32 pitch = state->field_34;
s16* source = inData + read - 1;
u32 increment = state->field_40;
f32* outData = static_cast<f32*>(out->field_0);
f32* dest = outData + written;
f32* end = dest + left;
u32 step = pitch << 10;
f32* to = dest;
s32 delta = target - pitch;
u32 n = Unk_3d7760_Min(left, (0x400 - state->field_3c) / increment);
u32 ramp = state->field_3c;
u32 position = state->field_30;
u32 fraction = position & 0xffff;
u32 index = position >> 16;
    if (n != 0 && index == 0) {
        s32 last = *static_cast<s16*>(state->field_20);
        do {
--n;
ramp += increment;
s32 d0 = source[1] - last;
s32 v0 = last * 0x10000 + d0 * fraction;
*to = v0 * (1.0f / 2147483648.0f);
++to;
position += (step + ramp * delta) >> 10;
index = position >> 16;
fraction = position & 0xffff;

} while (n != 0 && index == 0);
    }
    u32 lastIndex = frames - 1;
u32 whole = (0x400 - ramp) / increment;
u32 room = end - to;
n = whole > room ? room : whole;
    while (index <= lastIndex && n != 0) {
s32 a = source[index];
s32 a1 = source[index + 1];
s32 d0 = a1 - a;
s32 v0 = a * 0x10000 + d0 * fraction;
*to = v0 * (1.0f / 2147483648.0f);
ramp += increment;
position += (step + ramp * delta) >> 10;
index = position >> 16;
--n;
++to;
fraction = position & 0xffff;
    }
    state->field_3c = ramp;
u32 used = Unk_3d7760_Min(index, frames);
    if (used != 0) {
        *static_cast<s16*>(state->field_20) = source[used];
    }
    u32 done = to - dest;
    state->field_30 = position - (used << 16);
    in->field_12 -= used;
    return Unk_3d7760_End(out, state, left, used, done, index < frames);
}

// Floats, one channel.
// 0x71003d8940
u32 Unk_3d8940(Unk_3d7760_Buffer* in, Unk_3d7760_Buffer* out, u32 count, Unk_3d7760_State* state) {
u32 frames = in->field_12;
u32 read = state->field_28;
u32 written = state->field_2c;
u32 left = count - written;
u32 target = state->field_38;
f32* inData = static_cast<f32*>(in->field_0);
u32 pitch = state->field_34;
f32* source = inData + read - 1;
u32 increment = state->field_40;
f32* outData = static_cast<f32*>(out->field_0);
f32* dest = outData + written;
f32* end = dest + left;
u32 step = pitch << 10;
f32* to = dest;
s32 delta = target - pitch;
u32 n = Unk_3d7760_Min(left, (0x400 - state->field_3c) / increment);
u32 ramp = state->field_3c;
u32 position = state->field_30;
u32 fraction = position & 0xffff;
u32 index = position >> 16;
if (n != 0 && index == 0) {
        f32 last = *static_cast<f32*>(state->field_20);
        do {
f32 t = fraction * (1.0f / 65536.0f);
ramp += increment;
--n;
position += (step + ramp * delta) >> 10;
f32 d0 = source[1] - last;
f32 v0 = last + d0 * t;
index = position >> 16;
*to++ = v0;
fraction = position & 0xffff;

} while (n != 0 && index == 0);
    }
    u32 lastIndex = frames - 1;
u32 whole = (0x400 - ramp) / increment;
u32 room = end - to;
n = whole > room ? room : whole;
    while (index <= lastIndex && n != 0) {
f32 t = fraction * (1.0f / 65536.0f);
f32 a1 = source[index + 1];
f32 a = source[index];
f32 d0 = a1 - a;
f32 v0 = a + d0 * t;
--n;
*to++ = v0;
ramp += increment;
position += (step + ramp * delta) >> 10;
index = position >> 16;
fraction = position & 0xffff;
    }
    state->field_3c = ramp;
u32 used = Unk_3d7760_Min(index, frames);
    if (used != 0) {
        *static_cast<f32*>(state->field_20) = source[used];
    }
    u32 done = to - dest;
    state->field_30 = position - (used << 16);
    in->field_12 -= used;
    return Unk_3d7760_End(out, state, left, used, done, index < frames);
}

// Floats, any channels, at the rate they have: copied.
// 0x71003d8d60
u32 Unk_3d8d60(Unk_3d7760_Buffer* in, Unk_3d7760_Buffer* out, u32 count, Unk_3d7760_State* state) {
    u32 frames = in->field_12;
    u32 left = count - state->field_2c;
    u32 done = Unk_3d7760_Min(left, frames);
    u32 channels = in->field_8;
    for (u32 i = 0; i < channels; i++) {
        f32* source = in->Unk_Channel(i) + state->field_28;
        f32* dest = out->Unk_Channel(i) + state->field_2c;
        memcpy(dest, source, done * sizeof(f32));
        static_cast<f32*>(state->field_20)[i] = source[static_cast<s32>(done - 1)];
    }
    in->field_12 -= done;
    out->field_12 = state->field_2c + done;
    state->field_30 = 0x10000;
    if (done < frames)
        state->field_28 += done;
    else
        state->field_28 = 0;
    if (done == left)
        return 0x2d;
    state->field_2c += done;
    return 0x2b;
}

// Floats, any channels, one after the other. The rate changes here too.
// 0x71003d9e70
u32 Unk_3d9e70(Unk_3d7760_Buffer* in, Unk_3d7760_Buffer* out, u32 count, Unk_3d7760_State* state) {
    u32 left = count - state->field_2c;
    u32 first = state->field_30;
    u32 frames = in->field_12;
    u32 channels = in->field_8;
    u32 pitch = state->field_34;
    s32 delta = state->field_38 - pitch;
    u32 step = pitch << 10;
    u32 increment = state->field_40;
    u32 position;
    f32* dest;
    u32 index;
    u32 fraction;
    u32 n;
    f32* to;
    u32 ramp;
    f32* source;
    f32* end;
    u32 c = 0;
    do {
        position = first;
        index = position >> 16;
        ramp = state->field_3c;
        source = in->Unk_Channel(c) + state->field_28 - 1;
        dest = out->Unk_Channel(c) + state->field_2c;
        to = dest;
        end = dest + left;
        fraction = position & 0xffff;
        n = Unk_3d7760_Min(left, (0x400 - ramp) / increment);
        f32 last = *reinterpret_cast<f32*>(static_cast<u8*>(state->field_20) + c * sizeof(f32));
        while (n != 0 && index == 0) {
            --n;
            *to++ = last + (source[1] - last) * (fraction * (1.0f / 65536.0f));
            ramp += increment;
            position += (step + ramp * delta) >> 10;
            index = position >> 16;
            fraction = position & 0xffff;
        }
        u32 whole = (0x400 - ramp) / increment;
        u32 room = end - to;
        u32 lastIndex = frames - 1;
        n = whole > room ? room : whole;
        while (index <= lastIndex && n != 0) {
            --n;
            *to++ = source[index] + (source[index + 1] - source[index]) * (fraction * (1.0f / 65536.0f));
            ramp += increment;
            position += (step + ramp * delta) >> 10;
            index = position >> 16;
            fraction = position & 0xffff;
        }
    } while (++c < channels);
    state->field_3c = ramp;
    u32 reached = position >> 16;
    u32 used = Unk_3d7760_Min(reached, frames);
    if (used != 0) {
        for (u32 i = 0; i < channels; i++) {
            f32* source = in->Unk_Channel(i) + state->field_28 - 1;
            static_cast<f32*>(state->field_20)[i] = source[used];
        }
    }
    u32 done = to - dest;
    state->field_30 = position - (used << 16);
    in->field_12 -= used;
    return Unk_3d7760_End(out, state, left, used, done, reached < frames);
}
