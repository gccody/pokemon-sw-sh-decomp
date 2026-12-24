// Scope: common
// Objects in the order of their distance to one of them, the farthest first, and that one last.
// Placeholder names: rename once the class is known.
#include <types.h>

#include <algorithm>
#include <list>
#include <vector>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_2771620.h"

struct Unk_dd9330_Object {
    u64 _0[0x2];
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_dd9330_Object, field_10, 0x10);

inline f32 Unk_Distance(const float32x4_t& a, const float32x4_t& b) {
    return Unk_Length(b - a);
}

struct Unk_dd9330_Farther {
    Unk_dd9330_Object*& field_0;
    bool operator()(const Unk_dd9330_Object* a, const Unk_dd9330_Object* b) const {
        return Unk_Distance(field_0->field_10, a->field_10) >
               Unk_Distance(field_0->field_10, b->field_10);
    }
};

template <class T, class U>
inline void Unk_Assign(T& out, U* items, u32 count) {
    out.resize(count);
    for (u32 i = 0; i < count; i++)
        out[i] = items[i];
}

// 0x7100dd91d0, and dd9330 dd9e90 dda1a0 dda430 (std::sort)
void Unk_dd91d0(void*,
                std::vector<Unk_dd9330_Object*, Unk_2771620_Allocator<Unk_dd9330_Object*>>* out,
                Unk_dd9330_Object* from,
                const std::list<Unk_dd9330_Object*>* others) {
    u32 count = others != nullptr ? others->size() + 1 : 1;
    Unk_dd9330_Object** items =
        static_cast<Unk_dd9330_Object**>(__builtin_alloca(sizeof(*items) * count));
    if (others != nullptr) {
        u32 n = 0;
        for (Unk_dd9330_Object* object : *others)
            items[n++] = object;
        std::sort(items, items + n, Unk_dd9330_Farther{from});
    }
    items[count - 1] = from;
    Unk_Assign(*out, items, count);
}
