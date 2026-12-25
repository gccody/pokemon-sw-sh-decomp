// Scope: common
// Curves of three floats: keys with a time each, and what lies between two of
// them.
#include <arm_neon.h>
#include <math.h>
#include <types.h>

struct Unk_17cc980_Vec3 {
    Unk_17cc980_Vec3& operator=(const Unk_17cc980_Vec3& other) {
        field_0 = other.field_0;
        field_4 = other.field_4;
        field_8 = other.field_8;
        return *this;
    }

    f32 field_0;
    f32 field_4;
    f32 field_8;
};

struct Unk_17cc980_Key {
    Unk_17cc980_Vec3 field_0;
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_17cc980_Key, 0x10);

struct Unk_17cc980_Curve {
    u8 field_0;
    u8 field_1;
    u8 _2[2];
    s32 field_4;
    u32 field_8;
    Unk_17cc980_Key field_c[1];
};
PKMN_OFFSET_ASSERT(Unk_17cc980_Curve, field_c, 0xc);

static inline float32x4_t Unk_17cc980_Load(const Unk_17cc980_Vec3& v) {
    return vcombine_f32(vld1_f32(&v.field_0),
                        vcreate_f32(static_cast<u64>(*reinterpret_cast<const u32*>(&v.field_8))));
}

static inline void Unk_17cc980_Store(Unk_17cc980_Vec3* out, float32x4_t v) {
    vst1_f32(&out->field_0, vget_low_f32(v));
    vst1q_lane_f32(&out->field_8, v, 2);
}

// 0x71017cc980
void Unk_17cc980(Unk_17cc980_Vec3* out, bool* ended, const Unk_17cc980_Curve* curve, f32 time) {
    s32 count = curve->field_4;
    const Unk_17cc980_Vec3& last = curve->field_c[count - 1].field_0;
    f32 duration = curve->field_c[count - 1].field_c;
    if (count == 0) {
        return;
    }
    if (count != 1) {
        if (curve->field_1 != 0) {
            time = fmodf(time, duration);
        }
        if (!(time < curve->field_c[0].field_c)) {
            if (curve->field_c[count - 1].field_c <= time) {
                *out = last;
                *ended = true;
                return;
            }
            f32 end = curve->field_c[0].field_c;
            f32 start;
            s32 i = -1;
            do {
                if (++i >= count) {
                    return;
                }
                start = end;
                end = curve->field_c[i + 1].field_c;
            } while (!(start <= time && time < end));
            f32 length = end - start;
            float32x4_t a = Unk_17cc980_Load(curve->field_c[i].field_0);
            Unk_17cc980_Store(out, a + (Unk_17cc980_Load(curve->field_c[i + 1].field_0) - a) * vdupq_n_f32((time - start) / length));
            return;
        }
    }
    *out = curve->field_c[0].field_0;
}
