// Scope: common
// The scene of a Pokemon of the camp that joins the team: how it starts (0x71011f8bc0),
// how the camera turns (0x71011f9280)
// and how the camera looks at it (0x71011f9a00).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <algorithm>
#include <cmath>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokedex/Unk_register.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_23d4470.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_11f9a00_Target {
    u8 _0[0x110];
    float32x4_t field_110;
};
struct Unk_11f9a00_Camera {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0xe8];
    Unk_11f9a00_Target* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_11f9a00_Camera, field_1a8, 0x1a8);
struct Unk_11f9a00_Camp {
    u8 _0[0x60];
    Unk_1127d00_Owner* field_60;
    u8 _68[0x10];
    u32 field_78;
    u8 _7c[0x2c4];
    Unk_239a418_Ref<Unk_239a418> field_340;
    u8 _348[8];
    Unk_239a418* field_350;
    u8 _358[0x10];
    Unk_239a418_Ref<Unk_239a418> field_368;
};
PKMN_OFFSET_ASSERT(Unk_11f9a00_Camp, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_11f9a00_Camp, field_350, 0x350);

// A thing with a rotation and a place.
struct Unk_11f9a00_Object {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
};

// The state of the camera.
struct Unk_11f9a00_State {
    u8 _0[0x94];
    bool field_94;
    u8 _95[3];
    f32 field_98;  // its angle
    f32 field_9c;  // its distance
    u8 _a0[0x220];
};
PKMN_SIZE_ASSERT(Unk_11f9a00_State, 0x2c0);

// What takes the party.
class Unk_11f9a00_Taker {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(Unk_239a418* party);
};

struct Unk_11f9a00_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[8];
    Unk_11f9a00_Taker* field_78;
    u8 _80[0x18];
    Unk_11f9a00_Object* field_98;
    float32x4_t field_a0;         // what's looked at, from the object
    Unk_11f9a00_State field_b0;   // the camera as it was
    Unk_11f9a00_State field_370;  // and as it is
    f32 field_630;                // the time
};
PKMN_OFFSET_ASSERT(Unk_11f9a00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f9a00_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11f9a00_Self, field_630, 0x630);

// The camp, if it's there.
inline Unk_241cb78* Unk_11f9a00_FindCamp(const Unk_11f9a00_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
inline Unk_11f9a00_Camp* Unk_11f9a00_CampOf(const Unk_11f9a00_Self* self) {
    return reinterpret_cast<Unk_11f9a00_Camp*>(Unk_11f9a00_FindCamp(self));
}

void Unk_ed3290(void* self, void* state);
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);

inline f32 Unk_11f9a00_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

// The camera, kept while it's used.
class Unk_11f9a00_CameraRef {
public:
    explicit Unk_11f9a00_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_11f9a00_CameraRef() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }
    const Unk_11f9a00_Camera* Get() const {
        return reinterpret_cast<const Unk_11f9a00_Camera*>(m_ptr);
    }
    Unk_239a418* m_ptr;
};

float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 rate);
Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
class Unk_115bfb0;
void Unk_115bfb0_set(Unk_115bfb0* self, bool value);

// The rotation that turns z to `way`.
inline float32x4_t Unk_11f9280_Facing(float32x4_t way) {
    const float32x4_t front = Unk_Normalize(way);
    const float32x4_t side = Unk_Cross(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, front);
    const float32x4_t back = vsubq_f32(vdupq_n_f32(0.0f), side);
    return Unk_RotationOfAxes(side, Unk_Cross(back, front), front);
}
// The angle between two ways.
inline f32 Unk_11f9280_Angle(float32x4_t a, float32x4_t b) {
    const f32 angle = acosf(Unk_Sum(vmulq_f32(a, b)));
    return std::isnan(angle) ? 0.0f : angle;
}
// A value of the camera, which is kept while it's read.
inline void Unk_11f9280_Read(float32x4_t& to, Unk_239a418* camera, const float32x4_t& value) {
    Unk_11f9a00_CameraRef held(camera);
    to = value;
}
// The way from `target` to the camera.
inline float32x4_t Unk_11f9280_WayTo(Unk_239a418* camera, float32x4_t target) {
    const float32x4_t& place = reinterpret_cast<const Unk_11f9a00_Camera*>(camera)->field_b0;
    Unk_11f9a00_CameraRef held(camera);
    return vsubq_f32(vdupq_n_f32(0.0f), vsubq_f32(target, place));
}
inline void Unk_11f9280_Set(const Unk_11f9a00_Camp* camp, float32x4_t rotation) {
    Unk_11f9a00_CameraRef camera(camp->field_350);
    camera.Get()->field_1a8->field_110 = rotation;
}

