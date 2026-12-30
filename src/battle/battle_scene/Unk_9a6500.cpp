// Scope: common
// Places the battle scene's camera from the one its files move: turned, scaled, kept inside the
// field and checked against each position's object. Placeholder names: rename once the classes are
// known.
#include "battle/battle_scene/Unk_9a5a30.h"

#include <cfloat>

#include <nn/util.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_Rotation {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_Rotation, 0x10);
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);
f32 Unk_990590(f32 y, f32 x);
bool Unk_975b90(void* poke, Unk_23c4ef0_Vec place, f32 near);
u8 Unk_981b70(Unk_23c4ef0_Poke* poke);
void Unk_9a74c0(void* self);

// How far a view leans: the angle of its up direction, seen along its way.
inline f32 Unk_9a6500_Lean(float32x4_t up, float32x4_t way) {
    const f32 round = Unk_990590(vgetq_lane_f32(way, 0), vgetq_lane_f32(way, 2));
    const Unk_Rotation rotation = Unk_972c70(-round, 0.0f, 0.0f);
    const float32x4_t turned = Unk_Rotate(up, rotation.v);
    return Unk_990590(-vgetq_lane_f32(turned, 0), vgetq_lane_f32(turned, 1));
}
inline float32x4_t Unk_9a6500_Scaled(float32x4_t v, float32x4_t scale) {
    return float32x4_t{vgetq_lane_f32(v, 0) * vgetq_lane_f32(scale, 0),
                       vgetq_lane_f32(v, 1) * vgetq_lane_f32(scale, 1),
                       vgetq_lane_f32(v, 2) * vgetq_lane_f32(scale, 2), 0.0f};
}
inline bool Unk_9a6500_Outside(float32x4_t v, f32 fromX, f32 toX, f32 fromZ, f32 toZ) {
    const f32 x = vgetq_lane_f32(v, 0);
    const f32 z = vgetq_lane_f32(v, 2);
    return z < fromZ || z > toZ || x < fromX || x > toX;
}
// Whether a place is outside all three parts of the field, which isn't asked while it's `open`.
inline bool Unk_9a6500_Beyond(float32x4_t place, const bool& open) {
    const bool back = Unk_9a6500_Outside(place, -2500.0f, 2500.0f, -6500.0f, -1500.0f);
    const bool middle = Unk_9a6500_Outside(place, -1500.0f, 1500.0f, -1500.0f, 1500.0f);
    const bool front = Unk_9a6500_Outside(place, -2500.0f, 2500.0f, 1500.0f, 6500.0f);
    return back && middle && front && !open;
}
// A point, or a way, on the ground.
struct Unk_9a6500_Ground {
    Unk_9a6500_Ground(f32 x, f32 z) : v{x, 0.0f, z, 0.0f} {}

    float32x4_t v;
};
// Where the way from `from` to `to` crosses a line, on the ground.
inline bool Unk_9a6500_Cross(float32x4_t from,
                             float32x4_t to,
                             float32x4_t start,
                             float32x4_t line,
                             float32x4_t* point) {
    const float32x4_t way = vsubq_f32(to, from);
    const f32 cross = vgetq_lane_f32(way, 0) * vgetq_lane_f32(line, 2) -
                      vgetq_lane_f32(way, 2) * vgetq_lane_f32(line, 0);
    const float32x4_t rest = vsubq_f32(start, from);
    if (cross == 0.0f)
        return false;
    const f32 onLine = (vgetq_lane_f32(way, 2) * vgetq_lane_f32(rest, 0) -
                        vgetq_lane_f32(way, 0) * vgetq_lane_f32(rest, 2)) /
                       cross;
    const f32 onWay = (vgetq_lane_f32(line, 2) * vgetq_lane_f32(rest, 0) -
                       vgetq_lane_f32(line, 0) * vgetq_lane_f32(rest, 2)) /
                      cross;
    const bool beyond = onWay + FLT_EPSILON < 0.0f || onWay - FLT_EPSILON > 1.0f;
    if (onLine - FLT_EPSILON > 1.0f || onLine + FLT_EPSILON < 0.0f || beyond)
        return false;
    *point =
        vaddq_f32(vsetq_lane_f32(0.0f, from, 1), vmulq_n_f32(vsetq_lane_f32(0.0f, way, 1), onWay));
    return true;
}
// Keeps a place inside the walls: moved to the wall the furthest from what's looked at.
inline void Unk_9a6500_Limit(float32x4_t& place, float32x4_t target) {
    // Each wall: a corner, and the way to the next one.
    const Unk_9a6500_Ground walls[24] = {
        {-2500.0f, -6500.0f}, {5000.0f, 0.0f},  {2500.0f, -6500.0f},  {0.0f, 5000.0f},
        {2500.0f, -1500.0f},  {-1000.0f, 0.0f}, {1500.0f, -1500.0f},  {0.0f, 3000.0f},
        {1500.0f, 1500.0f},   {1000.0f, 0.0f},  {2500.0f, 1500.0f},   {0.0f, 5000.0f},
        {2500.0f, 6500.0f},   {-5000.0f, 0.0f}, {-2500.0f, 6500.0f},  {0.0f, -5000.0f},
        {-2500.0f, 1500.0f},  {1000.0f, 0.0f},  {-1500.0f, 1500.0f},  {0.0f, -3000.0f},
        {-1500.0f, -1500.0f}, {-1000.0f, 0.0f}, {-2500.0f, -1500.0f}, {0.0f, -5000.0f},
    };
    const float32x4_t from = vsetq_lane_f32(0.0f, target, 1);
    f32 most = 0.0f;
    for (u64 i = 0; i < 24; i += 2) {
        float32x4_t point;
        if (!Unk_9a6500_Cross(target, place, walls[i].v, walls[i + 1].v, &point))
            continue;
        const f32 distance = Unk_Sum(vsubq_f32(point, from) * vsubq_f32(point, from));
        if (distance > most) {
            most = distance;
            place = vsetq_lane_f32(vgetq_lane_f32(place, 1), point, 1);
        }
    }
}
// 0x71009a74c0 for the scene's other camera, then for this one.
inline void Unk_9a6500_Stop(Unk_23c45b0* self) {
    if (self->field_28 != 0)
        Unk_9a74c0(self->Owner()->field_4a8);
    else
        Unk_9a74c0(self->Owner()->field_4c8);
    Unk_9a74c0(self);
}

