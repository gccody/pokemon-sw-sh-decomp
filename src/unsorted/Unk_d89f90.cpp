// Scope: common
// Objects in the order of their distance to a point: an instance of libc++'s std::sort.
// Placeholder names: rename once the class is known.
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_VectorMath.h"

struct Unk_d89f90_Object {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d89f90_Object, field_b0, 0xb0);
struct Unk_d89f90_Point {
    float32x4_t field_0;
};

inline f32 Unk_DistanceSq(float32x4_t a, float32x4_t b) {
    float32x4_t c = b - a;
    return Unk_Sum(c * c);
}

struct Unk_d89f90_Nearer {
    Unk_d89f90_Point* field_0;
    bool operator()(const Unk_d89f90_Object* a, const Unk_d89f90_Object* b) const {
        return Unk_DistanceSq(field_0->field_0, a->field_b0) <
               Unk_DistanceSq(field_0->field_0, b->field_b0);
    }
};

// 0x7100d89f90
// NON_MATCHING: the original has __insertion_sort_3 inlined. d8ab50 (__sort4) and d8ade0 (__sort5)
// match.
template void std::__sort<Unk_d89f90_Nearer&, Unk_d89f90_Object**>(Unk_d89f90_Object**,
                                                                   Unk_d89f90_Object**,
                                                                   Unk_d89f90_Nearer&);
