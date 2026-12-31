// Scope: common
// The search for the paths from a point to another by way of planes: the
// planes near an image, the triangles that are hit, and whether something is in
// the way. Placeholder names.
#include "Unk_3f1060.h"

bool Unk_3f2960(u64, void*, void*, void*, void*);
static inline float32x4_t Unk_Add(float32x4_t a, float32x4_t b) {
    return vaddq_f32(a, b);
}
static inline float32x4_t Unk_Subtract(float32x4_t a, float32x4_t b) {
    return vsubq_f32(a, b);
}
static inline float32x4_t Unk_Multiply(float32x4_t a, float32x4_t b) {
    return vmulq_f32(a, b);
}
template <int N>
static inline float32x4_t Unk_Splat(const f32* parts) {
    return vdupq_laneq_f32(vld1q_f32(parts), N);
}
// A bit for each part.
static inline u32 Unk_GetMask(uint32x4_t parts) {
    static const uint32x4_t kBits = {1, 2, 4, 8};
    uint32x4_t bits = vandq_u32(parts, kBits);
    uint32x2_t both = vorr_u32(vget_low_u32(bits), vget_high_u32(bits));
    return vget_lane_u32(both, 0) | vget_lane_u32(both, 1);
}
static inline u32 Unk_IsAtLeast(float32x4_t a, float32x4_t b) {
    return Unk_GetMask(vcgeq_f32(vabsq_f32(a), b));
}
static inline u32 Unk_SignsDiffer(float32x4_t a, float32x4_t b) {
    int32x4_t signs = veorq_s32(vreinterpretq_s32_f32(a), vreinterpretq_s32_f32(b));
    return Unk_GetMask(vreinterpretq_u32_s32(vshrq_n_s32(signs, 31)));
}

// The same part of four vectors in a row each.
static inline void Unk_Transpose(float32x4_t a, float32x4_t b, float32x4_t c, float32x4_t d,
                                 float32x4_t& p0, float32x4_t& p1, float32x4_t& p2,
                                 float32x4_t& p3) {
    float32x2_t al = vget_low_f32(a);
    float32x2_t bl = vget_low_f32(b);
    float32x2_t cl = vget_low_f32(c);
    float32x2_t dl = vget_low_f32(d);
    p0 = vcombine_f32(vzip1_f32(al, bl), vzip1_f32(cl, dl));
    p1 = vcombine_f32(vzip2_f32(al, bl), vzip2_f32(cl, dl));
    float32x2_t ah = vget_high_f32(a);
    float32x2_t bh = vget_high_f32(b);
    float32x2_t ch = vget_high_f32(c);
    float32x2_t dh = vget_high_f32(d);
    p2 = vcombine_f32(vzip1_f32(ah, bh), vzip1_f32(ch, dh));
    p3 = vcombine_f32(vzip2_f32(ah, bh), vzip2_f32(ch, dh));
}

