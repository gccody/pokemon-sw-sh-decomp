// Scope: common
// A camera (vtable 0x71023e4008) and what it does in a frame: turned with the
// stick, brought behind what it follows with a button, nearer or farther with
// another, and slowly turned along while what it follows moves. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_d3aae0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

// What it follows, held weakly.
struct Unk_ce7e10_Weak {
    // Whether it's still there.
    bool Unk_IsAlive() const {
        return m_handle.m_ptr != nullptr &&
               m_handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
    }

    Unk_239a418_Ref<Unk_23dc940> Unk_Lock() const {
        return ::Unk_Lock<Unk_23dc940>(m_handle.m_ptr);
    }

    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
};

struct Unk_ce7e10_Vector {
    float32x4_t v = {};
};
inline Unk_ce7e10_Vector operator+(const Unk_ce7e10_Vector& a, const Unk_ce7e10_Vector& b) {
    return {vaddq_f32(a.v, b.v)};
}
inline Unk_ce7e10_Vector operator-(const Unk_ce7e10_Vector& a, const Unk_ce7e10_Vector& b) {
    return {vsubq_f32(a.v, b.v)};
}
inline Unk_ce7e10_Vector operator*(const Unk_ce7e10_Vector& a, f32 b) {
    return {vmulq_n_f32(a.v, b)};
}
template <class T>
inline T Unk_Mix(const T& from, const T& to, f32 rate) {
    return from + (to - from) * rate;
}

// How far it is, and from which height.
struct Unk_ce7e10_Place {
    f32 field_0 = 0.0f;
    Unk_ce7e10_Vector field_10;
};

// The state it goes to by itself.
struct Unk_ce7e10_Move {
    Unk_ce9be0_Value field_0;    // from
    Unk_d39c60_Target field_40;  // to
    f32 field_80;                // how far it is, 0 to 1
};

// What shows its picture. Its references are added and dropped inline, on its
// handle.
struct Unk_ce7e10_Lens {
    u8 _0[0xd0];
    f32 field_d0;
    f32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_ce7e10_Lens, field_d0, 0xd0);

class Unk_ce7e10_View : public Unk_239a418_Base, public Unk_239a418_Interfaces {
public:
    void vf3() override;
    void vf4() override {
        Unk_239a418_Handle* handle = field_58.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }
    void vf5() override {
        Unk_239a418_Handle* handle = field_58.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }
    void Unk_Turn(const Unk_23c1a68_Vec& rotation) { field_110 = rotation; }
    void Unk_Move(const Unk_23c1a68_Vec& place) { field_f0 = place; }

    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[0xa0 - 0x60];
    Unk_ce7e10_Lens* field_a0;
    u8 _a8[0xf0 - 0xa8];
    Unk_23c1a68_Vec field_f0;
    u8 _100[0x10];
    Unk_23c1a68_Vec field_110;
};

class Unk_ce7e10_ViewRef {
public:
    explicit Unk_ce7e10_ViewRef(const Unk_239a418_Ref<Unk_ce7e10_View>& other)
        : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            m_ptr->Unk_ce7e10_View::vf4();
    }
    ~Unk_ce7e10_ViewRef() {
        if (m_ptr != nullptr)
            m_ptr->Unk_ce7e10_View::vf5();
    }

    Unk_ce7e10_View* m_ptr;
};

class Unk_23e4008 : public Unk_23dc940 {
public:
    ~Unk_23e4008() override;
    void Unk_Turn(float32x4_t rotation) {
        reinterpret_cast<float32x4_t&>(field_a0) = rotation;
        field_c0 = 1;
    }
    void Unk_Move(float32x4_t place) {
        reinterpret_cast<float32x4_t&>(field_b0) = place;
        field_c0 = 1;
    }
    // Reads the two settings about the stick's axes.
    void Unk_ReadSettings(const Unk_239a418* settings);
    void vf18() override;
    virtual void vf47();
    virtual void vf48();
    virtual bool vf49();

