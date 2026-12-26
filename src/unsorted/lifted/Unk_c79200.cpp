// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>
#include <new>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_c79200_Self {
    u64 _0[0x165];
    void* field_b28;
    void* field_b30;
};
PKMN_OFFSET_ASSERT(Unk_c79200_Self, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_c79200_Self, field_b30, 0xb30);

// 0x7100c79200
void Unk_c79200(void* a0, void* a1) {
    Unk_c79200_Self* self = static_cast<Unk_c79200_Self*>(a0);
    void* p0 = self->field_b30;
    void* p1 = self->field_b28;
    if (p0 == p1) {
        return;
    }
    u64 v0 = 0;
    void* p2 = p1;
    u64 v1 = 0;
    void* p3;
    do {
        Unk_Invoke<void>(a1, static_cast<u32>(v0),
                         *reinterpret_cast<u64*>(static_cast<u8*>(p2) + v1));
        p3 = self->field_b30;
        void* p4 = self->field_b28;
        u64 v2 = v1 + 0x10;
        v0 = v0 + 1;
        p2 = p4;
        v1 = v2;
    } while (static_cast<u64>(
                 static_cast<s64>(reinterpret_cast<u64>(p3) - reinterpret_cast<u64>(p2)) >> 4) >
             v0);
}

// 0x7100c81620
bool Unk_c81620(void* a0, void* a1, u32 a2) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    if (!(static_cast<s32>(a2) <= 2)) {
        u32 v0 = a2;
        u64 v1 = static_cast<u64>(v0) - 1;
        u32 v3 = 0;
        u64 v2 = 0;
        do {
            float32x4_t v4 = static_cast<float32x4_t*>(a1)[v1 == v2 ? 0 : v2 + 1 & 0xffffffff] -
                             static_cast<float32x4_t*>(a1)[v2];
            float32x4_t v5 = Unk_Get(*self) - static_cast<float32x4_t*>(a1)[v2];
            s32 v6 = -1;
            u32 v7 = (!(vgetq_lane_f32(v4, 0) * vgetq_lane_f32(v5, 2) -
                            vgetq_lane_f32(v4, 2) * vgetq_lane_f32(v5, 0) >=
                        0.0f)
                          ? v6
                          : 1) +
                     v3;
            v2 = v2 + 1;
            v3 = v7;
        } while (v0 != v2);
        return (static_cast<s32>(v3) < 0 ? -v3 : v3) == a2;
    }
    return false;
}
