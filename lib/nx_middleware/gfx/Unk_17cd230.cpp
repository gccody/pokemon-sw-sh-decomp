// Scope: common
// NintendoWare_Vfx 7.3.2: the value of a row of keys at a particle's age. Placeholder names.
#include "Unk_17cd230.h"

#include <math.h>

static inline float32x4_t Unk_17cd230_Load(const Unk_17cd230_Vec3& v) {
    return vcombine_f32(vld1_f32(&v.x), vcreate_f32(static_cast<u64>(*reinterpret_cast<const u32*>(&v.z))));
}

static inline void Unk_17cd230_Store(Unk_17cd230_Vec3* out, float32x4_t v) {
    vst1_f32(&out->x, vget_low_f32(v));
    vst1q_lane_f32(&out->z, v, 2);
}

static inline void Unk_17cd230_Copy(Unk_17cd230_Vec3* out, const Unk_17cd230_Vec3& v) {
    out->x = v.x;
    out->y = v.y;
    out->z = v.z;
}

// The value of a row of keys.
// 0x71017cd3e0
void Unk_17cd3e0(Unk_17cd230_Calculator, Unk_17cd230_Vec3* out, const Unk_17cd230_Key* keys, s32 count, f32 random, f32 time, f32 length,
                 f32 randomRate, f32 life) {
    if (count == 0) {
        out->x = 1.0f;
        out->y = 1.0f;
        out->z = 1.0f;
        return;
    }
    if (count != 1) {
        const Unk_17cd230_Key& last = keys[count - 1];
        f32 at;
        if (length > 0.0f) {
            at = fmodf(random * randomRate * length + time, length) / length;
        } else {
            at = time / life;
        }
        if (last.time <= at) {
            Unk_17cd230_Copy(out, last.value);
            return;
        }
        if (!(at < keys[0].time)) {
            for (s32 i = 0; i < count; i++) {
                f32 start = keys[i].time;
                f32 end = keys[i + 1].time;
                if (start <= at && at < end) {
                    float32x4_t a = Unk_17cd230_Load(keys[i].value);
                    float32x4_t b = Unk_17cd230_Load(keys[i + 1].value);
                    f32 span = end - start;
                    Unk_17cd230_Store(out, a + (b - a) * vdupq_n_f32((at - start) / span));
                    return;
                }
            }
            out->x = 0.0f;
            out->y = 0.0f;
            out->z = 0.0f;
            return;
        }
    }
    Unk_17cd230_Copy(out, keys[0].value);
}


// The value of a table of keys at a time that comes from the particle's age, or from its own clock when the table loops.
// 0x71017cd230
void Unk_17cd230(Unk_17cd230_Calculator, Unk_17cd230_Vec3* out, const Unk_17cd230_Particles* particles,
                 const Unk_17cd230_Table* table, s32 index, f32 time) {
    s32 count = table->count;
    if (count == 0) {
        *out = Unk_17cd230_Vec3();
        return;
    }
    if (count == 1) {
        Unk_17cd230_Copy(out, table->keys[0].value);
        return;
    }
    f32 at;
    s32 last = count - 1;
    if (table->looped) {
        f32 length = static_cast<f32>(table->length);
        f32 rate = static_cast<f32>(table->randomRate);
        at = fmodf(particles->state.random[index].x * rate * length + time, length) / static_cast<f32>(table->length);
    } else {
        at = time / static_cast<f32>(particles->settings->life);
    }
    if (table->keys[last].time <= at) {
        Unk_17cd230_Copy(out, table->keys[last].value);
        return;
    }
    if (at < table->keys[0].time) {
        Unk_17cd230_Copy(out, table->keys[0].value);
        return;
    }
    for (s32 i = 0; i < table->count; i++) {
        f32 start = table->keys[i].time;
        f32 end = table->keys[i + 1].time;
        if (start <= at && at < end) {
            float32x4_t a = Unk_17cd230_Load(table->keys[i].value);
            float32x4_t b = Unk_17cd230_Load(table->keys[i + 1].value);
            f32 span = end - start;
            Unk_17cd230_Store(out, a + (b - a) * vdupq_n_f32((at - start) / span));
            return;
        }
    }
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
}