    Unk_239a418_Ref<Unk_ce7e10_View> field_390;
    Unk_ce7e10_Weak field_398;
    Unk_ce9be0_Value field_3a0;
    bool field_3e0;  // the settings that turn the stick's axes round
    bool field_3e1;
    f32 field_3e4;
    bool field_3e8;
    bool field_3e9;
    s32 field_3ec;
    Unk_ce7e10_Place field_3f0;
    Unk_ce7e10_Place field_410;
    Unk_ce7e10_Place field_430;
    s32 field_450;
    s32 field_454;
    f32 field_458;
    f32 field_45c;
    f32 field_460;
    f32 field_464;
    f32 field_468;
    f32 field_46c;
    f32 field_470;
    f32 field_474;
    s32 field_478;
    Unk_ce7e10_Place field_480;
    Unk_ce7e10_Place field_4a0;
    s32 field_4c0;
    u32 field_4c4;
    s32 field_4c8;
    bool field_4cc;
    Unk_ce7e10_Move field_4d0;
    float32x4_t field_560;
    Unk_ce9be0_Value field_570;
    f32 field_5b0;
    f32 field_5b4;
    f32 field_5b8;
    f32 field_5bc;
    bool field_5c0;
    f32 field_5c4;
    f32 field_5c8;
    f32 field_5cc;
    bool field_5d0;
    s32 field_5d4;
    u32 field_5d8;
    bool field_5dc;
    f32 field_5e0;
    f32 field_5e4;
    s32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_5e8, 0x5e8);

struct Unk_13575e0;
struct Unk_13576a0;
struct Unk_13576d0;
bool Unk_13575e0_check(const Unk_13575e0* self);
bool Unk_13576a0_check(const Unk_13576a0* self);
bool Unk_13576d0_check(const Unk_13576d0* self);
struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418_Ref2<Unk_239a418> field_1f0;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_ea3d10;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
extern Unk_ea3d10* Unk_24ba608;
bool Unk_ea4760(const void* input, u64 buttons);
struct Unk_ea47f0;
struct Unk_ce7e10_Stick {
    f32 field_0;
    f32 field_4;
};
const Unk_ce7e10_Stick* Unk_ea47f0_getFieldc8Ptr(Unk_ea47f0* input);

