// Scope: common
// Turns the place that a player of motions is given (Unk_59a650_set) from one side to the other,
// as many times as were asked for (0x7101170270). Its other functions are 0x71011706e0 (src/
// unsorted/lifted/Unk_11706e0.cpp), 0x7101170840 and 0x7101170e80 (Unk_1170840.cpp there).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <algorithm>
#include <cmath>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6980: what plays the object's motions.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_59a650;
struct Unk_59a650_arg1;
void Unk_59a650_set(const Unk_59a650* self, const Unk_59a650_arg1* value);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
// Easing functions, by type.
extern f32 (*const Unk_23c1e98[])(f32 t);

// The settings of all of them.
struct Unk_241c0c0_Data {
    f32 field_0;
    f32 field_4;
    f32 field_8;   // the speed it turns with
    f32 field_c;   // how long it waits at the end of a turn
    f32 field_10;  // how far it turns
};
extern Unk_241c0c0_Data Unk_241c0c0;

struct Unk_1170270_Time {
    u64 field_0;
    s64 field_8;
};
struct Unk_1170270_Clock {
    virtual Unk_1170270_Time* vf0(u32 kind);
};
struct Unk_1170270_Context {
    Unk_1170270_Clock* field_0;
};
inline f32 Unk_1170270_Seconds(const Unk_1170270_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}

// The angle between the ways two rotations turn z to.
inline f32 Unk_1170270_Angle(const Unk_11364d0_Vector& a, const Unk_11364d0_Vector& b) {
    const float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
    return acosf(Unk_Sum(vmulq_f32(Unk_Rotate(front, a.v), Unk_Rotate(front, b.v))));
}

// A place, if there is one.
struct Unk_1170940_Result {
    Unk_1170940_Result() : field_0(false) {}
    Unk_1170940_Result(float32x4_t value) : field_0(true), field_10(value) {}
    ~Unk_1170940_Result() {
        if (field_0)
            field_0 = false;
    }
    bool field_0;
    float32x4_t field_10;
};

// What its functions see of it.
struct Unk_1170270_Self {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
    u32 field_10;
    bool field_14;
    Unk_11364d0_Vector field_20;
    Unk_11364d0_Vector field_30;  // the rotation it turns from
    Unk_11364d0_Vector field_40;  // and to
    f32 field_50;                 // the time since the turn began
    f32 field_54;                 // and how long it takes
    s32 field_58;                 // the turns that are left
    u8 field_5c;                  // the side
    Unk_11364d0_Joint* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1170270_Self, field_60, 0x60);

// The object of a weak reference as a T, if it is one.
template <class T>
inline T* Unk_1170270_Get(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<T>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

void Unk_11706e0(void* self, void* target);
void Unk_1170840(void* self);
// The place for a rotation, if there is one.
Unk_1170940_Result Unk_1170940(void* self, void* rotation);

// 0x7101170270
void Unk_1170270(void* a0, void* a1) {
    Unk_1170270_Self* self = static_cast<Unk_1170270_Self*>(a0);
    const Unk_1170270_Context* context = static_cast<const Unk_1170270_Context*>(a1);
    if (!Unk_241c218_IsAlive(self->field_8))
        return;
    Unk_23982a8* player = Unk_1170270_Get<Unk_23982a8>(self->field_8);
    if (self->field_10 != 2)
        return;
    self->field_50 += Unk_1170270_Seconds(*context);
    if (self->field_50 >= self->field_54) {
        if (self->field_58-- <= 0) {
            if (self->field_14) {
                self->field_14 = false;
                Unk_11706e0(self, &self->field_20);
            } else {
                Unk_1170840(self);
            }
            return;
        }
        const u8 side = self->field_5c;
        self->field_5c = side ^ 1;
        float32x4_t next =
            Unk_972c70((side == 1 ? 1.0f : -1.0f) * Unk_241c0c0.field_10, 0.0f, 0.0f);
        self->field_30 = self->field_40;
        self->field_40.v = next;
        self->field_54 = Unk_1170270_Angle(self->field_30, self->field_40) / Unk_241c0c0.field_8;
        self->field_50 = 0.0f;
    }
    const f32 ratio = std::min(self->field_50 / (self->field_54 - Unk_241c0c0.field_c), 1.0f);
    const f32 eased = Unk_23c1e98[11](ratio);
    float32x4_t rotation = Unk_65d220(self->field_30.v, self->field_40.v, eased * eased);
    Unk_1170940_Result place = Unk_1170940(self, &rotation);
    if (place.field_0)
        Unk_59a650_set(reinterpret_cast<const Unk_59a650*>(player),
                       reinterpret_cast<const Unk_59a650_arg1*>(&place.field_10));
}