// 0x71011f9280: turns the camera to the Pokemon, by no more than an angle each time.
void Unk_11f9280(void* a0) {
    Unk_11f9a00_Self* self = static_cast<Unk_11f9a00_Self*>(a0);
    Unk_11f9a00_Camp* camp = Unk_11f9a00_CampOf(self);
    Unk_239a418* camera = camp->field_350;
    float32x4_t from;
    Unk_11f9280_Read(from, camera, reinterpret_cast<const Unk_11f9a00_Camera*>(camera)->field_a0);
    const Unk_11f9a00_Object* object = self->field_98;
    const float32x4_t target =
        vaddq_f32(object->field_b0, Unk_Rotate(self->field_a0, object->field_a0));
    const float32x4_t way = Unk_11f9280_WayTo(camp->field_350, target);
    const float32x4_t to = Unk_11f9280_Facing(way);
    const float32x4_t ahead = {0.0f, 0.0f, 1.0f, 0.0f};
    const f32 angle = Unk_11f9280_Angle(Unk_Rotate(ahead, from), Unk_Rotate(ahead, to));
    const f32 most = 0.020943952724337578f;
    const float32x4_t rotation = Unk_65d220(from, to, most / (angle < most ? most : angle));
    Unk_115bfb0_set(reinterpret_cast<Unk_115bfb0*>(Unk_11f2be0().m_ptr), false);
    Unk_11f9280_Set(camp, rotation);
}

// 0x71011f9a00
void Unk_11f9a00(void* a0) {
    Unk_11f9a00_Self* self = static_cast<Unk_11f9a00_Self*>(a0);
    Unk_11f9a00_Camp* camp = Unk_11f9a00_CampOf(self);
    const Unk_11f9a00_Object* object = self->field_98;
    const float32x4_t target =
        vaddq_f32(object->field_b0, Unk_Rotate(self->field_a0, object->field_a0));
    const f32 distance =
        Unk_Length(vsubq_f32(target, Unk_11f9a00_CameraRef(camp->field_350).Get()->field_b0));
    const f32 rate = std::min(self->field_630 * 0.5f, 1.0f);
    const f32 angle = Unk_11f9a00_Lerp(20.0f, 0.598f, Unk_23c1e98[0](rate));
    self->field_370.field_9c = distance;
    self->field_370.field_98 = angle;
    void* state = &self->field_370;
    Unk_ed3290(Unk_239a418_Ref2<Unk_239a418>(camp->field_340).m_ptr, state);
    self->field_630 += 1.0f / 30.0f;
}

class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_1134fa0;
struct Unk_1108730;
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
bool Unk_11f87c0(void* owner, u64 hash, u64 out);
void Unk_1295e70(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref2<Unk_239a418>& ref,
                 bool arg);
u16 Unk_11b9db0(void* object);
void Unk_1132310(Unk_2419ad0* self, Unk_1132310_Key key);
class Unk_27e9f48;
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);
void* Unk_ed32d0(void* camera);

