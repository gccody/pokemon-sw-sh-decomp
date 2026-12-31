// Scope: common
// The directions that a sound's spread is sampled in: on a circle, or on
// rings above the listener with eight each. Placeholder names.
#include <math.h>

#include "Unk_37df50.h"

static const f32 Unk_Pi = 3.14159265f;

// 0x71003a8700
u32 Unk_3a8700(Unk_37df50_Key key, Unk_37df50_Values* values, f32 angle) {
    u32 channels = key.field_0 & 0x7fffffff;
    f32 step = Unk_Pi / static_cast<s32>(channels);
    u32 count = static_cast<u32>(angle * step + 1.01f);
    if (!(key.field_0 >> 31)) {
        count += count % 4 != 0 ? 4 - count % 4 : 0;
        if (!values->Resize(count))
            return 2;
        f32 half = step / count;
        f32 turn = half * count;
        u32 i = 0;
        Unk_37df50_Value* value = values->field_0;
        do {
            f32* v = value->field_0_f;
            v[0] = sinf(-turn);
            v[1] = 0.0f;
            v[2] = cosf(turn);
            v[3] = 0.0f;
            turn -= half * 2.0f;
            value++;
        } while (++i < count);
    } else {
        count += count % 2;
        if (!values->Resize(count * 8))
            return 2;
        f32 low = cosf(step);
        f32 height = (1.0f - low) / count;
        f32 z = low + height * 0.5f;
        Unk_37df50_Value* value = values->field_0;
        for (u32 i = 0; i < count; i++) {
            f32 radius = sqrtf(1.0f - z * z);
            f32 turn = 0.0f;
            for (u32 j = 0; j < 8; j++) {
                f32* v = value->field_0_f;
                v[0] = radius * cosf(turn);
                v[1] = radius * sinf(turn);
                v[2] = z;
                v[3] = 0.0f;
                value++;
                turn += Unk_Pi / 4.0f;
            }
            z += height;
        }
    }
    return 1;
}
