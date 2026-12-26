// Scope: common
// The controller Unk_23ef5a8 (vtable 0x71023ef5a8), on Unk_27effd0: its owner goes where the stick
// points (state 2), and in state 3 moves what it runs into while the stick points at it.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <nn/util.h>
#include <string.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

struct Unk_59b250_Model;
struct Unk_ea3d10;
struct Unk_ea47e0;
struct Unk_ea47d0;
struct Unk_13575e0 : Unk_239a418 {};

// What moves when pushed: the members are Unk_5cbe20's (src/gflib3/Unk_5cbe20.h), as they are
// used here.
class Unk_2399268 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool field_60;
    float32x4_t field_70;
    u8 _80[0xe0];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399268, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399268, field_160, 0x160);

struct Unk_23ef5a8_Request {
    u8 _0[0x80];
    Unk_239a418_Handle* field_80;

    bool Unk_IsAlive() const {
        return field_80 != nullptr && field_80->field_54.load(std::memory_order_acquire) != 0;
    }
    bool Unk_IsPushed() const {
        return Unk_IsAlive() && Unk_LockIf<Unk_2399268>(field_80).m_ptr->field_60;
    }
    void Unk_SetPushed(bool value) const {
        Unk_LockIf<Unk_2399268>(field_80).m_ptr->field_60 = value;
    }
    // The object, without a reference of its own.
    Unk_2399268* Unk_Object() const {
        Unk_239a498& object = *reinterpret_cast<Unk_239a498*>(field_80->field_60);
        return Unk_IsKind<Unk_2399268>(object.vf_type()) ? &static_cast<Unk_2399268&>(object)
                                                         : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Request, field_80, 0x80);

// The owner, as far as it is used here.
// One of the owner's objects; the first may be its model.
struct Unk_23ef5a8_Part {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Part, field_60, 0x60);

class Unk_23ef5a8_Object : public Unk_27771c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();

    void Unk_SetRotation(const float32x4_t& rotation) {
        field_c0 = true;
        field_a0 = rotation;
    }
    void Unk_SetPlace(const float32x4_t& place) {
        field_c0 = true;
        field_b0 = place;
    }

    u8 _60[0x40];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    bool field_c0;
};
class Unk_23ef5a8_Owner : public Unk_23ef5a8_Object {
public:
    virtual void vf48(const Unk_5cfaf0_Name& name, f32 value);
    virtual void vf49();
    virtual void vf50(const Unk_5cfaf0_Name& name, u32 value);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(const Unk_5cfaf0_Name& name, bool value);

    Unk_59b250_Model* Unk_Model() const;

    u8 _c1[0x2b8 - 0xc1];
    Unk_23ef5a8_Request* field_2b8;
    u8 _2c0[0x330 - 0x2c0];
    float32x4_t field_330;  // away from the wall it touches
    u8 _340[0x408 - 0x340];
    Unk_23ef5a8_Part** field_408;
    Unk_23ef5a8_Part** field_410;
    u8 _418[0x5a8 - 0x418];
    s32 field_5a8;
    u8 _5ac[0x5c0 - 0x5ac];
    float32x4_t field_5c0;  // a rotation
    u8 _5d0[0x5f0 - 0x5d0];
    Unk_23ef5a8_Request* field_5f0;
    float32x4_t field_600;
};
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_600, 0x600);

struct Unk_daf120_Global {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_13575e0> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_daf120_Global, field_1f0, 0x1f0);
extern Unk_daf120_Global* Unk_24ba4e0;
extern Unk_ea3d10* Unk_24ba608;
extern Unk_5cfaf0_Name Unk_27d9bd0;
extern Unk_5cfaf0_Name Unk_27dc3b0;
extern Unk_5cfaf0_Name Unk_27dc6f0;
extern const f32 Unk_1f24fe8;
extern const f32 Unk_1f24fec;
extern const f32 Unk_1f24ff0;

void* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
const f32* Unk_ea47e0_getFieldd0Ptr(Unk_ea47e0* self);
const f32* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0* self);
bool Unk_13575e0_check(const Unk_13575e0* self);
f32 Unk_13c9e50(f32 value);
struct Unk_13bd600_Vector {
    float32x4_t v;
};
struct Unk_e36820_Rotation {
    float32x4_t v;
};
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);

// The model, and the motion it plays (src/unsorted/Unk_5b9150.cpp).
struct Unk_5b9220_Motion {
    void* field_0;
};
const Unk_239a418_Type* Unk_b4a5e0();
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
bool Unk_5b9400(const Unk_5b9220_Motion& motion);
f32 Unk_5b93c0(const Unk_5b9220_Motion& motion);

