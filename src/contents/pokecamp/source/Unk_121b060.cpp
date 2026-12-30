// Scope: common
// How the camp's toy is taken and thrown: while a button is held, for how long says how far; or
// with a swing of the controller. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <cmath>
#include <deque>
#include <limits>

#include <arm_neon.h>

#include <nn/os.h>
#include <nn/util.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_1217700.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_2771620.h"

struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
inline const Unk_239a418_Type* Unk_241c3c0::Unk_GetType() {
    static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
    return &type;
}

struct Unk_1173310;
struct Unk_1173310_arg1;
struct Unk_1174cb0;
struct Unk_117bf10;
struct Unk_11b2a40;
struct Unk_121c730_Self;
struct Unk_1220090;
struct Unk_1220120;
struct Unk_1220120_arg1;
struct Unk_ea8c70_List;
bool Unk_1172950(u64 self);
bool Unk_1172730(const Unk_241c218_Self* self);
bool Unk_1172770(Unk_241c218_Self* self);
bool Unk_1172c40(Unk_241c218_Self* self, Unk_241c218_Callable callable);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1172690(const Unk_241c218_Self* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1172d30(const Unk_241c218_Self* self);
void Unk_1173090(const Unk_241c218_Self* self, u32 value);
void Unk_11730e0(Unk_241c218_Self* self);
void Unk_1173310_set(Unk_1173310* self, const Unk_1173310_arg1* value);
u32 Unk_1174cb0_getField350(const Unk_1174cb0* self);
bool Unk_11b2a40_check(const Unk_11b2a40* self);
bool Unk_11284a0(u64 button);
bool Unk_11285b0(u64 button);
bool Unk_11286c0(u64 button);
bool Unk_11287d0(u64 button);
Unk_239a418_Ref<Unk_239a418> Unk_1278bb0();
u32 Unk_117bfb0(const Unk_117bf10* self, u64 index);
void Unk_121c440(void* self);
void Unk_121c4e0(void* self, void* way, u32 kind);
bool Unk_121c730(const Unk_121c730_Self* self, f32* speed, float32x4_t* rotation, bool* found);
u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea7ec0(void* list, u32 index, u64 values, u32 side, f32 rate);
// A rotation from three angles, in radians.
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
// Easing functions, by kind.
extern f32 (*Unk_23c1e98[])(f32 t);
extern u8* Unk_24ba608;
[[gnu::visibility("hidden")]] extern const u64 Unk_1f2f618;

// What the controller was like in a frame (src/unsorted/Unk_121c730.cpp). The size, the angular
// velocity at 0x1c and the angle at 0x28 are those of nn::hid::SixAxisSensorState.
struct Unk_12181e0 {
    s64 field_0;
    s64 field_8;
    f32 field_10[3];
    f32 field_1c[3];
    f32 field_28[3];
    f32 field_34[3][3];
    u32 field_58;
    u8 _5c[4];
};
PKMN_OFFSET_ASSERT(Unk_12181e0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_12181e0, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_12181e0, 0x60);
struct Unk_121b060_Frames {
    u8 _0[0xb8];
    std::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_121b060_Frames, field_b8, 0xb8);

// What's kept until the toy is there (0x710121ff70).
struct Unk_121ff70_Bound {
    Unk_1217700_Self* owner;
    Unk_241c218_Self* self;
    s32 index;
    Unk_239a418_Ref2<Unk_239a418_Handle> handle;
    bool flag;
};
PKMN_SIZE_ASSERT(Unk_121ff70_Bound, 0x28);
[[gnu::visibility("hidden")]] void Unk_121ff70(Unk_121ff70_Bound* bound);
[[gnu::visibility("hidden")]] void Unk_1220090_call(Unk_1220090* bound);
[[gnu::visibility("hidden")]] void Unk_12200d0(const Unk_121ff70_Bound* self,
                                               Unk_121ff70_Bound* out);
[[gnu::visibility("hidden")]] void Unk_1220120_set(Unk_1220120* self, Unk_1220120_arg1* value);

inline Unk_241c218_Self* Unk_121b060_Toy(const Unk_1217700_Self* self) {
    return reinterpret_cast<Unk_241c218_Self*>(self->field_90);
}
inline bool Unk_121b060_IsBusy(const Unk_1217700_Self* self) {
    return Unk_1172950(reinterpret_cast<u64>(self->field_90));
}
inline bool Unk_121b060_IsOther(const Unk_1217700_Self* self) {
    return Unk_11b2a40_check(reinterpret_cast<const Unk_11b2a40*>(self->field_98));
}
inline void Unk_121b060_SetSide(Unk_241c218_Self* toy, bool side) {
    toy->field_190 = side;
}
// Whether the toy's thrown from the right.
inline bool Unk_121b060_Side(const Unk_1217700_Camp* camp) {
    return camp->field_648;
}
inline Unk_241c218_Callable Unk_121b060_Callable(Unk_121ff70_Bound&& bound) {
    Unk_241c218_Callable result;
    ::new (static_cast<void*>(result.storage)) Unk_121ff70_Bound(std::move(bound));
    result.header = {reinterpret_cast<u64>(&Unk_121ff70),
                     reinterpret_cast<void (*)(void*)>(&Unk_1220090_call),
                     reinterpret_cast<void (*)(void*, void*)>(&Unk_12200d0),
                     reinterpret_cast<u64>(&Unk_1220120_set)};
    return result;
}
inline u32 Unk_121b060_KindOf(s32 index) {
    return Unk_117bfb0(reinterpret_cast<const Unk_117bf10*>(Unk_1278bb0().m_ptr), index);
}
inline s64 Unk_121b060_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}
inline f32 Unk_121b060_Radians(f32 degrees) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees;
}
inline f32 Unk_121b060_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