// The first of the plane's triangles that the line between the points meets,
// and where. Four are tried together.
// 0x71003f0b00
const Unk_3eb700_Triangle* Unk_3f0b00(const Unk_3f1060_Point* from, const Unk_3f1060_Point* to,
                                      const Unk_3eb700_Plane* plane, Unk_3f1060_Point* hit,
                                      u32 flags) {
    u32 count = plane->field_18.Length();
    if (count == 0)
        return nullptr;
    float32x4_t direction = Unk_Subtract(to->field_0, from->field_0);
    float32x4_t dx = vdupq_laneq_f32(direction, 0);
    float32x4_t dy = vdupq_laneq_f32(direction, 1);
    float32x4_t dz = vdupq_laneq_f32(direction, 2);
    for (u32 i = 0; i < count; i += 4) {
        const Unk_3eb700_Triangle* t0 = plane->field_18.field_0[i];
        const Unk_3eb700_Triangle* t1 = i + 1 < count ? plane->field_18.field_0[i + 1] : t0;
        const Unk_3eb700_Triangle* t2 = i + 2 < count ? plane->field_18.field_0[i + 2] : t1;
        const Unk_3eb700_Triangle* t3 = i + 3 < count ? plane->field_18.field_0[i + 3] : t2;
        u32 missed = ((t0->field_64 & flags) == 0) | ((t1->field_64 & flags) == 0) << 1 |
                     ((t2->field_64 & flags) == 0) << 2 | ((t3->field_64 & flags) == 0) << 3;
        if (missed == 0xf)
            continue;
        float32x4_t n0, n1, n2, n3;
        Unk_Transpose(vld1q_f32(t0->field_0), vld1q_f32(t1->field_0), vld1q_f32(t2->field_0),
                      vld1q_f32(t3->field_0), n0, n1, n2, n3);
        float32x4_t ox = vdupq_laneq_f32(from->field_0, 0);
        float32x4_t oy = vdupq_laneq_f32(from->field_0, 1);
        float32x4_t oz = vdupq_laneq_f32(from->field_0, 2);
        float32x4_t slope =
            Unk_Add(Unk_Add(Unk_Multiply(n0, dx), Unk_Multiply(n1, dy)), Unk_Multiply(n2, dz));
        static const float32x4_t minusOne = vdupq_n_f32(-1.0f);
        static const float32x4_t one = vdupq_n_f32(1.0f);
        // The planes' distances from the point: with -1 and 1 for the parts' signs.
        float32x4_t t = Unk_Add(Unk_Multiply(n0, Unk_Multiply(minusOne, ox)),
                                Unk_Multiply(n1, Unk_Multiply(minusOne, oy)));
        t = Unk_Add(t, Unk_Multiply(n2, Unk_Multiply(minusOne, oz)));
        t = Unk_Add(t, Unk_Multiply(one, n3));
        missed |= Unk_SignsDiffer(Unk_Subtract(Unk_Multiply(one, slope), t), t);
        if (missed == 0xf)
            continue;
        float32x4_t px = Unk_Add(Unk_Multiply(slope, ox), Unk_Multiply(t, dx));
        float32x4_t py = Unk_Add(Unk_Multiply(slope, oy), Unk_Multiply(t, dy));
        float32x4_t pz = Unk_Add(Unk_Multiply(slope, oz), Unk_Multiply(t, dz));
        float32x4_t p0, p1, p2, p3;
        Unk_Transpose(vld1q_f32(t0->field_10), vld1q_f32(t1->field_10), vld1q_f32(t2->field_10),
                      vld1q_f32(t3->field_10), p0, p1, p2, p3);
        float32x4_t u = Unk_Add(
            Unk_Add(Unk_Add(Unk_Multiply(p0, px), Unk_Multiply(p1, py)), Unk_Multiply(p2, pz)),
            Unk_Multiply(p3, slope));
        float32x4_t rest = Unk_Subtract(slope, u);
        missed |= Unk_SignsDiffer(rest, u);
        if (missed == 0xf)
            continue;
        float32x4_t q0, q1, q2, q3;
        Unk_Transpose(vld1q_f32(t0->field_20), vld1q_f32(t1->field_20), vld1q_f32(t2->field_20),
                      vld1q_f32(t3->field_20), q0, q1, q2, q3);
        float32x4_t v = Unk_Add(
            Unk_Add(Unk_Add(Unk_Multiply(q0, px), Unk_Multiply(q1, py)), Unk_Multiply(q2, pz)),
            Unk_Multiply(q3, slope));
        rest = Unk_Subtract(rest, v);
        missed |= Unk_SignsDiffer(rest, v);
        if (missed == 0xf)
            continue;
        float32x4_t estimate = vrecpeq_f32(slope);
        float32x4_t step = vrecpsq_f32(slope, estimate);
        float32x4_t inverse = Unk_Multiply(Unk_Multiply(one, estimate), step);
        // Only the first triangle's.
        float32x4_t hits[4];
        Unk_Transpose(Unk_Multiply(px, inverse), Unk_Multiply(py, inverse),
                      Unk_Multiply(pz, inverse), one, hits[0], hits[1], hits[2], hits[3]);
        hit->field_0 = hits[0];
        u32 index = 0;
        while (missed & 1) {
            missed >>= 1;
            ++index;
        }
        index += i;
        return plane->field_18.field_0[index];
    }
    return nullptr;
}

