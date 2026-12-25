// Scope: common
//
// The value of an animation curve whose keys have slopes.
// Placeholder names.
#include <types.h>

struct Unk_17b9190_Key {
    f32 field_0;  // the frame
    f32 field_4;  // the value
    f32 field_8;  // the slope
};

// 0x71017b9190
f32 Unk_17b9190(void* a0, u32 a1, f32 frame) {
    const Unk_17b9190_Key* keys = static_cast<const Unk_17b9190_Key*>(a0);
    s32 count = static_cast<s32>(a1);
    if (count == 1 || frame <= keys[0].field_0)
        return keys[0].field_4;
    if (keys[count - 1].field_0 <= frame)
        return keys[count - 1].field_4;

    s32 low = 0;
    s32 high = count - 1;
    while (low != high - 1 && low != high) {
        s32 middle = (low + high) / 2;
        if (frame <= keys[middle].field_0)
            high = middle;
        else
            low = middle;
    }

    const u32 left = low;
    const u32 right = high;
    const f32 end = keys[right].field_0;
    const f32 rest = frame - end;
    if (-0.001f < rest && rest < 0.001f) {
        // Two keys on one frame: the later one counts.
        if (right < static_cast<u32>(count - 1) && end == keys[right + 1].field_0)
            return keys[right + 1].field_4;
        return keys[right].field_4;
    }

    const Unk_17b9190_Key& a = keys[left];
    const Unk_17b9190_Key& b = keys[right];
    const f32 v0 = a.field_4;
    const f32 v1 = b.field_4;
    const f32 s0 = a.field_8;
    const f32 s1 = b.field_8;
    f32 t = frame - a.field_0;
    f32 inv = 1.0f / (end - a.field_0);
    f32 t2 = t * t * inv;
    f32 t2p = inv * t2;
    f32 t3 = t * t2p;
    f32 threeT2 = t2p * 3.0f;
    f32 twoT3 = inv * t3 * 2.0f;
    return v0 * (twoT3 - threeT2 + 1.0f) + v1 * (threeT2 - twoT3) +
           s0 * (t + (t3 - t2 * 2.0f)) + s1 * (t3 - t2);
}
