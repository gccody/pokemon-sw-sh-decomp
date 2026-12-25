// Scope: common
// Gains of points around a listener for a direction: of the triangle (or pair)
// of points the direction goes through. The squares of the gains add up to 1.
// Placeholder names.
#include <alloca.h>
#include <math.h>
#include <string.h>

#include "Unk_3c0e30.h"

// Triangles found for a direction, in memory of the caller.
struct Unk_3c0a30_Items {
    Unk_3c0e30_Item* field_0;
    u32 field_8;  // room
    u32 field_c;  // how many

    Unk_3c0a30_Items() : field_0(nullptr), field_8(0), field_c(0) {}
};
PKMN_OFFSET_ASSERT(Unk_3c0a30_Items, field_c, 0xc);

static inline bool Unk_3c0a30_IsZero(f32 v) {
    return v < 1e-38f && v > -1e-38f;
}

// The direction as two angles.
static inline void Unk_3c0a30_Angles(f32 x, f32 y, f32 z, f32& a, f32& b) {
    f32 r = sqrtf(x * x + y * y + z * z);
    a = atan2f(y, x);
    b = asinf(z / r);
    if (a > 3.1415927f)
        a -= 6.2831855f;
    if (a < -3.1415927f)
        a += 6.2831855f;
    if (b > 1.5707964f)
        b -= 3.1415927f;
    if (b < -1.5707964f)
        b += 3.1415927f;
}

// Adds the triangles whose circle the direction is in.
static inline void Unk_3c0a30_Find(const Unk_3c0e30_Array& items, f32 a, f32 b, Unk_3c0a30_Items& out) {
    for (auto it = items.Begin(); it != items.End(); ++it) {
        const Unk_3c0e30_Item& item = *it;
        f32 dx = item.field_c - a;
        f32 dy = item.field_10 - b;
        if (fabsf(dx) + fabsf(dy) <= item.field_14 ||
            (fabsf(dx) <= item.field_14 && fabsf(dy) <= item.field_14 &&
             dx * dx + dy * dy <= (item.field_14 + 0.05f) * (item.field_14 + 0.05f))) {
            out.field_0[out.field_c++].field_0.Set(item.field_0.field_0[0], item.field_0.field_0[1],
                                                   item.field_0.field_0[2]);
        }
    }
}

// The triangles `v` goes through: `a` and `b` are its angles.
// 0x71003c0a30
void Unk_3c0a30(Unk_3c0e30_T* self, const Unk_3c0e30_Point& v, Unk_3c0a30_Items& out, f32 a, f32 b) {
    f32 a2, b2;
    if (b > 0.0f) {
        Unk_3c0a30_Find(self->field_8, a, b, out);
        Unk_3c0a30_Angles(-v.field_0, v.field_8, -v.field_4, a2, b2);
        Unk_3c0a30_Find(self->field_18, a2, b2, out);
    } else {
        Unk_3c0a30_Find(self->field_28, a, b, out);
        Unk_3c0a30_Angles(-v.field_0, v.field_8, -v.field_4, a2, b2);
        Unk_3c0a30_Find(self->field_38, a2, b2, out);
    }
}

// NON_MATCHING: a constant (1e-38) is loaded eight instructions later than in
// the original, and a register follows from that.
// Adds a triangle's gains for `v`; 0 when it doesn't go through it.
// 0x71003c17d0
u32 Unk_3c17d0(Unk_3c0e30_T* self, const Unk_3c0e30_Triangle& item, const Unk_3c0e30_Point& v, f32* gains) {
    const Unk_3c0e30_Point& p1 = self->field_48[item.field_0[1]];
    const Unk_3c0e30_Point& p0 = self->field_48[item.field_0[0]];
    const Unk_3c0e30_Point& p2 = self->field_48[item.field_0[2]];
    f32 det = (p0.field_0 * p1.field_4 * p2.field_8 + p0.field_4 * p1.field_8 * p2.field_0 + (p0.field_8 * p1.field_0 - p1.field_8 * p0.field_0) * p2.field_4) - (p0.field_4 * p2.field_8 * p1.field_0 + p2.field_0 * p1.field_4 * p0.field_8);
    f32 g1, g0, g2;
    if (Unk_3c0a30_IsZero(det)) {
        g0 = 0.0f;
        g1 = 0.0f;
        g2 = 0.0f;
    } else {
        f32 m10 = p0.field_8 * p2.field_4 - p0.field_4 * p2.field_8;
        f32 m11 = p0.field_0 * p2.field_8 - p0.field_8 * p2.field_0;
        f32 m12 = p2.field_0 * p0.field_4 - p2.field_4 * p0.field_0;
        f32 m20 = p1.field_8 * p0.field_4 - p1.field_4 * p0.field_8;
        f32 m21 = p0.field_8 * p1.field_0 - p1.field_8 * p0.field_0;
        f32 m22 = p1.field_4 * p0.field_0 - p0.field_4 * p1.field_0;
        f32 m00 = p1.field_4 * p2.field_8 - p2.field_4 * p1.field_8;
        f32 m01 = p2.field_0 * p1.field_8 - p2.field_8 * p1.field_0;
        f32 m02 = p1.field_0 * p2.field_4 - p2.field_0 * p1.field_4;
        f32 inv = 1.0f / det;
        g1 = (v.field_0 * m10 + v.field_4 * m11 + v.field_8 * m12) * inv;
        g0 = (v.field_4 * m01 + v.field_0 * m00 + v.field_8 * m02) * inv;
        g2 = (v.field_0 * m20 + v.field_4 * m21 + v.field_8 * m22) * inv;
        if (g1 < -1e-5f || g0 < -1e-5f || g2 < -1e-5f)
            return 0;
    }
    f32 sum = g0 * g0 + g1 * g1 + g2 * g2;
    if (Unk_3c0a30_IsZero(sum))
        return 0;
    f32 scale = 1.0f / sum;
    gains[item.field_0[0]] += g0 * g0 * scale;
    gains[item.field_0[1]] += g1 * g1 * scale;
    gains[item.field_0[2]] += g2 * g2 * scale;
    return 1;
}

