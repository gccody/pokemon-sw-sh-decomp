// Scope: common
// Who the camp's camera looks at: two Pokemon close to each other, or the nearest Pokemon or
// player. Placeholder names: rename once the classes are known.
#include <cfloat>
#include <cmath>

#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_1217700.h"
#include "contents/pokecamp/source/Unk_1220c20.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23d4470.h"

struct Unk_121a3f0_Lens {
    u8 _0[0xd0];
    f32 field_d0;
    f32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_121a3f0_Lens, field_d0, 0xd0);
struct Unk_121a3f0_Scene {
    u8 _0[0xa0];
    const Unk_121a3f0_Lens* field_a0;
};
struct Unk_121a3f0_Camera {
    const float32x4_t& Unk_Place() const { return field_b0; }

    const float32x4_t& Unk_Rotation() const { return field_a0; }
    u8 _0[0xa0];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    u8 _c0[0xe8];
    const Unk_121a3f0_Scene* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_121a3f0_Camera, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_121a3f0_Camera, field_1a8, 0x1a8);

struct Unk_121a3f0_Camp {
    const Unk_121a3f0_Camera* Unk_Camera() const {
        return reinterpret_cast<const Unk_121a3f0_Camera*>(field_350);
    }

    u8 _0[0x350];
    Unk_239a418* field_350;
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_121a3f0_Camp, field_358, 0x358);

class Unk_bc6eb0;
class Unk_2419c38;
class Unk_27e9f48;
class Unk_11364d0_Self;
struct Unk_1139f10_Self;
struct Unk_1139710;
struct Unk_113a990;
struct Unk_113a8c0;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);
float32x4_t Unk_1136950(Unk_11364d0_Self* self);
bool Unk_1139720(Unk_1139f10_Self* self);
bool Unk_1139710_check(const Unk_1139710* self);
bool Unk_113a990_call(const Unk_113a990* self);
bool Unk_113a8c0_check(const Unk_113a8c0* self);

struct Unk_121e440;
struct Unk_121e450;
[[gnu::visibility("hidden")]] bool Unk_121e390(void* bound, void* object);
[[gnu::visibility("hidden")]] void Unk_121e430_update();
[[gnu::visibility("hidden")]] void Unk_121e440_set(const Unk_121e440* self, Unk_121e440* value);
[[gnu::visibility("hidden")]] void Unk_121e450_set(const Unk_121e450* self, Unk_121e450* value);
struct Unk_121e390_Bound {
    u64* count;
    Unk_239a418_Ref<Unk_239a418>* objects;
};
inline Unk_23d4470_Callable Unk_121e390_Callable(const Unk_121e390_Bound& bound) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<Unk_121e390_Bound*>(callable.field_20) = bound;
    callable.field_0 = reinterpret_cast<u64>(&Unk_121e390);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_121e430_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_121e440_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_121e450_set);
    return callable;
}

// What manages the callable of 0x7101220c20.
struct Unk_1220e50;
struct Unk_1220e70;
[[gnu::visibility("hidden")]] void Unk_1220e40_update();
[[gnu::visibility("hidden")]] void Unk_1220e50_set(const Unk_1220e50* self, Unk_1220e50* value);
[[gnu::visibility("hidden")]] void Unk_1220e70_set(const Unk_1220e70* self, Unk_1220e70* value);

