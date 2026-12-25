// Scope: common
// Gains made into amplitudes whose squares add up to 1. Placeholder names.
#include <math.h>
#include <types.h>

void Unk_3c1560(void* self, u32 count, void* gains, f32 a3, f32 a4);

// 0x71003c1450
void Unk_3c1450(void* self, u32 count, void* gains, f32 a3, f32 a4) {
    f32* v = static_cast<f32*>(gains);
    Unk_3c1560(self, count, gains, a3, a4);
    if (count == 0)
        return;
    f32 sum = 0.0f;
    for (u32 i = 0; i < count; i++)
        sum += v[i];
    if (sum == 0.0f)
        sum += 1.0f;
    f32 scale = 1.0f / sum;
    for (u32 i = 0; i < count; i++)
        v[i] = sqrtf(v[i] * scale);
}
