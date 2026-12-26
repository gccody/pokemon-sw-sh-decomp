// Scope: common
// Tells the object it keeps a weak reference to whether it's on, and puts that a tenth ahead
// of its own place (field_600), the way field_330 goes.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

// The class of gflib3/Unk_5cbe20.h, as far as it's used here: its type getter is out of line.
class Unk_5cbe20 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
    void Set60(bool on) { field_60 = on; }
    bool field_60;
    float32x4_t field_70;
};
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);

class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};

using Unk_d11010_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;

struct Unk_d11010_Holder {
    u8 _0[0x80];
    Unk_d11010_Weak field_80;
};
PKMN_OFFSET_ASSERT(Unk_d11010_Holder, field_80, 0x80);

struct Unk_d11010_Self {
    u8 _0[0x330];
    float32x4_t field_330;
    u8 _340[0x5f0 - 0x340];
    Unk_d11010_Holder* field_5f0;
    float32x4_t field_600;
};
PKMN_OFFSET_ASSERT(Unk_d11010_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_d11010_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d11010_Self, field_600, 0x600);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockWeak(const Unk_d11010_Weak& weak) {
    return weak.m_ptr != nullptr ? Unk_Lock<T>(weak.m_ptr) : Unk_239a418_Ref<T>();
}

template <class T>
inline T* Unk_Cast(Unk_239a498* object) {
    return Unk_IsKind<T>(object->vf_type()) ? &static_cast<T&>(*object) : nullptr;
}

// The vector scaled to `length`, or 0.
inline float32x4_t Unk_ScaledTo(float32x4_t v, f32 length) {
    const float32x4_t lengthSq = Unk_LengthSq(v);
    const bool some = vgetq_lane_f32(lengthSq, 0) != 0.0f;
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    const uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    const float32x4_t scaled =
        vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(v * rsqrt * length), nonzero));
    return some ? scaled : vdupq_n_f32(0.0f);
}

// 0x7100d11010
void Unk_d11010(void* a0, bool on) {
    Unk_d11010_Self* self = static_cast<Unk_d11010_Self*>(a0);
    const Unk_d11010_Holder* holder = self->field_5f0;
    if (holder->field_80.m_ptr != nullptr &&
        holder->field_80.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
        Unk_239a418_Ref<Unk_2399268> object = Unk_LockWeak<Unk_2399268>(holder->field_80);
        object.m_ptr->Set60(on);
    }
    const float32x4_t way = Unk_ScaledTo(self->field_330, 0.1f);
    const float32x4_t place = self->field_600 + way;
    Unk_Cast<Unk_2399268>(reinterpret_cast<Unk_239a498*>(self->field_5f0->field_80.m_ptr->field_60))
        ->field_70 = place;
}