// The stick, and its length.
struct Unk_23ef5a8_Stick {
    float32x4_t field_0;
    f32 field_10;
};

// A rotation, copied as numbers.
struct Unk_23ef5a8_Rotation {
    operator float32x4_t() const { return vld1q_f32(field_0); }
    const float32x4_t& Unk_Vector() const { return *reinterpret_cast<const float32x4_t*>(field_0); }
    Unk_23ef5a8_Rotation& operator=(float32x4_t rotation) {
        vst1q_f32(field_0, rotation);
        return *this;
    }

    f32 field_0[4];
};

// claims Unk_23ef5a8
class Unk_23ef5a8 : public Unk_27da210 {
public:
    Unk_23ef5a8();

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da210::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    void vf8() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf14() override;
    void vf15() override;
    void vf16() override;

    void Unk_ReadStick();
    void Unk_Stop() { field_88->vf48(Unk_27d9bd0, Unk_1f24fe8); }
    // Pushes, or stops.
    void Unk_Push(bool push);

    f32 field_78 = 0.1f;
    f32 field_7c = 0.4f;
    f32 field_80 = 0.85f;
    Unk_23ef5a8_Owner* field_88 = nullptr;
    Unk_23ef5a8_Stick field_90;
    f32 field_b0 = 0.5f;
    f32 field_b4 = 0.5f;
    f32 field_b8 = 0.4f;
    f32 field_bc = 23.0f;  // an angle, in degrees
    f32 field_c0 = 0.0f;
    f32 field_c4 = 0.0f;
    u8 _c8[0x8];
    Unk_23ef5a8_Rotation field_d0 =
        Unk_ConstantAs<Unk_23ef5a8_Rotation>(Unk_1f07bd0);  // the rotation it turns to
    float32x4_t field_e0;                                   // away from what it moves
    bool field_f0;
    u32 field_f4 = 0;
};
static_assert(sizeof(Unk_23ef5a8) == 0x100, "Unk_23ef5a8");
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8, field_f4, 0xf4);

bool Unk_dafef0(Unk_23ef5a8* self);
bool Unk_daf2b0(Unk_23ef5a8* self);
void Unk_dafab0(Unk_23ef5a8* self);
void Unk_dafc90(Unk_23ef5a8* self);
void Unk_dafdb0(Unk_23ef5a8* self);

inline f32 Unk_Clamp(f32 value, f32 min, f32 max) {
    return value < min ? min : (value > max ? max : value);
}

inline f32 Unk_Cos(const f32& degree) {
    u32 index = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_0 + sample.field_8 * rest;
}

inline f32 Unk_Between(f32 from, f32 to, f32 ratio) {
    return from + (to - from) * ratio;
}

// The direction of a vector, or 0.
inline float32x4_t Unk_Direction(float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t normal = Unk_Normalize(v);
    return vgetq_lane_f32(lengthSq, 0) != 0.0f ? normal : vdupq_n_f32(0.0f);
}

// Where a rotation faces, on the ground.
inline float32x4_t Unk_Front(const float32x4_t& rotation) {
    float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rotation);
    front[1] = 0.0f;
    return Unk_Normalize(front);
}

inline bool Unk_IsFacing(const float32x4_t& rotation, float32x4_t normal, const f32& degree) {
    float32x4_t front = Unk_Front(rotation);
    return Unk_Sum(vmulq_f32(vsubq_f32(vdupq_n_f32(0.0f), normal), front)) >= Unk_Cos(degree);
}

inline void Unk_23ef5a8::Unk_ReadStick() {
    void* pad = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    Unk_239a418_Ref<Unk_13575e0> check = Unk_24ba4e0->field_1f0;
    field_90.field_10 = 0.0f;
    field_90.field_0 = vdupq_n_f32(0.0f);
    const f32* stick = Unk_13575e0_check(check.Get())
                           ? Unk_ea47e0_getFieldd0Ptr(static_cast<Unk_ea47e0*>(pad))
                           : Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(pad));
    f32 x = stick[0];
    f32 y = stick[1];
    field_90.field_0[0] = Unk_Clamp(x, -1.0f, 1.0f);
    field_90.field_0[2] = -Unk_Clamp(y, -1.0f, 1.0f);
    field_90.field_0[3] = 0.0f;
    field_90.field_10 = Unk_Length(field_90.field_0);
}

