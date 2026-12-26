// Scope: common
// How the camera of the camp comes near a Pokemon and looks at it: when a scene with one starts
// (0x7101202f80, 0x7101203750), with what's added for the kinds of Pokemon of a table
// (0x7101204160) and wide enough for its mouth and head (0x7101204850).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_12295e0.h"
#include "unsorted/Unk_d0c0.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_27e9f48> Unk_Lock<Unk_27e9f48>(Unk_239a418_Handle*);
extern void* Unk_27ea710;

class Unk_23982a8;
struct Unk_59a650;
struct Unk_59a650_arg1;
struct Unk_115ca50;
struct Unk_11361a0;
struct Unk_1134fa0;
struct Unk_1108730;
struct Unk_762930;
u32 Unk_59a670(void* self);
void Unk_59a6d0(void* self, u32 index, f32 value);
void Unk_59a650_set(const Unk_59a650* self, const Unk_59a650_arg1* value);
void Unk_59a5a0(Unk_23982a8* self);
void Unk_115ca50_set(Unk_115ca50* self, s32 kind, bool now);
bool Unk_116cd90(void* self, u64 name);
void* Unk_11361a0_getField370Ptr(Unk_11361a0* self);
u8* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u64 Unk_1108730_getField58(const Unk_1108730* self);
float32x4_t Unk_1136950(Unk_11364d0_Self* self);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
u32 Unk_762930_call(const Unk_762930* pokemon);
u16 Unk_762940_call(const Unk_762930* pokemon);
u32 Unk_7670a0_call(const Unk_762930* pokemon);

// What the camera shows, from where and how.
struct Unk_1202f80_Lens {
    u8 _0[0xd0];
    f32 field_d0;  // the angle
};
struct Unk_1202f80_Rotation {
    float32x4_t v;
};
struct Unk_1202f80_View {
    u8 _0[0xa0];
    Unk_1202f80_Lens* field_a0;
    u8 _a8[0x48];
    float32x4_t field_f0;   // its place
    float32x4_t field_100;  // from there
    Unk_1202f80_Rotation field_110;
};
PKMN_OFFSET_ASSERT(Unk_1202f80_View, field_110, 0x110);
struct Unk_1202f80_Camera {
    u8 _0[0xb0];
    float32x4_t field_b0;  // its place
    u8 _c0[0xe8];
    Unk_1202f80_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1202f80_Camera, field_1a8, 0x1a8);
struct Unk_1202f80_Camp {
    u8 _0[0x350];
    Unk_239a418* field_350;
};
PKMN_OFFSET_ASSERT(Unk_1202f80_Camp, field_350, 0x350);

struct Unk_1202f80_Self {
    Unk_1202f80_Camp* Unk_FindCamp() const {
        Unk_239a418_Handle* handle = field_68.m_ptr;
        if (handle == nullptr)
            return nullptr;
        return reinterpret_cast<Unk_1202f80_Camp*>(
            Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x28];
    u64 field_98;  // the step
    u8 _a0[0x8];
    Unk_1139f10_Self* field_a8;  // the Pokemon
    u8 _b0[0x4];
    f32 field_b4;                   // the camera's angle
    Unk_1202f80_Rotation field_c0;  // and rotation, at first
};
PKMN_OFFSET_ASSERT(Unk_1202f80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1202f80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1202f80_Self, field_c0, 0xc0);

// The camera, kept while it's used.
class Unk_1202f80_CameraRef {
public:
    explicit Unk_1202f80_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_1202f80_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    const Unk_1202f80_Camera* Get() const {
        return reinterpret_cast<const Unk_1202f80_Camera*>(m_ptr);
    }
    Unk_1202f80_View* View() const { return Get()->field_1a8; }
    Unk_239a418* m_ptr;
};

// The rotation that turns z to `way`.
inline float32x4_t Unk_1202f80_Facing(float32x4_t way) {
    const float32x4_t up = {0.0f, 1.0f, 0.0f};
    const float32x4_t front = Unk_Normalize(way);
    const float32x4_t side = Unk_Normalize(Unk_Cross(up, front));
    return Unk_RotationOfAxes(side, Unk_Normalize(Unk_Cross(front, side)), front);
}
inline void Unk_1202f80_SetAngle(const Unk_1202f80_Camp* camp, f32 angle) {
    Unk_1202f80_CameraRef camera(camp->field_350);
    camera.View()->field_a0->field_d0 = angle;
}
// A value of the camera, which is kept while it's read.
inline void Unk_1202f80_Read(float32x4_t& to, Unk_239a418* camera, const float32x4_t& value) {
    Unk_1202f80_CameraRef held(camera);
    to = value;
}
// The part that turns to things, turning at once.
inline Unk_23982a8* Unk_1202f80_Turner(Unk_27771c8* owner) {
    Unk_23982a8* turner = Unk_59bee0<Unk_23982a8>(owner, {});
    for (u32 i = 0; i < Unk_59a670(turner); ++i)
        Unk_59a6d0(turner, i, 6.2831855f);
    return turner;
}
inline void Unk_1202f80_Turn(Unk_23982a8* turner, const float32x4_t& place) {
    Unk_59a650_set(reinterpret_cast<const Unk_59a650*>(turner),
                   reinterpret_cast<const Unk_59a650_arg1*>(&place));
}
inline float32x4_t Unk_1202f80_FacingPokemon(const Unk_1202f80_Self* self,
                                             const Unk_1202f80_CameraRef& camera) {
    const float32x4_t from = vaddq_f32(camera.View()->field_100, camera.View()->field_f0);
    const float32x4_t way =
        vsubq_f32(Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(self->field_a8)), from);
    const float32x4_t facing = Unk_1202f80_Facing(way);
    return Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), facing);
}

