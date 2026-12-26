// Scope: common
// Objects in the order of their distance to a point: an instance of libc++'s std::sort.
// Placeholder names: rename once the class is known.
#include <types.h>

#include <algorithm>
#include <vector>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d4d590.h"

class Unk_c687b0 : public Unk_23dc940 {};
PKMN_OFFSET_ASSERT(Unk_c687b0, field_b0, 0xb0);
struct Unk_d89f90_Point {
    float32x4_t field_0;
};

inline f32 Unk_DistanceSq(float32x4_t a, float32x4_t b) {
    float32x4_t c = b - a;
    return Unk_Sum(c * c);
}

struct Unk_d89f90_Nearer {
    Unk_d89f90_Point* field_0;
    bool operator()(const Unk_c687b0* a, const Unk_c687b0* b) const {
        return Unk_DistanceSq(field_0->field_0, a->field_b0.field_0) <
               Unk_DistanceSq(field_0->field_0, b->field_b0.field_0);
    }
};

class Unk_23e4758;
template <class T>
bool Unk_61a530(Unk_239a498* object);

// A place, what's added to it and how far it goes.
struct Unk_d89150_Area {
    Unk_23c1a68_Vec field_0 = {vdupq_n_f32(0.0f)};
    float32x4_t field_10 = vdupq_n_f32(0.0f);
    f32 field_20 = 0.0f;
};
PKMN_SIZE_ASSERT(Unk_d89150_Area, 0x30);

struct Unk_d89150_Objects {
    u8 _0[0xb0];
    std::vector<Unk_c687b0*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d89150_Objects, field_b0, 0xb0);

class Unk_d89150_Target {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_d89150_Area* areas);
};

struct Unk_d89150_Self {
    u8 _0[0xc8];
    Unk_d89150_Objects* field_c8;
    u8 _d0[8];
    Unk_d89150_Target* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_d89150_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d89150_Self, field_d8, 0xd8);

struct Unk_27e06c8_Data {
    u8 _0[0xa8];
    Unk_239a418_Allocator* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data, field_a8, 0xa8);
extern Unk_27e06c8_Data* Unk_27e06c8;
extern const f32 Unk_1f24fe0;
extern const f32 Unk_1f24fe4;

extern template void
std::vector<Unk_c687b0*, Unk_2771620_Allocator<Unk_c687b0*>>::__push_back_slow_path<Unk_c687b0*>(
    Unk_c687b0*&&);

// 0x7100d89150
// NON_MATCHING: the offset's height goes into its lane with one ld1; the original loads it into a
// register of its own and moves it in. Everything else is the same.
void Unk_d89150(Unk_d89150_Self* self, Unk_d89f90_Point* point) {
    std::vector<Unk_c687b0*, Unk_2771620_Allocator<Unk_c687b0*>> found(
        Unk_2771620_Allocator<Unk_c687b0*>(Unk_27e06c8->field_a8));
    for (Unk_c687b0*& object : self->field_c8->field_b0) {
        if (object->vf17())
            continue;
        Unk_239a498& part = *object;
        if (Unk_61a530<Unk_23e4758>(&part))
            found.push_back(reinterpret_cast<Unk_c687b0*>(reinterpret_cast<u64>(&part) - 0x50));
    }
    std::sort(found.begin(), found.end(), Unk_d89f90_Nearer{point});
    Unk_d89150_Area areas[4];
    for (u64 i = 0; i < found.size() && i <= 3; ++i) {
        Unk_c687b0*& object = found[i];
        areas[i].field_20 = Unk_1f24fe0 * object->vf38();
        areas[i].field_10 = float32x4_t{0.0f, Unk_1f24fe4, 0.0f, 0.0f};
        areas[i].field_0 = object->field_b0;
    }
    if (found.empty())
        areas[0].field_0 = reinterpret_cast<const Unk_23c1a68_Vec&>(point->field_0);
    self->field_d8->vf4(areas);
}

// 0x7100d89f90
// NON_MATCHING: the original has __insertion_sort_3 inlined. d8ab50 (__sort4) and d8ade0 (__sort5)
// match.
template void std::__sort<Unk_d89f90_Nearer&, Unk_c687b0**>(Unk_c687b0**,
                                                            Unk_c687b0**,
                                                            Unk_d89f90_Nearer&);