struct Unk_121b060_Camera {
    u8 _0[0xa0];
    float32x4_t field_a0;  // its rotation
};
inline const Unk_121b060_Camera* Unk_121b060_Get(const Unk_1217700_CameraRef& camera) {
    return reinterpret_cast<const Unk_121b060_Camera*>(camera.m_ptr);
}
// The camera's rotation, turned round.
inline float32x4_t Unk_121b060_Facing(const Unk_1217700_CameraRef& camera) {
    const float32x4_t rotation = Unk_121b060_Get(camera)->field_a0;
    return Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), rotation);
}
// Up from where the camera looks.
inline float32x4_t Unk_121b060_Upwards(const Unk_1217700_Camp* camp) {
    const Unk_1217700_CameraRef camera(camp->field_350);
    const float32x4_t facing = Unk_121b060_Facing(camera);
    return Unk_Multiply(Unk_972c70(0.0f, Unk_121b060_Radians(-50.0f), 0.0f), facing);
}
// The angle from `front` to `way`, to the left less than 0.
inline f32 Unk_121b060_AngleOf(float32x4_t way, float32x4_t front) {
    const float32x4_t unit = Unk_Normalize(way);
    if (Unk_Sum(way * way) != 0.0f) {
        const f32 angle = std::acos(std::clamp(Unk_Sum(unit * front), -1.0f, 1.0f));
        return vgetq_lane_f32(unit, 0) < 0.0f ? -angle : angle;
    }
    return std::numeric_limits<f32>::quiet_NaN();
}
inline f32 Unk_121b060_TurnOf(const Unk_1217700_Camp* camp, float32x4_t front) {
    const Unk_1217700_CameraRef camera(camp->field_350);
    const float32x4_t way = Unk_Rotate(front, Unk_121b060_Facing(camera));
    return Unk_121b060_AngleOf(vsetq_lane_f32(0.0f, way, 1), front);
}

// A rate eased in one of the game's ways.
inline f32 Unk_121b060_Eased(u32 way, f32 rate) {
    return Unk_23c1e98[way](rate);
}
inline float32x4_t Unk_121b060_Ahead(f32 speed) {
    return vcombine_f32(float32x2_t{0.0f, 0.0f}, float32x2_t{speed, 0.0f});
}
struct Unk_121b060_Values {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
inline void Unk_121b060_SetPlace(Unk_241c218* toy, const float32x4_t& place) {
    Unk_1173310_set(reinterpret_cast<Unk_1173310*>(toy),
                    reinterpret_cast<const Unk_1173310_arg1*>(&place));
}
inline bool Unk_121b060_IsHeld(const Unk_1217700_Self* self) {
    return self->field_a0 != 0;
}
// Lets go of the toy.
inline void Unk_121b060_Throw(Unk_1217700_Self* self, const float32x4_t& way) {
    Unk_121c4e0(self, const_cast<float32x4_t*>(&way), 0);
    self->field_88 = 0;
}
inline void Unk_121b060_Throw(Unk_1217700_Self* self,
                              const Unk_239a418_Ref<Unk_239a418_Handle>& held,
                              const float32x4_t& way) {
    static_cast<void>(Unk_241c218_IsAlive(held));
    Unk_121b060_Throw(self, way);
}
// Lets the controller on the toy's side know.
inline void Unk_121b060_Tell(const Unk_1217700_Camp* camp, const Unk_121b060_Values& values) {
    u8* list = Unk_24ba608 + 0x390;
    const bool side = camp->field_648;
    const u32 index = Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(list), &Unk_1f2f618);
    if (side)
        Unk_ea7ec0(list, index, reinterpret_cast<u64>(&values), 1, 1.0f);
    else
        Unk_ea7ec0(list, index, reinterpret_cast<u64>(&values), 2, 1.0f);
}