// SDK constants, by their exported names.
namespace nn {
namespace util {
namespace detail {
extern const f32 FloatPi;
extern const f32 FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

Unk_13bd600_Vector Unk_9733f0(const Unk_13bd600_Vector&);
f32 Unk_13c9e50(f32 cosine);
struct Unk_ea47d0;
struct Unk_ea47e0;
const Unk_ce7e10_Stick* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0* input);
const Unk_ce7e10_Stick* Unk_ea47e0_getFieldd0Ptr(Unk_ea47e0* input);
Unk_13bd600_Vector Unk_972c70(f32 x, f32 y, f32 z);
Unk_13bd600_Vector Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 t);

Unk_13bd600_Vector Unk_ce8ca0(void*);
void Unk_c88ef0(void*);
void Unk_ce8080(void*);
void Unk_ce8420(void*);
void Unk_ce85f0(void*);

template <class T>
inline const T& Unk_Clamp(const T& value, const T& min, const T& max) {
    return value < min ? min : max < value ? max : value;
}

template <class T>
inline const T& Unk_Max(const T& a, const T& b) {
    return a < b ? b : a;
}

template <class T>
inline const T* Unk_As(const Unk_239a418_Ref2<Unk_239a418>& ref) {
    return reinterpret_cast<const T*>(ref.m_ptr);
}

// How far `at` is of `count` steps.
inline f32 Unk_RateOf(s32 at, s32 count) {
    return count > 0 ? static_cast<f32>(at) / static_cast<f32>(count) : 0.0f;
}

// Eased by a kind: at once without one.
inline f32 Unk_Eased(u32 kind, f32 rate) {
    return kind == -1 ? 1.0f : Unk_23c1e98[kind](rate);
}

inline void Unk_23e4008::Unk_ReadSettings(const Unk_239a418* settings) {
    field_3e0 = Unk_13576a0_check(reinterpret_cast<const Unk_13576a0*>(settings));
    field_3e1 = Unk_13576d0_check(reinterpret_cast<const Unk_13576d0*>(settings));
}

// 0x7100ce7e10
void Unk_23e4008::vf18() {
    if (!vf49())
        return;
    if (!vf31()) {
        // The settings, held while they're read.
        if (Unk_239a418* settings = Unk_24ba4e0->field_1f0.m_ptr) {
            Unk_239a418_Ref2<Unk_239a418> held(settings);
            Unk_ReadSettings(settings);
        } else {
            Unk_ReadSettings(nullptr);
        }
        field_560 = Unk_ce8ca0(this).v;
        field_570 = field_3a0;
        if (field_4cc) {
            Unk_ce9be0_Value value = field_4d0.field_40;
            if (field_4d0.field_80 < 1.0f) {
                field_4d0.field_80 += field_4d0.field_40.field_3c;
                field_4d0.field_80 = Unk_Clamp(field_4d0.field_80, 0.0f, 1.0f);
                f32 rate = 1.0f;
                if (field_4d0.field_40.field_38 != -1)
                    rate = Unk_23c1e98[field_4d0.field_40.field_38](field_4d0.field_80);
                value = Unk_ce9be0(field_4d0.field_0, field_4d0.field_40, rate);
            } else {
                field_4cc = false;
            }
            field_3a0 = value;
        } else {
            Unk_ce8080(this);
            Unk_ce8420(this);
            Unk_ce85f0(this);
        }
    }
    Unk_c88ef0(this);
}

// 0x7100ce8080
void Unk_ce8080(void* a0) {
    Unk_23e4008* self = static_cast<Unk_23e4008*>(a0);
    void* input = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    Unk_239a418_Ref2<Unk_239a418> settings(Unk_24ba4e0->field_1f0);
    if (!Unk_13575e0_check(Unk_As<Unk_13575e0>(settings)) && Unk_ea4760(input, 0x40) &&
        !self->field_5dc) {
        Unk_ce7e10_Weak target = self->field_398;
        if (target.Unk_IsAlive()) {
            Unk_13bd600_Vector angles = Unk_9733f0(
                reinterpret_cast<const Unk_13bd600_Vector&>(target.Unk_Lock().m_ptr->field_a0));
            self->field_5e0 = self->field_3a0.field_20[0];
            self->field_5e4 = vgetq_lane_f32(angles.v, 1) +
                              nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 180.0f;
            self->field_5e8 = 0;
            self->field_5dc = true;
        }
    }
    if (self->field_5dc) {
        ++self->field_5e8;
        f32 rate = self->field_5d4 <= 0
                       ? 1.0f
                       : static_cast<f32>(self->field_5e8) / static_cast<f32>(self->field_5d4);
        rate = Unk_Clamp(rate, 0.0f, 1.0f);
        if (self->field_5d8 != -1)
            rate = Unk_23c1e98[self->field_5d8](rate);
        else
            rate = 1.0f;
        f32 angle;
        if (rate < 1.0f) {
            Unk_13bd600_Vector from = Unk_972c70(self->field_5e0, 0.0f, 0.0f);
            Unk_13bd600_Vector to = Unk_972c70(self->field_5e4, 0.0f, 0.0f);
            Unk_13bd600_Vector rotation = Unk_65d220(from.v, to.v, rate);
            angle = vgetq_lane_f32(Unk_9733f0(rotation).v, 1);
        } else {
            angle = self->field_5e4;
            self->field_5dc = false;
        }
        self->field_3a0.field_20[0] = angle;
    }
}

// 0x7100ce8420
void Unk_ce8420(void* a0) {
    Unk_23e4008* self = static_cast<Unk_23e4008*>(a0);
    void* input = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    Unk_239a418_Ref2<Unk_239a418> settings(Unk_24ba4e0->field_1f0);
    const Unk_ce7e10_Stick* stick = Unk_ea47f0_getFieldc8Ptr(static_cast<Unk_ea47f0*>(input));
    f32 x = stick->field_0;
    f32 y = stick->field_4;
    f32 length = x * x + y * y;
    bool fixed = Unk_13575e0_check(Unk_As<Unk_13575e0>(settings));
    if (!fixed && length > 0.1f * 0.1f) {
        f32 turnX = self->field_3e1 ? -1.0f : 1.0f;
        f32 turnY = self->field_3e0 ? -1.0f : 1.0f;
        float32x4_t turn = vdupq_n_f32(0.0f);
        turn = vsetq_lane_f32(-(turnX * (x * self->field_458)), turn, 0);
        turn = vsetq_lane_f32(y * self->field_458 * turnY, turn, 1);
        if (self->field_5dc)
            turn = vsetq_lane_f32(0.0f, turn, 0);
        if (self->field_5d0)
            turn = vsetq_lane_f32(0.0f, turn, 1);
        float32x4_t angles = vdupq_n_f32(0.0f);
        angles = vsetq_lane_f32(self->field_3a0.field_20[0], angles, 0);
        angles = vsetq_lane_f32(self->field_3a0.field_20[1], angles, 1);
        angles = vaddq_f32(angles, turn);
        f32 up = vgetq_lane_f32(angles, 1);
        up = self->field_45c < up ? self->field_45c : up;
        up = up < self->field_460 ? self->field_460 : up;
        if (self->field_5c0 && up < self->field_5c4) {
            self->field_3a0.field_20[1] = self->field_5c4;
            self->field_5c4 = 0.0f;
            self->field_5c8 = 0.0f;
            self->field_5cc = 0.0f;
            self->field_5c0 = false;
        }
        self->field_3a0.field_20[0] = vgetq_lane_f32(angles, 0);
        self->field_3a0.field_20[1] = up;
        if (vgetq_lane_f32(turn, 0) != 0.0f) {
            self->field_3ec = self->field_478;
            return;
        }
    }
    self->field_3ec = self->field_3ec <= 1 ? 0 : self->field_3ec - 1;
}

// 0x7100ce85f0
void Unk_ce85f0(void* a0) {
    Unk_23e4008* self = static_cast<Unk_23e4008*>(a0);
    void* input = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    Unk_239a418_Ref2<Unk_239a418> settings(Unk_24ba4e0->field_1f0);
    bool pressed = !Unk_13575e0_check(Unk_As<Unk_13575e0>(settings)) && Unk_ea4760(input, 0x20);
    s32& left = self->field_454;
    if (pressed && left <= 0) {
        ++self->field_450;
        if (self->field_450 >= self->field_4c8)
            self->field_450 -= self->field_4c8;
        f32 rate = Unk_RateOf(self->field_450, self->field_4c8 - 1);
        self->field_410 = self->field_3f0;
        self->field_430.field_0 = Unk_Mix(self->field_480.field_0, self->field_4a0.field_0, rate);
        self->field_430.field_10 =
            Unk_Mix(self->field_480.field_10, self->field_4a0.field_10, rate);
        left = self->field_4c0;
    }
    if (left > 0) {
        left = Unk_Max(left - 1, 0);
        f32 rate = 0.0f;
        if (self->field_4c0 > 0)
            rate = Unk_Eased(self->field_4c4,
                             1.0f - static_cast<f32>(left) / static_cast<f32>(self->field_4c0));
        self->field_3f0.field_0 = Unk_Mix(self->field_410.field_0, self->field_430.field_0, rate);
        self->field_3f0.field_10 =
            Unk_Mix(self->field_410.field_10, self->field_430.field_10, rate);
        self->field_3a0.field_0 = vsetq_lane_f32(self->field_3f0.field_0, vdupq_n_f32(0.0f), 2);
        reinterpret_cast<Unk_ce7e10_Vector&>(self->field_3a0.field_10) = self->field_3f0.field_10;
    }
}

// 0x7100ce89c0
void Unk_ce89c0(Unk_23e4008* self) {
    self->Unk_Turn(Unk_972c70(self->field_3a0.field_20[0],
                              self->field_5c0 ? self->field_5c4 : self->field_3a0.field_20[1],
                              self->field_3a0.field_20[2])
                       .v);
    Unk_13bd600_Vector center = Unk_ce8ca0(self);
    Unk_ce7e10_Vector place = {vaddq_f32(self->field_3a0.field_10, center.v)};
    self->Unk_Move(vaddq_f32(
        place.v,
        Unk_Rotate(self->field_3a0.field_0, reinterpret_cast<const float32x4_t&>(self->field_a0))));
    Unk_ce7e10_ViewRef(self->field_390).m_ptr->Unk_Turn(self->field_a0);
    Unk_ce7e10_ViewRef(self->field_390).m_ptr->Unk_Move(self->field_b0);
    self->field_390.m_ptr->field_a0->field_d0 = self->field_3a0.field_2c;
    self->field_390.m_ptr->field_a0->field_d4 = self->field_3a0.field_30;
}

inline f32 Unk_ClampValue(f32 value, f32 min, f32 max) {
    return value < min ? min : value > max ? max : value;
}

// The angle about the vertical axis of a direction.
inline f32 Unk_YawOf(float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    v = Unk_Normalize(v);
    if (vgetq_lane_f32(lengthSq, 0) == 0.0f)
        return 0.0f;
    const float32x4_t ahead = {0.0f, 0.0f, 1.0f, 0.0f};
    f32 cosine = Unk_Sum(vmulq_f32(v, ahead));
    cosine = Unk_ClampValue(cosine, -1.0f, 1.0f);
    f32 angle = Unk_13c9e50(cosine);
    return vgetq_lane_f32(v, 0) < 0.0f ? -angle : angle;
}

// 0x7100ce8e50
void Unk_ce8e50(void* a0) {
    Unk_23e4008* self = static_cast<Unk_23e4008*>(a0);
    if (self->field_3ec > 0 || self->field_5dc) {
        self->field_3e4 = 0.0f;
        self->field_3e8 = false;
        return;
    }
    void* input = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    Unk_239a418_Ref2<Unk_239a418> settings(Unk_24ba4e0->field_1f0);
    Unk_ce7e10_Stick stick = *Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(input));
    if (Unk_13575e0_check(Unk_As<Unk_13575e0>(settings)))
        stick = *Unk_ea47e0_getFieldd0Ptr(static_cast<Unk_ea47e0*>(input));
    f32 length = stick.field_0 * stick.field_0 + stick.field_4 * stick.field_4;
    float32x4_t moved = vsubq_f32(Unk_ce8ca0(self).v, self->field_560);
    moved = vsetq_lane_f32(0.0f, moved, 1);
    f32 distance = vgetq_lane_f32(Unk_LengthSq(moved), 0);
    bool follows = false;
    if (length > 0.1f * 0.1f && distance > 1.0f) {
        float32x4_t direction = vdupq_n_f32(0.0f);
        direction = vsetq_lane_f32(-stick.field_0, direction, 0);
        direction = vsetq_lane_f32(stick.field_4, direction, 2);
        f32 angle = Unk_YawOf(direction);
        if (!(angle >= -self->field_468 && angle <= self->field_468) && angle >= -self->field_464 &&
            angle <= self->field_464) {
            if (angle > 0.0f) {
                if (self->field_3e8 && self->field_3e9)
                    self->field_3e4 = 0.0f;
                self->field_3e9 = false;
                follows = true;
            } else if (angle < 0.0f) {
                if (self->field_3e8 && !self->field_3e9)
                    self->field_3e4 = 0.0f;
                self->field_3e9 = true;
                follows = true;
            }
        }
    }
    f32 step = -self->field_474;
    if (follows) {
        self->field_3e8 = true;
        step = self->field_470;
    }
    self->field_3e4 += step;
    self->field_3e4 = Unk_Clamp(self->field_3e4, 0.0f, 1.0f);
    if (self->field_3e4 > 0.0f) {
        const f32 pi = 3.14159274f;
        f32 now = self->field_3a0.field_20[0];
        if (now < -pi)
            now += 2.0f * pi;
        else if (now > pi)
            now -= 2.0f * pi;
        if (self->field_3e8) {
            if (!self->field_3e9)
                now += self->field_46c * self->field_3e4;
            else
                now -= self->field_46c * self->field_3e4;
        }
        self->field_3a0.field_20[0] = now;
    } else {
        self->field_3e8 = false;
    }
}