// What's added for a kind of Pokemon.
struct Unk_1204160_Place {
    Unk_1204160_Place(f32 x, f32 y, f32 z) : v{x, y, z, 0.0f} {}
    float32x4_t v;
};
struct Unk_1204160_Entry {
    u32 field_0;  // its number, form and sex
    Unk_1204160_Place field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
};
PKMN_SIZE_ASSERT(Unk_1204160_Entry, 0x30);

// 0x7101204160: what's added for the Pokemon's kind, if anything is.
// NON_MATCHING: the original's TU has 0x70 bytes of other statics between the guard and the table.
const Unk_1204160_Entry* Unk_1204160(const void* pokemon) {
    static const Unk_1204160_Entry entries[] = {
        {10118003, {0.0f, 0.0f, 0.0f}, -0.006f, 0.007f, 2.1f},
        {10129003, {0.0f, -50.0f, 0.0f}, 0.0f, 0.02f, 1.9f},
        {10208003, {0.0f, -50.0f, 0.0f}, 0.0f, 0.043f, 1.0f},
        {10226003, {0.0f, 0.0f, 0.0f}, 0.0f, 0.019f, 1.9f},
        {10453003, {0.0f, 0.0f, 0.0f}, -0.025f, 0.013f, 1.6f},
        {10477003, {0.0f, 0.0f, 0.0f}, 0.0f, -0.1f, 0.48f},
        {10557003, {0.0f, 0.0f, 0.0f}, 0.0f, 0.019f, 2.6f},
        {10569003, {0.0f, 0.0f, 0.0f}, 0.0f, 0.0f, 1.6f},
        {10593000, {0.0f, 0.0f, 0.0f}, 0.0f, 0.089f, 1.0f},
        {10593001, {0.0f, 0.0f, 0.0f}, 0.0f, 0.044f, 1.0f},
        {10609003, {0.0f, 0.0f, 0.0f}, -0.048f, 0.0f, 1.8f},
        {10738003, {0.0f, -50.0f, 0.0f}, 0.0f, 0.0f, 2.2f},
        {10767003, {0.0f, -50.0f, 0.0f}, 0.0f, 0.0f, 1.5f},
        {10851003, {0.0f, -50.0f, 0.0f}, 0.0f, 0.0f, 2.0f},
        {10854003, {0.0f, 0.0f, 0.0f}, 0.0f, -0.06f, 3.4f},
        {10866003, {0.0f, 0.0f, 0.0f}, 0.0f, 0.0f, 0.2f},
    };
    const u64 number = 10000000 +
                       Unk_762930_call(static_cast<const Unk_762930*>(pokemon)) * u64{1000} +
                       Unk_762940_call(static_cast<const Unk_762930*>(pokemon)) * u64{10};
    for (const Unk_1204160_Entry& entry : entries) {
        const u32 key = entry.field_0;
        if (number + 3 == key ||
            number + static_cast<s32>(Unk_7670a0_call(static_cast<const Unk_762930*>(pokemon))) ==
                key)
            return &entry;
    }
    return nullptr;
}

