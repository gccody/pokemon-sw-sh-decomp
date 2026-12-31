// Scope: common
// Turns a camera's object towards a place, in steps or at a rate, and a field object's head with
// it. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <cmath>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_c0caf0_System.h"

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};

// A place, as a structure.
struct Unk_13c7f70_Place {
    float32x4_t v;
};
struct Unk_13c7f70_Lanes {
    f32 x, y, z, w;
};

// What the handle is of: a place and a rotation, and the matrix of them.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    // Its matrix, brought up to date.
    const Unk_Rows& Unk_GetRows() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.z = rows.z;
            field_90 = field_b0;
            field_60.x = rows.x;
            field_60.y = rows.y;
        }
        return field_60;
    }

    // The place, by its parts.
    const Unk_13c7f70_Lanes& Lanes() const {
        return reinterpret_cast<const Unk_13c7f70_Lanes&>(field_b0);
    }
    const f32* Data() const { return reinterpret_cast<const f32*>(&field_b0); }
    // The direction of its side.
    Unk_13c7f70_Place Unk_GetSide() { return {Unk_GetRows().x}; }

    Unk_Rows field_60;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);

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

inline const Unk_b33500_Self* Unk_SelfOf(const Unk_239a418_Ref<Unk_b33500>& system) {
    return reinterpret_cast<const Unk_b33500_Self*>(system.m_ptr);
}

// A point times a matrix.
inline float32x4_t Unk_13ca060_Transform(const float32x4x4_t& m, const float32x4_t& p) {
    float32x4_t r = vmulq_laneq_f32(m.val[0], p, 0);
    r = vfmaq_laneq_f32(r, m.val[1], p, 1);
    r = vfmaq_laneq_f32(r, m.val[2], p, 2);
    return m.val[3] + r;
}

f32 Unk_d27e60(const float32x4_t& from, const float32x4_t& to, const float32x4_t& rotation);
f32 Unk_d28000(const float32x4_t& from, const float32x4_t& to);
void Unk_b97b00(Unk_239a418_Ref<Unk_b33500> system, Unk_239a418_Ref<Unk_239a418_Handle> handle);
u32 Unk_b97320(Unk_239a418_Ref<Unk_b33500> system, Unk_239a418_Ref<Unk_239a418_Handle> handle);
f32 Unk_b974f0(Unk_239a418_Ref<Unk_b33500> system,
               Unk_239a418_Ref<Unk_239a418_Handle> handle,
               u32 index);
void Unk_d27000(Unk_239a418_Ref<Unk_b33500> system,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate);
void Unk_d21a30(const s64& name, const float32x4_t& place, u32, u32, bool, bool);
Unk_13c7f70_Place Unk_13c9150(Unk_239a418_Ref<Unk_b33500> system,
                              const s64& name,
                              Unk_239a418_Ref<Unk_239a418>);
f32 Unk_13ca370(Unk_239a418_Ref<Unk_b33500> system, Unk_239a418_Ref<Unk_239a418_Handle> handle);
float32x4_t Unk_13ca060(Unk_239a418_Ref<Unk_b33500> system,
                        Unk_239a418_Ref<Unk_13f1360_Object> object);

inline Unk_239a418_Ref<Unk_27771c8> Unk_13c7f70_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_27771c8>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_27771c8>();
}

// 0x71013c7f70: turns the camera's handle to look at a place in a number of steps, or as many as
// its own rate takes when that's 0. Returns the number of steps.
u32 Unk_13c7f70(Unk_239a418_Ref<Unk_b33500> system,
                const s64& name,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                s32 count,
                bool look,
                bool flag) {
    Unk_239a418_Ref<Unk_13f1360_Object> object = Unk_13f1360_FindRef(name);
    Unk_13c7f70_Place from = Unk_13c9150(system, name, object);
    from.v[0] = Unk_Lock<Unk_27771c8>(handle.m_ptr).m_ptr->Lanes().x;
    from.v[2] = Unk_Lock<Unk_27771c8>(handle.m_ptr).m_ptr->Data()[2], from.v[3] = 0.0f;

    const f32 across = Unk_d27e60(from.v, place, Unk_13c7f70_Lock(handle).m_ptr->field_a0);
    const f32 total = std::max(across, Unk_d28000(from.v, place));
    f32 rate;
    if (count > 0) {
        rate = total / static_cast<f32>(count);
    } else {
        Unk_b97b00(system, handle);
        const f32 least = Unk_13ca370(system, handle);
        rate = -1.0f;
        count = least == 0.0f ? 1 : static_cast<s32>(total / least + 0.9f);
    }

    float32x4_t way = vdupq_n_f32(0.0f);
    if (std::abs(across * 180.0f / 3.14159274f) > 179.0f) {
        const Unk_13c7f70_Place side = Unk_13c7f70_Lock(handle).m_ptr->Unk_GetSide();
        way = Unk_Normalize(side.v);
    }
    Unk_d27000(system, handle, way + place, rate);
    if (look)
        Unk_d21a30(name, place, 2, flag ? 7 : 0, false, false);
    return count;
}

