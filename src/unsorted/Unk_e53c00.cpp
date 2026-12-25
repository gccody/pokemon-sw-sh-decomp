// The sort in 0x7100e4c670 (not written yet) and the pieces of std::sort it uses.
// Scope: common

#include <types.h>
#include <algorithm>

#include "gflib3/Unk_VectorMath.h"

struct Unk_1076260;
struct Unk_1078410;

struct Unk_e4cc60_Result {
    u8 field_0[0xb0];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e4cc60_Result, field_b0, 0xb0);

Unk_e4cc60_Result* Unk_e4cc60(void*);
u8* Unk_1078410_getFielde0Ptr(Unk_1078410*);
void* Unk_1076260_getField10Ptr(Unk_1076260*);
float32x4_t Unk_10759a0(void*);

namespace {

struct Object {
    u8 field_0[0x260];
    u8 field_260[0x10];

    float32x4_t Unk_Position() {
        if (Unk_e4cc60_Result* found = Unk_e4cc60(field_260))
            return found->field_b0;
        return Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(
            Unk_1078410_getFielde0Ptr(reinterpret_cast<Unk_1078410*>(this)) + 0x10)));
    }
};
PKMN_OFFSET_ASSERT(Object, field_260, 0x260);

// The point on the ground plane
inline float32x4_t Flat(float32x4_t v) {
    float32x2_t x = {v[0], 0.0f};
    float32x2_t z = {v[2], 0.0f};
    return vcombine_f32(x, z);
}

inline f32 SquaredDistance(float32x4_t a, float32x4_t b) {
    return Unk_Sum(vmulq_f32(a - b, a - b));
}

}  // namespace

// Part of 0x7100e4c670: the objects nearest to a point first.
// 0x7100e53c00, 0x7100e54a70, 0x7100e54eb0, 0x7100e551e0, 0x7100e55600: std::sort
void Unk_e4c670_Sort(void** begin, void** end, const float32x4_t& point) {
    std::sort(reinterpret_cast<Object**>(begin), reinterpret_cast<Object**>(end),
              [&point](Object* a, Object* b) {
                  float32x4_t position_a = a->Unk_Position();
                  float32x4_t position_b = b->Unk_Position();
                  return SquaredDistance(Flat(point), Flat(position_a)) <
                         SquaredDistance(Flat(point), Flat(position_b));
              });
}