inline const Unk_121a3f0_Camera* Unk_121a3f0_Get(const Unk_1217700_CameraRef& camera) {
    return reinterpret_cast<const Unk_121a3f0_Camera*>(camera.m_ptr);
}
// How wide the camera sees.
inline f32 Unk_121a3f0_AngleOf(const Unk_121a3f0_Camp* camp) {
    const f32 aspect =
        Unk_121a3f0_Get(Unk_1217700_CameraRef(camp->field_350))->field_1a8->field_a0->field_d4;
    return aspect *
           Unk_121a3f0_Get(Unk_1217700_CameraRef(camp->field_350))->field_1a8->field_a0->field_d0;
}
inline Unk_2419c38* Unk_121a3f0_PokemonOf(const Unk_239a418_Ref<Unk_239a418>& object) {
    return Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(object.m_ptr), Unk_bf05e0_Arg());
}
inline bool Unk_121a3f0_IsReady(Unk_2419c38* first, Unk_2419c38* second) {
    return Unk_1139720(reinterpret_cast<Unk_1139f10_Self*>(first)) &&
           Unk_1139720(reinterpret_cast<Unk_1139f10_Self*>(second)) &&
           !Unk_1139710_check(reinterpret_cast<const Unk_1139710*>(first)) &&
           !Unk_1139710_check(reinterpret_cast<const Unk_1139710*>(second)) &&
           !Unk_113a990_call(reinterpret_cast<const Unk_113a990*>(first)) &&
           !Unk_113a990_call(reinterpret_cast<const Unk_113a990*>(second)) &&
           !Unk_113a8c0_check(reinterpret_cast<const Unk_113a8c0*>(first)) &&
           !Unk_113a8c0_check(reinterpret_cast<const Unk_113a8c0*>(second));
}
// The way to a Pokemon, of length 1.
inline float32x4_t Unk_121a3f0_WayTo(Unk_2419c38* pokemon, const Unk_1220c20_Vector& from) {
    return Unk_Normalize(Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(pokemon)) - from.v);
}
// How much two ways agree.
inline f32 Unk_121a3f0_Dot(const float32x4_t& a, const float32x4_t& b) {
    return Unk_Sum(a * b);
}
// Finds two Pokemon that stand close to each other in front of the camera.
static void Unk_121a3f0_FindTwo(const Unk_121a3f0_Camp* camp,
                                const Unk_1220c20_Vector& from,
                                const Unk_1220c20_Vector& way,
                                Unk_1220c20_Found& found) {
    u64 count = 0;
    Unk_239a418_Ref<Unk_239a418> objects[2];
    Unk_115b4a0(reinterpret_cast<Unk_27e9f48*>(Unk_11f2be0().m_ptr),
                Unk_121e390_Callable({&count, objects}));
    if (count != 2)
        return;
    Unk_2419c38* first = Unk_121a3f0_PokemonOf(objects[0]);
    Unk_2419c38* second = Unk_121a3f0_PokemonOf(objects[1]);
    if (!Unk_121a3f0_IsReady(first, second))
        return;
    const float32x4_t toFirst = Unk_121a3f0_WayTo(first, from);
    const float32x4_t toSecond = Unk_121a3f0_WayTo(second, from);
    const f32 between = Unk_Sum(toFirst * toSecond);
    if (between < std::cos(Unk_121a3f0_AngleOf(camp)))
        return;
    if (Unk_121a3f0_Dot(way.v, Unk_Normalize(toFirst + toSecond)) < 0.9945219f /* cos(6 degrees) */)
        return;
    found.field_0 = first;
    found.field_8 = second;
}

// A value of the camera, which is kept while it's read.
inline void Unk_121a3f0_Read(float32x4_t& to, Unk_239a418* camera, const float32x4_t& value) {
    const Unk_1217700_CameraRef held(camera);
    to = value;
}

// 0x710121a3f0
Unk_1220c20_Found Unk_121a3f0(const Unk_1217700_Self* self) {
    const Unk_121a3f0_Camp* camp =
        reinterpret_cast<const Unk_121a3f0_Camp*>(Unk_1217700_CampOf(self));
    Unk_1220c20_Found found = {};
    const Unk_1220c20_Vector way = {
        Unk_Rotate(float32x4_t{0.0f, 0.0f, -1.0f, 0.0f},
                   Unk_121a3f0_Get(Unk_1217700_CameraRef(camp->field_350))->Unk_Rotation())};
    Unk_1220c20_Vector from;
    Unk_121a3f0_Read(from.v, camp->field_350, camp->Unk_Camera()->Unk_Place());
    Unk_121a3f0_FindTwo(camp, from, way, found);
    if (found.Unk_IsNone()) {
        f32 best = FLT_MAX;
        Unk_1157ef0_ForEach1124b70(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                                   Unk_ea2670(Unk_1220c20_Bound{from, way, best, found},
                                              Unk_TableOf(&Unk_1220c20, &Unk_1220e40_update,
                                                          &Unk_1220e50_set, &Unk_1220e70_set)));
    }
    return found;
}
