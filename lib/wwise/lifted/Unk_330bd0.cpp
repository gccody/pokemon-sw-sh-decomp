// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline f32 Unk_FromBits(u32 bits) {
    union { u32 bits; f32 value; } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union { u64 bits; f64 value; } u = {bits};
    return u.value;
}
extern "C" float powf(float, float);
extern s32 Unk_237e830;
extern f32 Unk_2384978;
extern f32 Unk_238497c;

// 0x7100330bd0
u32 Unk_330bd0(u32 a0, f32 a1, f64 a2) {
    if (!(a1 >= -96.3f)) {
        return 0x1f;
    }
    if (a1 > 0.0f) {
        return 0x1f;
    }
    if (Unk_237e830 >= static_cast<s32>(a0)) {
        Unk_237e830 = a0;
        f32 v0 = a1 * 0.05f;
        f32 r0 = powf(1e+01f, v0);
        f32 v1;
        if (!(v0 >= -37.0f)) {
            v1 = 0.0f;
        } else {
            u32 v2 = static_cast<u32>(a1 * 1393317.6f + 1.0653532e+09f);
            u32 v3 = v2 & 0xff800000;
            f32 v4 = Unk_FromBits(0x3f800000 | v2 & 0x7fffff);
            v1 = ((v4 * 0.32518977f + 0.020805772f) * v4 + 0.65304345f) * Unk_FromBits(v3);
        }
        Unk_2384978 = r0 > v1 ? r0 : v1;
        Unk_238497c = a1;
    }
    return 1;
}