struct Unk_1204850_Limits {
    f32 field_0;
    f32 field_4;
};
f32 Unk_1204850(Unk_1202f80_Self* self,
                Unk_1139f10_Self* pokemon,
                const Unk_1204850_Limits& limits);

inline const Unk_1204160_Entry* Unk_1202f80_Added(const Unk_1202f80_Self* self) {
    return Unk_1204160(
        reinterpret_cast<const void*>(Unk_1108730_getField58(*reinterpret_cast<const Unk_1108730**>(
            Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(self->field_a8))))));
}

class Unk_239ca40;
class Unk_239dbe0;
struct Unk_1204850_Owner {
    u8 _0[0x350];
    const Unk_11364d0_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_1204850_Owner, field_350, 0x350);
// A model's matrix, in the world.
struct Unk_1204850_Placed {
    u8 _0[0x60];
    float32x4_t field_60[4];
};
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

inline const Unk_11364d0_Joint* Unk_1204850_Find(const Unk_11364d0_Model* model,
                                                 const Unk_5cfaf0_Name& name) {
    const s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    return index < 0 ? nullptr : &model->field_1b8[index];
}
// Where a joint is, in the world.
inline float32x4_t Unk_1204850_Transform(const float32x4_t* rows, float32x4_t v) {
    const float32x4_t x = rows[0];
    const float32x4_t y = rows[1];
    const float32x4_t z = rows[2];
    const float32x4_t place = rows[3];
    const float32x4_t sum = vfmaq_n_f32(vfmaq_n_f32(vmulq_n_f32(x, v[0]), y, v[1]), z, v[2]);
    return vaddq_f32(place, sum);
}
inline float32x4_t Unk_1204850_PlaceOf(const Unk_11364d0_Joint* joint) {
    const Unk_11364d0_Model* model = joint->field_120;
    const float32x4_t place = Unk_11364d0_JointPosition(joint);
    return Unk_1204850_Transform(reinterpret_cast<const Unk_1204850_Placed*>(model)->field_60,
                                 place);
}
// How far a point is above or below the view's middle, as a part of `most`.
inline void Unk_1204850_Measure(Unk_239dbe0* scene,
                                const float32x4_t& point,
                                bool& found,
                                f32& largest,
                                f32 most) {
    float32x4_t place =
        Unk_1204dd0(Unk_12295e0_Scene(reinterpret_cast<Unk_239a418*>(scene)), &point);
    if (!(place[3] > 0.0f))
        return;
    place = vmulq_n_f32(place, 1.0f / place[3]);
    const f32 distance = 0.5f - place[1] * 0.5f + -0.5f;
    if (distance != 0.0f)
        Unk_KeepLargest(found, largest, __builtin_fabsf(distance) / __builtin_fabsf(most + -0.5f));
}
inline Unk_241cb78* Unk_1204850_FindCamp(const Unk_1202f80_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// 0x7101204850: how much wider the view has to be for the Pokemon's mouth and what's above its
// head to be in it.
f32 Unk_1204850(Unk_1202f80_Self* self,
                Unk_1139f10_Self* pokemon,
                const Unk_1204850_Limits& limits) {
    Unk_239dbe0* scene = Unk_59bee0<Unk_239dbe0>(
        reinterpret_cast<Unk_27771c8*>(
            Unk_1202f80_CameraRef(
                reinterpret_cast<Unk_1202f80_Camp*>(Unk_1204850_FindCamp(self))->field_350)
                .m_ptr),
        {});
    const Unk_1204850_Owner* owner = reinterpret_cast<const Unk_1204850_Owner*>(
        Unk_59bee0<Unk_239ca40>(Unk_1139900_Owner(pokemon), {}));
    f32 largest = 1.0f;
    bool found = false;
    char name[] = "EffMouth00";
    for (u32 i = 0; i < 8;) {
        name[9] = '1' + i;
        ++i;
        const Unk_11364d0_Joint* joint = Unk_1204850_Find(owner->field_350, name);
        if (joint == nullptr)
            break;
        Unk_1204850_Measure(scene, Unk_1204850_PlaceOf(joint), found, largest, limits.field_4);
    }
    if (const Unk_11364d0_Joint* joint = Unk_1204850_Find(owner->field_350, "EffOverHead01"))
        Unk_1204850_Measure(scene, Unk_1204850_PlaceOf(joint), found, largest, limits.field_0);
    return largest;
}

// How it moves from now on.
inline void Unk_1202f80_Move(void* motion, const Unk_5cfaf0_Name& name) {
    Unk_116cd90(motion, reinterpret_cast<u64>(&name));
}

// 0x7101202f80
bool Unk_1202f80(void* a0) {
    Unk_1202f80_Self* self = static_cast<Unk_1202f80_Self*>(a0);
    Unk_1202f80_Camp* camp = self->Unk_FindCamp();
    switch (static_cast<u32>(self->field_98)) {
        case 0: {
            Unk_23982a8* turner = Unk_1202f80_Turner(Unk_1139900_Owner(self->field_a8));
            Unk_239a418* camera = camp->field_350;
            float32x4_t place;
            Unk_1202f80_Read(place, camera,
                             reinterpret_cast<const Unk_1202f80_Camera*>(camera)->field_b0);
            if (const Unk_1204160_Entry* added = Unk_1202f80_Added(self))
                place = vaddq_f32(place, added->field_10.v);
            Unk_1202f80_Turn(turner, place);
            Unk_59a5a0(turner);
            ++self->field_98;
            break;
        }
        case 1: {
            Unk_1202f80_CameraRef camera(camp->field_350);
            self->field_c0.v = Unk_1202f80_FacingPokemon(self, camera);
            camera.View()->field_110 = self->field_c0;
            ++self->field_98;
            return false;
        }
        case 3: {
            Unk_1202f80_CameraRef camera(camp->field_350);
            self->field_b4 = Unk_1204850(self, self->field_a8, {1.3f, 0.12f}) *
                             camera.View()->field_a0->field_d0;
            camera.View()->field_a0->field_d0 = self->field_b4;
            if (const Unk_1204160_Entry* added = Unk_1202f80_Added(self)) {
                const float32x4_t turn = Unk_972c70(added->field_20, added->field_24, 0.0f);
                camera.View()->field_110.v = Unk_Multiply(self->field_c0.v, turn);
                self->field_b4 = added->field_28 * self->field_b4;
                camera.View()->field_a0->field_d0 = self->field_b4;
            }
            ++self->field_98;
            return false;
        }
        case 4:
            return true;
        default:
            ++self->field_98;
            break;
    }
    return false;
}

// 0x7101203750
bool Unk_1203750(void* a0) {
    Unk_1202f80_Self* self = static_cast<Unk_1202f80_Self*>(a0);
    Unk_1202f80_Camp* camp = self->Unk_FindCamp();
    switch (static_cast<u32>(self->field_98)) {
        case 0: {
            Unk_23982a8* turner = Unk_1202f80_Turner(Unk_1139900_Owner(self->field_a8));
            Unk_1202f80_Turn(turner,
                             float32x4_t(Unk_1202f80_CameraRef(camp->field_350).Get()->field_b0));
            Unk_59a5a0(turner);
            ++self->field_98;
            break;
        }
        case 1: {
            Unk_1202f80_CameraRef camera(camp->field_350);
            camera.View()->field_110.v = Unk_1202f80_FacingPokemon(self, camera);
            Unk_1202f80_SetAngle(camp, 0.62831855f);
            Unk_115ca50_set(
                reinterpret_cast<Unk_115ca50*>(
                    Unk_LockHandle<Unk_27e9f48>(static_cast<Unk_239a418_Handle*>(Unk_27ea710))
                        .m_ptr),
                4, true);
            ++self->field_98;
            break;
        }
        case 2: {
            Unk_1202f80_Move(
                Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(self->field_a8)),
                "to_kw34_lonely01");
            return true;
        }
        case 3:
            return true;
    }
    return false;
}