// 0x71003f1060
Unk_3f1060::Unk_3f1060(u32 depth, Unk_3f1060_Tree* tree, Unk_3f1060_Paths* paths, f32 length,
                       u32 flags)
    : field_0(),
      field_10(),
      field_78(paths),
      field_80(tree),
      field_88(depth),
      field_8c(length),
      field_90(flags) {
    field_78->RemoveAll();
}

// 0x71003f10d0
Unk_3f1060::~Unk_3f1060() {
    field_20.Unk_3f1150();
    field_0.Term();
    field_10.Term();
}

// 0x71003f1150
void Unk_3f1060_Images::Unk_3f1150() {
    for (auto& images : field_8)
        images.Term();
}

// Whether a line meets one of up to four triangles, which are tried together.
struct Unk_3f22e0_Query {
    Unk_3f22e0_Query(float32x4_t from, float32x4_t direction, const Unk_3eb700_Triangle* first,
                     const Unk_3eb700_Triangle* second, u32 flags) {
        memset(field_0, 0, 0xc0);
        vst1q_f32(field_c0, from);
        vst1q_f32(field_d0, direction);
        field_f0 = first;
        field_f8 = second;
        field_100 = flags;
        field_104 = 0;
        field_108 = false;
    }

    f32 field_0[4][4];  // the four triangles' first planes, a part of each in a row
    f32 field_40[4][4];
    f32 field_80[4][4];
    f32 field_c0[4];
    f32 field_d0[4];
    f32 field_e0[4];
    const Unk_3eb700_Triangle* field_f0;  // the triangles that don't count
    const Unk_3eb700_Triangle* field_f8;
    u32 field_100;
    u32 field_104;  // number of triangles so far
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_3f22e0_Query, field_108, 0x108);

// NON_MATCHING: the same instructions in another order in the two blocks that
// find the point on the planes; the original has two of its values in each
// other's registers.
// 0x71003f22e0
inline bool Unk_3f22e0(void* a0) {
    const Unk_3f22e0_Query* q = static_cast<const Unk_3f22e0_Query*>(a0);
    float32x4_t ox = Unk_Splat<0>(q->field_c0);
    float32x4_t oy = Unk_Splat<1>(q->field_c0);
    float32x4_t oz = Unk_Splat<2>(q->field_c0);
    float32x4_t slope = Unk_Add(
        Unk_Add(Unk_Multiply(vld1q_f32(q->field_0[0]), Unk_Splat<0>(q->field_d0)),
                Unk_Multiply(vld1q_f32(q->field_0[1]), Unk_Splat<1>(q->field_d0))),
        Unk_Multiply(vld1q_f32(q->field_0[2]), Unk_Splat<2>(q->field_d0)));
    float32x4_t tolerance = Unk_Multiply(vabsq_f32(slope), vdupq_n_f32(0.001f));
    static const float32x4_t minusOne = vdupq_n_f32(-1.0f);
    static const float32x4_t one = vdupq_n_f32(1.0f);

    float32x4_t nx = vld1q_f32(q->field_0[0]);
    float32x4_t ny = vld1q_f32(q->field_0[1]);
    float32x4_t negative = minusOne;
    float32x4_t nz = vld1q_f32(q->field_0[2]);
    float32x4_t nw = vld1q_f32(q->field_0[3]);
    float32x4_t distance = Unk_Multiply(one, nw);
    float32x4_t dot =
        Unk_Add(Unk_Add(Unk_Multiply(nx, ox), Unk_Multiply(ny, oy)), Unk_Multiply(nz, oz));
    float32x4_t t = Unk_Add(distance, Unk_Multiply(negative, dot));
    u32 all = 0xf >> (4 - q->field_104);
    float32x4_t rest = Unk_Subtract(slope, t);
    u32 missed = Unk_IsAtLeast(rest, tolerance) & all & Unk_SignsDiffer(rest, t);
    if (missed != all) {
        float32x4_t dx = Unk_Splat<0>(q->field_d0);
        float32x4_t dy = Unk_Splat<1>(q->field_d0);
        float32x4_t dz = Unk_Splat<2>(q->field_d0);
        float32x4_t px = Unk_Add(Unk_Multiply(slope, ox), Unk_Multiply(t, dx));
        float32x4_t py = Unk_Add(Unk_Multiply(slope, oy), Unk_Multiply(t, dy));
        float32x4_t ux = vld1q_f32(q->field_40[0]);
        float32x4_t uy = vld1q_f32(q->field_40[1]);
        float32x4_t pz = Unk_Add(Unk_Multiply(slope, oz), Unk_Multiply(t, dz));
        float32x4_t uz = vld1q_f32(q->field_40[2]);
        float32x4_t uw = vld1q_f32(q->field_40[3]);
        float32x4_t u = Unk_Add(
            Unk_Add(Unk_Add(Unk_Multiply(ux, px), Unk_Multiply(uy, py)), Unk_Multiply(uz, pz)),
            Unk_Multiply(uw, slope));
        u32 far = Unk_IsAtLeast(u, tolerance) & all;
        rest = Unk_Subtract(slope, u);
        missed |= far & Unk_SignsDiffer(rest, u);
        if (missed != all) {
            float32x4_t v =
                Unk_Add(Unk_Add(Unk_Add(Unk_Multiply(vld1q_f32(q->field_80[0]), px),
                                        Unk_Multiply(vld1q_f32(q->field_80[1]), py)),
                                Unk_Multiply(vld1q_f32(q->field_80[2]), pz)),
                        Unk_Multiply(vld1q_f32(q->field_80[3]), slope));
            rest = Unk_Subtract(rest, v);
            far = Unk_IsAtLeast(v, tolerance);
            u32 farRest = Unk_IsAtLeast(rest, tolerance);
            missed |= far & all & farRest & Unk_SignsDiffer(rest, v);
            if (missed != all)
                return true;
        }
    }
    return false;
}