// The callable that gives a number.
void Unk_11fb1e0(void*, void*);
void Unk_11fb1f0_update();
struct Unk_11fb200;
struct Unk_11fb200_arg1;
void Unk_11fb200_set(const Unk_11fb200*, Unk_11fb200_arg1*);
struct Unk_11fb210;
struct Unk_11fb210_arg1;
void Unk_11fb210_set(const Unk_11fb210*, Unk_11fb210_arg1*);
class Unk_11fb1e0_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_11fb1e0_Callable(const u16& value) {
        *reinterpret_cast<u16*>(field_20) = value;
        field_0 = reinterpret_cast<u64>(&Unk_11fb1e0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11fb1f0_update);
        field_10 = reinterpret_cast<u64>(&Unk_11fb200_set);
        field_18 = reinterpret_cast<u64>(&Unk_11fb210_set);
    }
};
inline void Unk_11f8bc0_Register(Unk_1127d00_Owner* owner,
                                 const u64& hash,
                                 const u16& value,
                                 const bool& arg) {
    owner->field_60.Lock();
    {
        Unk_11fb1e0_Callable callable(value);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

// The callable that's given each Pokemon of the camp: whether there was one of a kind before.
__attribute__((visibility("hidden"))) bool Unk_11fb220(void*, void*);
__attribute__((visibility("hidden"))) void Unk_11fb310_update();
struct Unk_11fb320;
struct Unk_11fb320_arg1;
__attribute__((visibility("hidden"))) void Unk_11fb320_set(const Unk_11fb320*, Unk_11fb320_arg1*);
struct Unk_11fb330;
struct Unk_11fb330_arg1;
__attribute__((visibility("hidden"))) void Unk_11fb330_set(const Unk_11fb330*, Unk_11fb330_arg1*);
inline Unk_23d4470_Callable Unk_11fb220_Callable(bool* found) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<bool**>(callable.field_20) = found;
    callable.field_0 = reinterpret_cast<u64>(&Unk_11fb220);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11fb310_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11fb320_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11fb330_set);
    return callable;
}
float32x4_t Unk_1136950(Unk_11364d0_Self* self);

inline void Unk_11f8bc0_Tell(Unk_1127d00_Owner* const& owner,
                             const Unk_239a418_Ref<Unk_239a418>& ref) {
    Unk_239a418_Ref<Unk_239a418> data = ref;
    const u16 value = Unk_11b9db0(data.m_ptr);
    Unk_11f8bc0_Register(owner, 0xa4730d5748bab233, value, false);
}
inline void Unk_11f8bc0_ForEach() {
    bool found = false;
    Unk_115b4a0(reinterpret_cast<Unk_27e9f48*>(Unk_11f2be0().m_ptr), Unk_11fb220_Callable(&found));
}

// 0x71011f8bc0: the Pokemon that joins is there: the party, the member it is and its cooking's
// number are told, the others stop, and the camera's state is kept.
void Unk_11f8bc0(void* a0) {
    Unk_11f9a00_Self* self = static_cast<Unk_11f9a00_Self*>(a0);
    Unk_11f9a00_Camp* camp = reinterpret_cast<Unk_11f9a00_Camp*>(Unk_11f9a00_FindCamp(self));
    UNK_CHECK(
        Unk_11f87c0(camp->field_60, 0xe6563fdfe605025c, reinterpret_cast<u64>(&self->field_98)));
    Unk_1139f10_Self* pokemon = reinterpret_cast<Unk_1139f10_Self*>(
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(self->field_98), Unk_bf05e0_Arg()));
    UNK_CHECK(pokemon != nullptr);
    Unk_239a418_Ref2<Unk_239a418> holder = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> party =
        reinterpret_cast<const Unk_24ba5a8_Holder*>(holder.m_ptr)->field_58;
    self->field_78->vf13(party.m_ptr);
    Unk_239a418_Ref2<Unk_239a418> member(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(pokemon)))));
    Unk_1295e70(camp->field_60, 0x7570b42d1d84087e, member, false);
    Unk_11f8bc0_Tell(camp->field_60, camp->field_368);
    Unk_2419ad0* state = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(pokemon), {});
    Unk_1132310(state, Unk_1139900_KeyOf(5));
    Unk_11f8bc0_ForEach();
    const float32x4_t position = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(pokemon)).v;
    const float32x4_t rotation = Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(pokemon));
    const float32x4_t target = Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(pokemon));
    const float32x4_t inverse = Unk_11364d0_Inverse(rotation);
    self->field_a0 = Unk_Rotate(vsubq_f32(target, position), inverse);
    self->field_b0 = self->field_370 = *static_cast<const Unk_11f9a00_State*>(
        Unk_ed32d0(Unk_239a418_Ref2<Unk_239a418>(camp->field_340).m_ptr));
    self->field_370.field_94 = true;
    camp->field_78 = 3;
}