// The same with two of the points: the pair of a triangle with the last one.
static inline bool Unk_3c0a30_Pair(Unk_3c0e30_T* self, u32 i, u32 j, f32 x, f32 y, f32* gains) {
    const Unk_3c0e30_Point& p0 = self->field_48[i];
    const Unk_3c0e30_Point& p1 = self->field_48[j];
    f32 x0 = p0.field_0, y0 = p0.field_4, x1 = p1.field_0, y1 = p1.field_4;
    f32 det = x0 * y1 - y0 * x1;
    f32 g1, g0;
    if (Unk_3c0a30_IsZero(det)) {
        g0 = g1 = 0.0f;
    } else {
        f32 inv = 1.0f / det;
        g0 = x * inv * p1.field_4 - y * inv * p1.field_0;
        if (g0 < -1e-5f)
            return false;
        g1 = y * inv * p0.field_0 - x * inv * p0.field_4;
        if (g1 < -1e-5f)
            return false;
    }
    f32 sum = g0 * g0 + g1 * g1;
    if (Unk_3c0a30_IsZero(sum))
        return false;
    f32 scale = 1.0f / sum;
    gains[i] += g0 * g0 * scale;
    gains[j] += g1 * g1 * scale;
    return true;
}

// 0x71003c1560: the gains for a direction in angles
void Unk_3c1560(void* self_, u32 count, void* gains, f32 a, f32 b) {
    Unk_3c0e30_T* self = static_cast<Unk_3c0e30_T*>(self_);
    f32 cosB = cosf(b);
    Unk_3c0e30_Point v;
    f32 x = cosB * cosf(a);
    v.field_0 = x;
    f32 y = cosB * sinf(a);
    v.field_4 = y;
    v.field_8 = sinf(b);
    Unk_3c0a30_Items items;
    items.field_0 = static_cast<Unk_3c0e30_Item*>(alloca(count * 2 * sizeof(Unk_3c0e30_Item)));
    items.field_8 = count * 2;
    Unk_3c0a30(self, v, items, a, b);
    for (u32 i = 0; i < count; i++)
        static_cast<f32*>(gains)[i] = 0.0f;
    Unk_3c0e30_Item* triangles = items.field_0;
    u32 n = items.field_c;
    for (u16 i = 0; n > i; i++) {
        const Unk_3c0e30_Triangle& item = triangles[i].field_0;
        if (item.field_0[0] == self->field_0 - 1 || item.field_0[1] == self->field_0 - 1 ||
            item.field_0[2] == self->field_0 - 1) {
            u32 p = item.field_0[0] == self->field_0 - 1 ? item.field_0[1] : item.field_0[0];
            u32 q = item.field_0[2] == self->field_0 - 1 ? item.field_0[1] : item.field_0[2];
            Unk_3c0a30_Pair(self, p, q, x, y, static_cast<f32*>(gains));
        } else {
            Unk_3c0e30_Point point = v;
            Unk_3c17d0(self, item, point, static_cast<f32*>(gains));
        }
    }
}

// 0x71003c1980: the gains for a direction as a vector
void Unk_3c1980(void* self_, u32 count, void* gains, f32 x, f32 y, f32 z) {
    Unk_3c0e30_T* self = static_cast<Unk_3c0e30_T*>(self_);
    Unk_3c0e30_Point v;
    v.field_0 = x;
    v.field_4 = y;
    v.field_8 = z;
    Unk_3c0a30_Items items;
    items.field_0 = static_cast<Unk_3c0e30_Item*>(alloca(count * 2 * sizeof(Unk_3c0e30_Item)));
    items.field_8 = count * 2;
    f32 a, b;
    Unk_3c0a30_Angles(x, y, z, a, b);
    Unk_3c0a30(self, v, items, a, b);
    for (u32 i = 0; i < count; i++)
        static_cast<f32*>(gains)[i] = 0.0f;
    Unk_3c0e30_Item* triangles = items.field_0;
    u32 n = items.field_c;
    for (u16 i = 0; n > i; i++) {
        const Unk_3c0e30_Triangle& item = triangles[i].field_0;
        if (item.field_0[0] == self->field_0 - 1 || item.field_0[1] == self->field_0 - 1 ||
            item.field_0[2] == self->field_0 - 1) {
            u32 p = item.field_0[0] == self->field_0 - 1 ? item.field_0[1] : item.field_0[0];
            u32 q = item.field_0[2] == self->field_0 - 1 ? item.field_0[1] : item.field_0[2];
            Unk_3c0a30_Pair(self, p, q, x, y, static_cast<f32*>(gains));
        } else {
            Unk_3c0e30_Point point = v;
            Unk_3c17d0(self, item, point, static_cast<f32*>(gains));
        }
    }
}