// Goes over the tree's triangles in the box.
static inline int Unk_Search(Unk_3f1060_Tree* tree, Unk_3eb700_Vector min, Unk_3eb700_Vector max,
                             Unk_3f22e0_Query& query) {
    Unk_3f1060_Tree::Rect rect;
    const f32* mins = &min.field_0;
    const f32* maxs = &max.field_0;
    for (int axis = 0; axis < 3; ++axis) {
        rect.m_min[axis] = mins[axis];
        rect.m_max[axis] = maxs[axis];
    }
    int count = 0;
    Unk_3f2960(reinterpret_cast<u64>(tree), tree->m_root, &rect, &count, &query);
    return count;
}

// Whether something is between the two points but the triangles they are on.
// 0x71003f1630
bool Unk_3f1630(Unk_3f1060* self, const Unk_3f1060_Point* from, const Unk_3eb700_Triangle* first,
                const Unk_3f1060_Point* to, const Unk_3eb700_Triangle* second,
                Unk_3f1060_Point* hit) {
    float32x4_t direction = vsubq_f32(to->field_0, from->field_0);
    Unk_3f22e0_Query query(from->field_0, direction, first, second, self->field_90);
    Unk_3eb700_Box box;
    box.Add(from->GetVector());
    box.Add(to->GetVector());
    Unk_Search(self->field_80, box.min, box.max, query);
    if (query.field_104 != 0) {
        query.field_108 = Unk_3f22e0(&query);
        query.field_104 = 0;
    }
    if (query.field_108) {
        hit->field_0 = vld1q_f32(query.field_e0);
        return true;
    }
    return false;
}