// 0x71013c88e0: the same, with a rate in place of the number of steps.
u32 Unk_13c88e0(Unk_239a418_Ref<Unk_b33500> system,
                const s64& name,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate,
                bool look,
                bool flag) {
    Unk_239a418_Ref<Unk_13f1360_Object> object = Unk_13f1360_FindRef(name);
    Unk_13c7f70_Place from = Unk_13c9150(system, name, object);
    from.v[0] = Unk_Lock<Unk_27771c8>(handle.m_ptr).m_ptr->Lanes().x;
    from.v[2] = Unk_Lock<Unk_27771c8>(handle.m_ptr).m_ptr->Data()[2], from.v[3] = 0.0f;

    const f32 across = Unk_d27e60(from.v, place, Unk_13c7f70_Lock(handle).m_ptr->field_a0);
    const f32 total = std::max(across, Unk_d28000(from.v, place));
    s32 count;
    if (rate > 0.0f) {
        // The original has this test too, though it can't be true here.
        if (rate == 0.0f)
            count = 1;
        else
            count = static_cast<s32>(total / rate + 0.9f);
    } else {
        Unk_b97b00(system, handle);
        const f32 least = Unk_13ca370(system, handle);
        if (least == 0.0f)
            count = 1;
        else
            count = static_cast<s32>(total / least + 0.9f);
    }

    float32x4_t way = vdupq_n_f32(0.0f);
    if (std::abs(across * 180.0f / 3.14159274f) > 179.0f) {
        const Unk_13c7f70_Place side = Unk_13c7f70_Lock(handle).m_ptr->Unk_GetSide();
        way = Unk_Normalize(side.v);
    }
    Unk_d27000(system, handle, way + place, rate);
    if (look)
        Unk_d21a30(name, place, 2, flag ? 7 : 0, false, false);
    return count;
}

// 0x71013c9150: where the object of a name is looked at. The last argument isn't read.
Unk_13c7f70_Place Unk_13c9150(Unk_239a418_Ref<Unk_b33500> system,
                              const s64& name,
                              Unk_239a418_Ref<Unk_239a418>) {
    if (Unk_239a418_Ref<Unk_13f1360_Object> object = Unk_13f1360_FindRef(name); object.m_ptr)
        return {Unk_13ca060(system, object)};
    return {vdupq_n_f32(0.0f)};
}

// 0x71013ca060: where an object is looked at: its model's joint, or its position.
float32x4_t Unk_13ca060(Unk_239a418_Ref<Unk_b33500> system,
                        Unk_239a418_Ref<Unk_13f1360_Object> object) {
    Unk_239a418_Ref<Unk_239a418_Handle> model =
        Unk_b33c60(Unk_SelfOf(system), Unk_13ca060_Weak(object.m_ptr->vf2()));
    if (model.m_ptr != nullptr && model.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
        Unk_13ca060_Part* part = Unk_b48260_call(
            reinterpret_cast<const Unk_b48260*>(Unk_13ca060_Lock(model.m_ptr).m_ptr), 1);
        if (part != nullptr) {
            Unk_13ca060_Model* joints = part->field_120;
            s32 index = part->field_128->field_40;
            Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(joints), index);
            const Unk_13ca060_Joint* all = joints->field_1b8;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle =
                Unk_b33800(Unk_SelfOf(system), Unk_13ca060_Weak(object.m_ptr->vf2()));
            return Unk_13ca060_Transform(Unk_59b970(Unk_97e1a0(handle).m_ptr), all[index].field_d0);
        }
    }
    return object.m_ptr->field_b0;
}

// 0x71013ca370: the least of a handle's rates.
f32 Unk_13ca370(Unk_239a418_Ref<Unk_b33500> system, Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    const u32 count = Unk_b97320(system, handle);
    f32 best = 0.0f;
    for (u32 i = 0; i < count; ++i) {
        const f32 value = Unk_b974f0(system, handle, i);
        if (i == 0)
            best = value;
        else if (value < best)
            best = value;
    }
    return best;
}