// 0x710121b060
void Unk_121b060(Unk_1217700_Self* self, s32 index) {
    Unk_1217700_Camp* camp = Unk_1217700_CampOf(self);
    Unk_121b060_SetSide(Unk_121b060_Toy(self), camp->field_648);
    if (!self->field_84 && !Unk_121b060_IsBusy(self) && Unk_1172730(Unk_121b060_Toy(self)) &&
        !Unk_121b060_IsBusy(self) && !Unk_121b060_IsOther(self)) {
        const bool left = Unk_11284a0(1);
        const bool right = Unk_11285b0(1);
        if (left || right) {
            Unk_121c440(self);
            Unk_241c218_Self* toy = Unk_121b060_Toy(self);
            const Unk_239a418_Ref<Unk_241c3c0> held =
                Unk_LockIf<Unk_241c3c0>(Unk_1172d30(toy).m_ptr);
            if (held.m_ptr != nullptr) {
                const u32 number =
                    Unk_1174cb0_getField350(reinterpret_cast<const Unk_1174cb0*>(held.m_ptr));
                Unk_1172c40(toy, Unk_121b060_Callable({self, toy, static_cast<s32>(number),
                                                       reinterpret_cast<Unk_239a418*>(self)->vf2(),
                                                       right}));
            }
        }
    }
    if (Unk_121b060_KindOf(index) != 7 && !Unk_121b060_IsBusy(self) &&
        Unk_1172770(Unk_121b060_Toy(self))) {
        const u32 kind = Unk_121b060_KindOf(index);
        if (kind != 7)
            Unk_1173090(Unk_121b060_Toy(self), kind);
    }
    if (!self->field_84 && Unk_121b060_IsBusy(self) && self->field_87) {
        const u32 right = Unk_11285b0(1);
        const u32 left = Unk_11284a0(1);
        if (right || left) {
            if (right != Unk_121b060_Side(camp)) {
                self->field_a0 = false;
            } else {
                self->field_a0 = true;
                self->field_a8 = Unk_121b060_Now();
            }
            camp->field_648 = right;
        }
        u32 isThrown = false;
        if (Unk_11286c0(1) && !camp->field_648)
            isThrown = Unk_121b060_IsHeld(self);
        if (Unk_11287d0(1) && camp->field_648)
            isThrown |= Unk_121b060_IsHeld(self);
        self->field_b0 = Unk_121b060_Now() - self->field_a8;
        const f32 time = std::clamp(
            static_cast<f32>(static_cast<f64>(self->field_b0) / 1000000000.0), 0.0f, 1.5f);
        if (self->field_a0) {
            const f32 rate = time / 1.5f;
            const float32x4_t to =
                Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f},
                           Unk_972c70(0.0f, Unk_121b060_Radians(27.612f), 0.0f)) *
                6.432f;
            const float32x4_t shake =
                float32x4_t{std::sin(time * 109.78296f), std::cos(time * 132.42755f), 0.0f, 0.0f} *
                0.0f;
            const f32 x = Unk_121b060_Lerp(0.0f, vgetq_lane_f32(to, 0), Unk_121b060_Eased(8, rate));
            const f32 y = Unk_121b060_Lerp(0.0f, vgetq_lane_f32(to, 1), Unk_121b060_Eased(8, rate));
            const f32 z = Unk_121b060_Lerp(0.0f, vgetq_lane_f32(to, 2), Unk_121b060_Eased(8, rate));
            Unk_121b060_SetPlace(self->field_90, shake + float32x4_t{x, y, z, 0.0f});
        }
        if (isThrown) {
            self->field_a0 = false;
            Unk_11730e0(Unk_121b060_Toy(self));
            float32x4_t way = {0.0f, 0.0f, 1.0f, 0.0f};
            f32 speed;
            if (time <= 0.2f) {
                const f32 turn = Unk_121b060_TurnOf(camp, float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
                const float32x4_t rotation =
                    Unk_972c70(turn, Unk_121b060_Radians(-70.0f), Unk_121b060_Radians(0.0f));
                speed = Unk_121b060_Lerp(200.0f, 250.0f, Unk_121b060_Eased(0, time / 0.2f));
                way = Unk_Rotate(Unk_121b060_Ahead(speed), rotation);
            } else {
                speed = Unk_121b060_Lerp(150.0f, 800.0f, Unk_121b060_Eased(0, time / 1.5f));
                const float32x4_t rotation = Unk_121b060_Upwards(camp);
                way = Unk_Rotate(Unk_121b060_Ahead(speed), rotation);
            }
            const f32 strength = speed / 150.0f;
            Unk_121b060_Throw(self, way);
            Unk_121b060_Values values;
            values.field_0 = values.field_8 = strength;
            Unk_121b060_Tell(camp, values);
        }
    }
    f32 strength = 0.0f;
    bool isSwung = false;
    float32x4_t swing;
    if (!self->field_84 &&
        Unk_121c730(reinterpret_cast<const Unk_121c730_Self*>(self), &strength, &swing, &isSwung) &&
        !Unk_121b060_IsOther(self)) {
        const f32 speed = Unk_121b060_Lerp(150.0f, 800.0f, Unk_121b060_Eased(0, strength));
        const Unk_239a418_Ref<Unk_239a418_Handle> held = Unk_1172690(Unk_121b060_Toy(self));
        const float32x4_t upwards = Unk_121b060_Upwards(camp);
        Unk_121b060_Throw(self, held,
                          Unk_Rotate(Unk_121b060_Ahead(speed), Unk_Multiply(swing, upwards)));
        Unk_121b060_Values values;
        values.field_0 = values.field_8 = speed / 150.0f;
        Unk_121b060_Tell(camp, values);
        for (Unk_12181e0& frame : reinterpret_cast<Unk_121b060_Frames*>(self)->field_b8)
            frame = {};
    }
}