// Adds the image, and the path that goes by its planes if nothing is in the way.
// 0x71003f1200
void Unk_3f1200(Unk_3f1060* self, const Unk_3f1060_Point* to, const Unk_3f1060_Point* from,
                const Unk_3f1060_Point* point, const Unk_3eb700_Plane* plane, u32 depth) {
    Unk_3f1060_Image* added = self->field_20.Add(depth);
    if (added == nullptr)
        return;
    added->field_0.field_0 = point->field_0;
    added->field_10 = plane;

    Unk_3f1060_Point current;
    current.field_0 = from->field_0;
    Unk_3f1060_Path path(depth + 1);
    const Unk_3eb700_Triangle* last = nullptr;
    s32 i = depth;
    do {
        const Unk_3f1060_Image& image = self->field_20.Get(i);
        Unk_3f1060_Point target;
        target.field_0 = image.field_0.field_0;
        path.field_60[i] =
            Unk_3f0b00(&current, &target, image.field_10, &path.field_0[1 + i], self->field_90);
        if (path.field_60[i] == nullptr)
            return;
        path.field_84 =
            Unk_3f1630(self, &current, last, &path.field_0[1 + i], path.field_60[i], &path.field_50);
        if (path.field_84)
            return;
        current.field_0 = path.field_0[1 + i].field_0;
        last = path.field_60[i];
    } while (i-- > 0);
    path.field_84 = Unk_3f1630(self, &current, last, to, nullptr, &path.field_50);
    if (path.field_84)
        return;
    path.field_0[0].field_0 = point->field_0;
    Unk_3f1060_Path* result = self->field_78->AddLast();
    if (result != nullptr)
        *result = path;
}

// Finds the planes that have a corner where the plane's triangles can lead to
// from the point, with what is left of the longest path.
// 0x71003f1a20
void Unk_3f1a20(Unk_3f1060* self, const Unk_3f1060_Point* point, f32 length,
                const Unk_3eb700_Plane* plane) {
    Unk_3eb700_Box box;
    f32 rest = self->field_8c - length;
    Unk_3eb700_Vector p = point->GetVector();
    u32 count = plane->field_18.Length();
    for (u32 i = 0; i < count; i++) {
        const Unk_3eb700_Vector* corners = plane->field_18.field_0[i]->field_30;
        box.Add(corners[0]);
        box.Add(corners[1]);
        box.Add(corners[2]);
        Unk_3eb700_Vector d0 = corners[0] - p;
        Unk_3eb700_Vector d1 = corners[1] - p;
        Unk_3eb700_Vector d2 = corners[2] - p;
        d0.Normalize();
        d1.Normalize();
        d2.Normalize();
        box.Add(p + d0 * rest);
        box.Add(p + d1 * rest);
        box.Add(p + d2 * rest);
    }
    self->field_0.RemoveAll();
    for (auto it = self->field_10.Begin(); it != self->field_10.End(); ++it) {
        Unk_3eb700_Plane* other = *it;
        if (other == plane)
            continue;
        for (u64 i = 0; i < other->field_18.Length(); i++) {
            const Unk_3eb700_Triangle* triangle = other->field_18.field_0[i];
            if (box.Contains(triangle->field_30[0]) || box.Contains(triangle->field_30[1]) ||
                box.Contains(triangle->field_30[2])) {
                self->field_0.AddLast(other);
                break;
            }
        }
    }
}

// The point mirrored by four planes at once.
static inline void Unk_Mirror(float32x4_t x, float32x4_t y, float32x4_t z,
                              const Unk_3eb700_Plane* a, const Unk_3eb700_Plane* b,
                              const Unk_3eb700_Plane* c, const Unk_3eb700_Plane* d,
                              Unk_3f1060_Point* imageA, Unk_3f1060_Point* imageB,
                              Unk_3f1060_Point* imageC, Unk_3f1060_Point* imageD) {
    float32x4_t n0, n1, n2, n3;
    Unk_Transpose(vld1q_f32(&a->field_0.field_0), vld1q_f32(&b->field_0.field_0),
                  vld1q_f32(&c->field_0.field_0), vld1q_f32(&d->field_0.field_0), n0, n1, n2, n3);
    float32x4_t dx = Unk_Subtract(Unk_Multiply(n0, n3), x);
    float32x4_t dy = Unk_Subtract(Unk_Multiply(n1, n3), y);
    float32x4_t dz = Unk_Subtract(Unk_Multiply(n2, n3), z);
    static const float32x4_t two = vdupq_n_f32(2.0f);
    float32x4_t distance = Unk_Multiply(
        two, Unk_Add(Unk_Add(Unk_Multiply(dx, n0), Unk_Multiply(dy, n1)), Unk_Multiply(dz, n2)));
    float32x4_t mx = Unk_Add(x, Unk_Multiply(distance, n0));
    float32x4_t my = Unk_Add(y, Unk_Multiply(distance, n1));
    float32x4_t mz = Unk_Add(z, Unk_Multiply(distance, n2));
    static const float32x4_t one = vdupq_n_f32(1.0f);
    Unk_Transpose(mx, my, mz, one, imageA->field_0, imageB->field_0, imageC->field_0,
                  imageD->field_0);
}

