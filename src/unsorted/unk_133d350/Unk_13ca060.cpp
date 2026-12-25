// Scope: common
// A callable of the camera's script commands. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_b33500_Self;
struct Unk_cfa610_Model;
struct Unk_b48260;
// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_13ca060_Joint {
    u8 _0[0xd0];
    float32x4_t field_d0;
    u8 _e0[0x130 - 0xe0];
};
struct Unk_13ca060_Model {
    u8 _0[0x1b8];
    Unk_13ca060_Joint* field_1b8;
};
struct Unk_13ca060_Data {
    u8 _0[0x40];
    s32 field_40;
};
struct Unk_13ca060_Part {
    u8 _0[0x120];
    Unk_13ca060_Model* field_120;
    const Unk_13ca060_Data* field_128;
};
struct Unk_13ca060_Object : Unk_239a418 {
    u8 _60[0xb0 - 0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13ca060_Object, field_b0, 0xb0);
struct Unk_13ca060_Closure {
    const Unk_b33500_Self* field_0;
};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> object);
Unk_239a418_Ref2<Unk_239a418_Handle> Unk_b33800(const Unk_b33500_Self* self,
                                                Unk_239a418_Ref<Unk_239a418> object);
Unk_239a418_Ref<Unk_239a418> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle);
Unk_13ca060_Part* Unk_b48260_call(const Unk_b48260* self, u64 value);
void Unk_612f70(Unk_cfa610_Model* model, s32 index);
float32x4x4_t Unk_59b970(void* model);

// The model of a handle, or no reference (Unk_Lock's code, inline).
inline Unk_239a418_Ref<Unk_23cf990> Unk_13ca060_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23cf990>();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23cf990>();
    do {
        if (!Unk_IsKind<Unk_23cf990>(static_cast<const Unk_239a418_Type*>(handle->field_58)))
            return Unk_239a418_Ref<Unk_23cf990>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23cf990> result;
            result.m_ptr =
                static_cast<Unk_23cf990*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23cf990>();
}
// An object's handle, as an argument.
inline Unk_239a418_Ref<Unk_239a418> Unk_13ca060_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(handle.m_ptr);
    handle.m_ptr = nullptr;
    return result;
}

// A point times a matrix.
inline float32x4_t Unk_13ca060_Transform(const float32x4x4_t& m, const float32x4_t& p) {
    float32x4_t r = vmulq_laneq_f32(m.val[0], p, 0);
    r = vfmaq_laneq_f32(r, m.val[1], p, 1);
    r = vfmaq_laneq_f32(r, m.val[2], p, 2);
    return m.val[3] + r;
}

// 0x71013ca060: where an object is looked at: its model's joint, or its position.
float32x4_t Unk_13ca060(void* a0, void* a1) {
    Unk_13ca060_Closure* self = static_cast<Unk_13ca060_Closure*>(a0);
    Unk_239a418_Ref<Unk_13ca060_Object>& object =
        *static_cast<Unk_239a418_Ref<Unk_13ca060_Object>*>(a1);
    Unk_239a418_Ref<Unk_239a418_Handle> model =
        Unk_b33c60(self->field_0, Unk_13ca060_Weak(object.m_ptr->vf2()));
    if (model.m_ptr != nullptr && model.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
        Unk_13ca060_Part* part = Unk_b48260_call(
            reinterpret_cast<const Unk_b48260*>(Unk_13ca060_Lock(model.m_ptr).m_ptr), 1);
        if (part != nullptr) {
            Unk_13ca060_Model* joints = part->field_120;
            s32 index = part->field_128->field_40;
            Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(joints), index);
            const Unk_13ca060_Joint* all = joints->field_1b8;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle =
                Unk_b33800(self->field_0, Unk_13ca060_Weak(object.m_ptr->vf2()));
            return Unk_13ca060_Transform(Unk_59b970(Unk_97e1a0(handle).m_ptr), all[index].field_d0);
        }
    }
    return object.m_ptr->field_b0;
}