// 0x71009a6500
void Unk_9a6500(Unk_23c45b0& self) {
    const Unk_9a5a30_View* view = self.field_18.m_ptr->field_1a8;
    float32x4_t target = view->field_e0.v;
    float32x4_t place = view->field_f0.v;
    const f32 near = view->field_a0->field_c8;
    const f32 angle = view->field_a0->field_d0;
    const f32 far = view->field_a0->field_cc;
    f32 lean;
    if (view->field_138 & 8)
        lean = view->field_144;
    else if (view->field_138 & 4)
        lean = Unk_9a6500_Lean(Unk_23c4ef0_Turned(view->field_d0.v, self.field_a0),
                               vsubq_f32(place, target));
    else
        lean = 0.0f;
    if (self.field_c0) {
        Unk_23c4ef0_FlipX(place);
        Unk_23c4ef0_FlipX(target);
        lean = -lean;
    }
    Unk_23c4ef0_Turn(place, self.field_a0);
    Unk_23c4ef0_Turn(target, self.field_a0);
    place = Unk_9a6500_Scaled(place, self.field_b0.v);
    target = Unk_9a6500_Scaled(target, self.field_b0.v);
    place = vaddq_f32(self.field_90.v, place);
    target = vaddq_f32(self.field_90.v, target);
    place = vaddq_f32(self.field_60.v, place);
    target = vaddq_f32(self.field_70.v, target);
    if (self.field_c1) {
        Unk_9a5a30_Lift(place, near);
        Unk_9a5a30_Lift(target, near);
    }
    if (self.field_104 == 3) {
        if (self.field_c2) {
            if (self.field_8->field_1f30) {
                if (Unk_9a6500_Beyond(place, self.field_718))
                    Unk_9a6500_Limit(place, target);
            } else {
                const float32x4_t flat = vsetq_lane_f32(0.0f, place, 1);
                if (Unk_Sum(flat * flat) >= 2000.0f * 2000.0f) {
                    const float32x4_t way = vsubq_f32(place, target);
                    const float32x4_t unit = Unk_Normalize(flat);
                    place = vsetq_lane_f32(2000.0f * vgetq_lane_f32(unit, 0), place, 0);
                    place = vsetq_lane_f32(2000.0f * vgetq_lane_f32(unit, 2), place, 2);
                    place = vsetq_lane_f32(0.0f, place, 3);
                    target = vsubq_f32(place, way);
                }
            }
        }
        if (self.field_110 != 0xff) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self.field_8->field_548[self.field_110];
            if (Unk_975b90(poke.Get(), Unk_23c4ef0_Vec{place}, near)) {
                Unk_9a6500_Stop(&self);
                return;
            }
        }
        if (self.field_114 != 0xff) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self.field_8->field_580[self.field_114];
            if (Unk_975b90(poke.Get(), Unk_23c4ef0_Vec{place}, near)) {
                Unk_9a6500_Stop(&self);
                return;
            }
        }
        for (u32 i = 0; i < 7; ++i) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self.field_8->field_548[i];
            if (poke.Get() != nullptr && poke.Get()->vf50() && Unk_981b70(poke.Get()) &&
                Unk_975b90(poke.Get(), Unk_23c4ef0_Vec{place}, near)) {
                Unk_9a6500_Stop(&self);
                return;
            }
        }
    }
    self.field_10.m_ptr->field_1a8->field_f0.v = Unk_9a5a30_InScene(place);
    self.field_10.m_ptr->field_1a8->field_e0.v = Unk_9a5a30_InScene(target);
    self.field_10.m_ptr->field_1a8->Unk_Setc8(near);
    self.field_10.m_ptr->field_1a8->Unk_Setcc(far);
    self.field_10.m_ptr->field_1a8->Unk_Setd0(angle);
    self.field_10.m_ptr->field_1a8->field_144 = lean;
    self.field_d0.v = place;
    self.field_e0.v = target;
    self.field_f0 = lean;
    self.field_f4 = near;
    self.field_f8 = far;
    self.field_fc = angle;
}