// Mirrors the point by each of the planes, and goes on with each image as long
// as a path may have more planes.
// 0x71003f1e90
void Unk_3f1e90(Unk_3f1060* self, const Unk_3f1060_Point* to, const Unk_3f1060_Point* from,
                const Unk_3f1060_Point* point, const Unk_3eb700_Plane*, u32 depth) {
    if (self->field_0.IsEmpty())
        return;
    auto it = self->field_0.Begin();
    auto end = self->field_0.End();
    if (it.item < end.item - 4) {
        float32x4_t x = vdupq_laneq_f32(point->field_0, 0);
        float32x4_t y = vdupq_laneq_f32(point->field_0, 1);
        float32x4_t z = vdupq_laneq_f32(point->field_0, 2);
        while (it.item < end.item - 4) {
            Unk_3eb700_Plane* a = *it;
            ++it;
            Unk_3eb700_Plane* b = *it;
            ++it;
            Unk_3eb700_Plane* c = *it;
            ++it;
            Unk_3eb700_Plane* d = *it;
            ++it;
            Unk_3f1060_Point imageA, imageB, imageC, imageD;
            Unk_Mirror(x, y, z, a, b, c, d, &imageA, &imageB, &imageC, &imageD);
            Unk_3f1200(self, to, from, &imageA, a, depth);
            Unk_3f1200(self, to, from, &imageB, b, depth);
            Unk_3f1200(self, to, from, &imageC, c, depth);
            Unk_3f1200(self, to, from, &imageD, d, depth);
            a->field_28 = false;
            b->field_28 = false;
            c->field_28 = false;
            d->field_28 = false;
        }
    }
    if (it.item < end.item) {
        Unk_3eb700_Vector p = point->GetVector();
        for (; it.item < end.item; ++it) {
            Unk_3eb700_Plane* plane = *it;
            Unk_3eb700_Vector normal = plane->field_0;
            Unk_3eb700_Vector away = normal * plane->field_c - p;
            Unk_3eb700_Vector mirrored = p + normal * (2.0f * away.Dot(normal));
            float32x4_t parts = vdupq_n_f32(1.0f);
            parts = vsetq_lane_f32(mirrored.field_0, parts, 0);
            parts = vsetq_lane_f32(mirrored.field_4, parts, 1);
            parts = vsetq_lane_f32(mirrored.field_8, parts, 2);
            Unk_3f1060_Point image;
            image.field_0 = parts;
            Unk_3f1200(self, to, from, &image, plane, depth);
            plane->field_28 = false;
        }
    }
    if (depth < self->field_88 - 1) {
        Unk_3f1060_Images& images = self->field_20;
        images.field_48[images.field_0] = 0;
        while (images.field_48[images.field_0] != images.field_8[images.field_0].Length()) {
            const Unk_3f1060_Image& item = images.Get(images.field_0);
            Unk_3f1060_Point image;
            image.field_0 = item.field_0.field_0;
            Unk_3eb700_Plane* plane = const_cast<Unk_3eb700_Plane*>(item.field_10);
            images.field_48[++images.field_0] = 0;
            Unk_3f1a20(self, &image, 0.0f, plane);
            Unk_3f1e90(self, to, from, &image, plane, depth + 1);
            plane->field_28 = false;
            images.field_8[images.field_0].RemoveAll();
            images.field_48[images.field_0] = -1;
            --images.field_0;
            ++images.field_48[images.field_0];
        }
    }
}