// 0x7100daef70
Unk_23ef5a8::Unk_23ef5a8() {
    memset(&field_e0, 0, 0x11);  // and field_f0
    Unk_SetState(0);
}

// 0x7100daf020
void Unk_23ef5a8::vf7() {
    if (field_70 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    field_88 = reinterpret_cast<Unk_23ef5a8_Owner*>(field_70);
    field_88->vf50(Unk_27dc6f0, 7);
}

// 0x7100daf070
void Unk_23ef5a8::vf8() {
    field_64 = field_60;
    vf13();
}

// 0x7100daf090
void Unk_23ef5a8::vf11() {
    field_68 = false;
    Unk_SetState(0);
}

// 0x7100daf0a0
void Unk_23ef5a8::vf12() {
    field_68 = true;
    Unk_SetState(0);
}

// 0x7100daf0c0
void Unk_23ef5a8::vf10() {
    field_88->vf50(Unk_27dc6f0, 0);
    field_70->vf48(Unk_27d9bd0, Unk_1f24fe8);
}

// Slot 14: the stick, and the state to come.
// 0x7100daf120
void Unk_23ef5a8::vf14() {
    Unk_ReadStick();
    switch (field_60) {
        case 0:
            if (field_90.field_10 < field_78)
                Unk_SetState(1);
            else if (field_90.field_10 >= field_78)
                Unk_SetState(2);
            break;
        case 1:
            if (field_90.field_10 >= field_78)
                Unk_SetState(2);
            break;
        case 2:
            if (field_90.field_10 < field_78)
                Unk_SetState(1);
            else if (Unk_dafef0(this))
                Unk_SetState(3);
            break;
        case 3:
            if (Unk_daf2b0(this)) {
                if (field_90.field_10 < field_78)
                    Unk_SetState(1);
                else if (field_90.field_10 >= field_78)
                    Unk_SetState(2);
            }
            break;
    }
}

// Whether it's done pushing: the stick is back, there's nothing to push, or it faces another way.
// 0x7100daf2b0
bool Unk_daf2b0(Unk_23ef5a8* self) {
    if (self->field_f0)
        return false;
    if (self->field_90.field_10 < self->field_78)
        return true;
    const Unk_23ef5a8_Owner* owner = self->field_88;
    const Unk_23ef5a8_Request* request = owner->field_5f0;
    if (request->Unk_IsPushed() && owner->field_5f0->Unk_Object()->field_160 != nullptr &&
        Unk_Sum(vmulq_f32(self->field_e0, self->field_e0)) != 0.0f &&
        Unk_IsFacing(self->field_d0, self->field_e0, self->field_bc))
        return false;
    return true;
}

inline void Unk_23ef5a8::Unk_Push(bool push) {
    Unk_23ef5a8_Owner* owner = field_88;
    const Unk_23ef5a8_Request* request = owner->field_5f0;
    if (request->Unk_IsAlive())
        request->Unk_SetPushed(push);
    float32x4_t offset = vmulq_n_f32(Unk_Direction(owner->field_330), 0.1f);
    float32x4_t place = vaddq_f32(owner->field_600, offset);
    owner->field_5f0->Unk_Object()->field_70 = place;
}

// Slot 15: what a new state starts with.
// 0x7100daf5f0
void Unk_23ef5a8::vf15() {
    u32 state = field_60;
    if (field_64 == 3)
        Unk_Push(false);
    switch (state) {
        case 1:
            Unk_Stop();
            break;
        case 3:
            field_e0 = Unk_Direction(field_88->field_330);
            field_f0 = false;
            Unk_Push(true);
            Unk_Stop();
            break;
    }
}

// Slot 16: what its state does.
// 0x7100daf9b0
void Unk_23ef5a8::vf16() {
    Unk_dafab0(this);
    switch (field_60) {
        case 1:
            field_88->vf53(Unk_27dc3b0, field_88->field_5a8 == 2);
            break;
        case 2:
            field_b0 = Unk_Between(field_b4, field_b8, field_c0);
            field_88->vf48(Unk_27d9bd0, field_c4);
            field_88->vf53(Unk_27dc3b0, field_88->field_5a8 == 2 && field_c4 < Unk_1f24ff0);
            Unk_dafc90(this);
            break;
        case 3:
            Unk_dafdb0(this);
            break;
    }
}

// Within half a turn of 0.
inline f32 Unk_Wrapped(f32 angle) {
    f32 turns = (angle + 3.14159274f) / 6.28318548f;
    f32 sign = turns >= 0.0f ? 1.0f : -1.0f;
    turns -= sign * static_cast<f32>(static_cast<s32>(turns));
    if (turns < 0.0f)
        turns += 1.0f;
    return turns * 6.28318548f + -3.14159274f;
}

inline f32 Unk_Ratio(f32 min, f32 max, f32 value) {
    return min == max ? 0.0f : (value - min) / (max - min);
}

template <class T>
inline const T& Unk_ClampOf(const T& value, const T& min, const T& max) {
    return value < min ? min : (value > max ? max : value);
}

// How fast it goes, and the rotation the stick points to.
// 0x7100dafab0
void Unk_dafab0(Unk_23ef5a8* self) {
    self->field_c0 = Unk_Ratio(self->field_7c, self->field_80, self->field_90.field_10);
    self->field_c0 = Unk_ClampOf(self->field_c0, 0.0f, 1.0f);
    self->field_c4 = Unk_Between(Unk_1f24fec, Unk_1f24ff0, self->field_c0);
    float32x4_t stick = self->field_90.field_0;
    float32x4_t way = Unk_Normalize(stick);
    float32x4_t rotation = self->field_88->field_a0;
    if (Unk_Sum(vmulq_f32(stick, stick)) != 0.0f) {
        f32 cos = Unk_Sum(vmulq_f32(way, float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}));
        f32 angle = Unk_13c9e50(Unk_Clamp(cos, -1.0f, 1.0f));
        if (way[0] < 0.0f)
            angle = -angle;
        float32x4_t euler = Unk_9733f0(Unk_13bd600_Vector{self->field_88->field_5c0});
        angle = Unk_Wrapped(angle + euler[1]);
        float32x4_t own =
            Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(self->field_88->field_a0));
        rotation = Unk_972c70(angle, own[0], own[2]);
    }
    self->field_d0 = rotation;
}

