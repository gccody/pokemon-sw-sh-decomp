// Scope: common
//
// Moves the camera's view off to a side while the stick is pushed there, and back. Placeholder
// names: rename once the classes are known.
#include <cmath>

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d35430.h"

template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_23dc940 : public Unk_239a418 {};
class Unk_23ea168 : public Unk_23dc940 {};
// A camera of the field, and the one of them that has movers.
class Unk_23de150 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x340];
    Unk_ce9be0_Value field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_3a0, 0x3a0);
class Unk_23e9640;

class Unk_ea3d10;
class Unk_ea4810;
struct Unk_d379b0_Stick {
    f32 field_0;
    f32 field_4;
};
extern Unk_ea3d10* Unk_24ba608;
Unk_ea4810* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
const Unk_d379b0_Stick* Unk_ea4810_getFieldb0Ptr(Unk_ea4810*);
bool Unk_d45b70(void* object);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// A weak reference to an object.
struct Unk_d379b0_Weak {
    explicit Unk_d379b0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle)
        : m_handle(handle) {}

    Unk_23dc940* Unk_Get() const {
        if (m_handle.m_ptr == nullptr)
            return nullptr;
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(m_handle.m_ptr->field_60);
        if (object == nullptr)
            return nullptr;
        return Unk_61a530<Unk_23dc940>(object) ? &static_cast<Unk_23dc940&>(*object) : nullptr;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// The camera as the one that has movers.
inline Unk_d35430_Camera* Unk_CameraOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(handle);
    return Unk_61a530<Unk_23e9640>(&static_cast<Unk_239a498&>(*camera.m_ptr))
               ? reinterpret_cast<Unk_d35430_Camera*>(camera.m_ptr)
               : nullptr;
}

inline Unk_23ea168* Unk_AsPlayer(Unk_23dc940* object) {
    Unk_239a498* part = &static_cast<Unk_239a498&>(*object);
    return Unk_61a530<Unk_23ea168>(part) ? &static_cast<Unk_23ea168&>(*part) : nullptr;
}

// Whether what the camera follows is a player that can move the view.
inline bool Unk_CanShift(const Unk_d35430_Camera* camera) {
    Unk_23dc940* target = Unk_d379b0_Weak(camera->field_398).Unk_Get();
    if (target == nullptr)
        return false;
    Unk_23ea168* player = Unk_AsPlayer(target);
    return player != nullptr && Unk_d45b70(player);
}

// Towards a place, by a part of the way that's left.
inline float32x4_t Unk_Towards(float32x4_t from, float32x4_t to, f32 rate, f32 frames) {
    const float32x4_t way = to - from;
    if (std::fabs(Unk_Length(way)) >= 1e-5f)
        return from + way * (rate * frames);
    return to;
}

// Whether the stick is as far as it takes to move the view, with a mover that lets it be moved.
// Functions of their own, not lambdas: for those, which are the file's own, clang reads the camera
// before the call.
struct Unk_d379b0_IsHeld {
    bool operator()(f32 push, f32 least) const {
        bool held = std::fabs(push) >= least;
        if (camera != nullptr)
            held &= camera->field_4b0.Get()->field_54 != 3;
        return held;
    }

    Unk_d35430_Camera*& camera;
};

// And whether the view follows close enough to be moved.
struct Unk_d379b0_IsPushed {
    bool operator()(f32 push,
                    const Unk_23e9848_Shift* shift,
                    const Unk_23e9848* self,
                    const Unk_d37610_Self* follower) const {
        bool pushed = isHeld(push, shift->field_20);
        if (follower->field_ac <= follower->field_b0.field_8)
            pushed = false;
        if (self->field_1e0.field_0)
            pushed = false;
        return pushed;
    }

    const Unk_d379b0_IsHeld& isHeld;
};

// The next place of what moves the view to a side: on towards it while the stick is pushed there
// (`side`, by `push`), else back.
inline void Unk_Step(Unk_23e9848_Shift* shift,
                     bool side,
                     f32 push,
                     bool can,
                     const Unk_23e9848* self,
                     const Unk_23e9848_Rate& back,
                     const Unk_d37610_Self* follower,
                     Unk_d379b0_IsPushed isPushed) {
    bool pushed = false;
    if (side)
        pushed = isPushed(push, shift, self, follower);
    pushed &= shift->field_0;
    pushed &= can;
    const f32 rate = back.field_0 ? back.field_4 : shift->field_40;
    const f32 frames = follower->field_a0;
    const float32x4_t to = pushed ? shift->field_10 : vdupq_n_f32(0.0f);
    shift->field_30 = Unk_Towards(shift->field_30, to, rate, frames);
}

// 0x7100d379b0
void Unk_d379b0(Unk_23e9848* self, Unk_d37610_Self* follower) {
    if (!self->field_64 || !Unk_IsAlive(self->field_58))
        return;
    Unk_239a418_Ref<Unk_23de150> owner = Unk_LockOf<Unk_23de150>(self->field_58);
    Unk_d35430_Camera* camera = Unk_CameraOf(self->field_58);
    if (camera == nullptr)
        return;
    const Unk_d379b0_IsHeld isHeld = {camera};
    const Unk_d379b0_IsPushed isPushed = {isHeld};
    const bool can = Unk_CanShift(camera);
    const Unk_d379b0_Stick stick = *Unk_ea4810_getFieldb0Ptr(Unk_ea3d10_getField70Ptr(Unk_24ba608));
    Unk_ce9be0_Value view = self->field_160;
    float32x4_t place = view.field_10;
    Unk_Step(&self->field_110, stick.field_4 < 0.0f, stick.field_4, can, self, self->field_1e0,
             follower, isPushed);
    place += Unk_Rotate(self->field_110.field_30, Unk_972c70(view.field_20[0], 0.0f, 0.0f));
    Unk_Step(&self->field_70, stick.field_0 < 0.0f, stick.field_0, can, self, self->field_1e0,
             follower, isPushed);
    place += Unk_Rotate(vdupq_n_f32(0.0f) - self->field_70.field_30,
                        Unk_972c70(view.field_20[0], 0.0f, 0.0f));
    Unk_Step(&self->field_c0, stick.field_0 > 0.0f, stick.field_0, can, self, self->field_1e0,
             follower, isPushed);
    place += Unk_Rotate(self->field_c0.field_30, Unk_972c70(view.field_20[0], 0.0f, 0.0f));
    view.field_10 = place;
    self->field_1a0 = view;
    owner.m_ptr->field_3a0 = view;
}