// Turns the owner to where the stick points.
// 0x7100dafc90
void Unk_dafc90(Unk_23ef5a8* self) {
    if (const Unk_23ef5a8_Request* request = self->field_88->field_2b8) {
        if (request->Unk_IsAlive())
            request->Unk_SetPushed(true);
    }
    float32x4_t rotation =
        Unk_65d220(self->field_88->field_a0, self->field_d0.Unk_Vector(), self->field_b0);
    self->field_88->Unk_SetRotation(rotation);
    self->field_88->Unk_SetPlace(self->field_88->field_b0 + vdupq_n_f32(0.0f));
}

inline Unk_59b250_Model* Unk_23ef5a8_Owner::Unk_Model() const {
    if (field_408 == field_410 || *field_408 == nullptr || (*field_408)->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = (*field_408)->field_60;
    for (const Unk_239a418_Type *type = object->vf_type(), *kind = Unk_b4a5e0(); type != nullptr;
         type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(object) - 0x50);
    }
    return nullptr;
}

// Waits for the motion to end, and for the next one to play for a frame.
// 0x7100dafdb0
void Unk_dafdb0(Unk_23ef5a8* self) {
    if (!self->field_f0)
        return;
    Unk_5b9220_Motion motion = Unk_59b250(self->field_88->Unk_Model());
    switch (self->field_f4) {
        case 0:
            self->field_f4 = 1;
            break;
        case 1:
            if (Unk_5b9400(motion))
                break;
            ++self->field_f4;
            [[fallthrough]];
        case 2:
            if (Unk_5b93c0(motion) < 1.0f)
                break;
            self->field_88->vf48(Unk_27d9bd0, Unk_1f24fe8);
            ++self->field_f4;
            break;
        case 3:
            if (Unk_5b9400(motion))
                break;
            ++self->field_f4;
            [[fallthrough]];
        case 4:
            self->field_f0 = false;
            break;
    }
}

// Whether it runs into something, and both the stick and the owner point there.
// 0x7100dafef0
// NON_MATCHING: one commuted multiply. In the second rotation, the product with a constant's lanes
// has its operands the other way round (Reassociate ranks the lanes lower, as they're merged with
// the first rotation's before it runs).
bool Unk_dafef0(Unk_23ef5a8* self) {
    float32x4_t normal = Unk_Direction(self->field_88->field_330);
    if (Unk_Sum(vmulq_f32(normal, normal)) != 0.0f) {
        if (Unk_IsFacing(self->field_d0, normal, self->field_bc) &&
            Unk_IsFacing(self->field_88->field_a0, normal, self->field_bc))
            return true;
    }
    return false;
}

// 0x7100db02c0
const Unk_239a418_Type* Unk_23ef5a8::vf_type() {
    return Unk_GetType();
}
