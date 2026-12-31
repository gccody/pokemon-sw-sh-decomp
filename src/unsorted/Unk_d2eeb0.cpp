// Scope: common
//
// A character walks to a place: it turns there first if it has to, goes there, and turns to where
// it should face. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <cmath>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23ef5a8.h"

struct Unk_59a520;
struct Unk_d2f7b0_Self;
void Unk_59a520_set(Unk_59a520* self, bool on);
bool Unk_d24480(void*);
void Unk_d2aa20(void*);
bool Unk_d2f5c0(void*);
bool Unk_d2f7b0(Unk_d2f7b0_Self*);
void Unk_d2f950(void*);
bool Unk_d2fc40(void*);
void Unk_d30060(void*);
void Unk_d30250(void*, f32);
f32 Unk_990590(f32 y, f32 x);

class Unk_23dd820 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027efd80.
struct Unk_23e4758 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};

// What the motion's model is: made of an object whose own part is at +0x50.
class Unk_d2eeb0_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// A weak reference to an object: a reference to its handle.
struct Unk_d2eeb0_Weak {
    explicit Unk_d2eeb0_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : field_0(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};

// A rotation, copied whole.
struct Unk_d2eeb0_Rotation {
    float32x4_t v;
};

// The angle around the y axis, in degrees.
inline f32 Unk_Degrees(const Unk_d2eeb0_Rotation& rotation) {
    return Unk_9733f0(reinterpret_cast<const Unk_13bd600_Vector&>(rotation))[1] * 180.0f /
           3.14159274f;
}

class Unk_d2eeb0_Walk : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    void Unk_Go(u32 state) {
        field_60 = state;
        field_6a = false;
    }
    // Whether the character still is something that turns by itself.
    bool Unk_Turns() const { return Unk_d24480(Unk_Temporary(Unk_d2eeb0_Weak(field_70->vf2()))); }
    // Starts a turn to this rotation: how many degrees it is, from -180 to 180.
    f32 Unk_TurnTo(float32x4_t rotation) {
        field_d0 = reinterpret_cast<const Unk_d2eeb0_Rotation&>(field_70->field_a0);
        field_e0.v = rotation;
        f32 angle = Unk_Degrees(field_e0) - Unk_Degrees(field_d0);
        angle -= floorf(angle / 360.0f) * 360.0f;
        if (angle > 180.0f)
            angle -= 360.0f;
        return angle;
    }
    f32 Unk_TurnToPlace() {
        const float32x4_t at = field_70->field_b0;
        return Unk_TurnTo(
            Unk_972c70(Unk_990590(field_90[0] - at[0], field_90[2] - at[2]), 0.0f, 0.0f));
    }
    // A step of the turn; false once it's over.
    bool Unk_Turn(Unk_23ef5a8_Owner* owner) {
        if (field_c8 <= 16) {
            owner->Unk_SetRotation(
                Unk_65d220(field_d0.v, field_e0.v, static_cast<f32>(field_c8) * 0.0625f));
            ++field_c8;
            return true;
        }
        field_c8 = 0;
        Unk_Face(owner);
        return false;
    }
    void Unk_Face(Unk_23ef5a8_Owner* owner) {
        reinterpret_cast<Unk_d2eeb0_Rotation&>(owner->field_a0) = field_e0;
        owner->field_c0 = true;
    }
    // Turns the model's own motion on or off, if there still is one.
    void Unk_SetModel(bool on) {
        if (field_c0 != nullptr && field_c0->field_54.load(std::memory_order_acquire) != 0) {
            Unk_239a418_Ref<Unk_d2eeb0_Model> model = Unk_LockIf<Unk_d2eeb0_Model>(field_c0);
            Unk_59a520_set(reinterpret_cast<Unk_59a520*>(model.m_ptr), on);
        }
    }

    u32 field_60;  // its state
    u32 field_64;  // the one before
    u8 field_68;
    bool field_69;  // whether it's over
    bool field_6a;
    Unk_23ef5a8_Owner* field_70;
    u8 _78[0x90 - 0x78];
    float32x4_t field_90;  // where it goes
    bool field_a0;         // whether it faces an angle there
    f32 field_a4;          // the angle
    u8 _a8[0xc0 - 0xa8];
    Unk_239a418_Handle* field_c0;
    s32 field_c8;                  // the frames it has turned for
    Unk_d2eeb0_Rotation field_d0;  // what it turns from
    Unk_d2eeb0_Rotation field_e0;  // what it turns to
};
PKMN_OFFSET_ASSERT(Unk_d2eeb0_Walk, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d2eeb0_Walk, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d2eeb0_Walk, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_d2eeb0_Walk, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d2eeb0_Walk, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d2eeb0_Walk, field_e0, 0xe0);

// The character, if it's one that can stand still.
inline Unk_23ef5a8_Owner* Unk_AsStanding(Unk_23ef5a8_Owner* owner) {
    Unk_239a498& object = *owner;
    return Unk_IsKind<Unk_23e4758>(object.vf_type()) ? owner : nullptr;
}

// 0x7100d2eeb0
void Unk_d2eeb0(void* a0) {
    Unk_d2eeb0_Walk* self = static_cast<Unk_d2eeb0_Walk*>(a0);
    self->field_64 = self->field_60;
    self->vf13();
    Unk_23ef5a8_Owner* owner = self->field_70;
    switch (self->field_60) {
        case 0: {
            if (!Unk_d2f5c0(self)) {
                self->field_69 = true;
                return;
            }
            const bool turns = !(fabsf(self->Unk_TurnToPlace()) < 15.0f);
            if (turns) {
                Unk_d2aa20(Unk_AsStanding(self->field_70));
                self->Unk_Go(1);
            } else {
                self->Unk_Face(owner);
                self->Unk_Go(3);
                return;
            }
            [[fallthrough]];
        }
        case 1:
            if (!Unk_d2f7b0(reinterpret_cast<Unk_d2f7b0_Self*>(self)))
                return;
            Unk_d30250(self, self->Unk_TurnToPlace());
            if (Unk_d24480(Unk_Temporary(Unk_d2eeb0_Weak(owner->vf2()))))
                self->Unk_Go(3);
            else
                self->Unk_Go(2);
            return;
        case 2:
            if (self->Unk_Turn(owner))
                return;
            self->Unk_Go(3);
            [[fallthrough]];
        case 3:
            Unk_d2f950(self);
            self->Unk_Go(4);
            return;
        case 4:
            if (!Unk_d2fc40(self))
                return;
            self->field_70->vf48(Unk_27d9bd0, Unk_1f24fe8);
            self->Unk_SetModel(false);
            self->Unk_Go(5);
            return;
        case 5:
            if (!Unk_d2f7b0(reinterpret_cast<Unk_d2f7b0_Self*>(self)))
                return;
            self->Unk_SetModel(true);
            if (self->field_a0)
                self->Unk_Go(6);
            else
                self->Unk_Go(8);
            return;
        case 6:
            Unk_d30250(self, self->Unk_TurnTo(Unk_972c70(self->field_a4, 0.0f, 0.0f)));
            self->Unk_Go(7);
            if (Unk_d24480(Unk_Temporary(Unk_d2eeb0_Weak(owner->vf2())))) {
                self->Unk_Go(9);
                return;
            }
            [[fallthrough]];
        case 7:
            if (self->Unk_Turn(self->field_70))
                return;
            self->Unk_Go(8);
            [[fallthrough]];
        case 8:
            owner->Unk_SetPlace(vsetq_lane_f32(owner->field_b0[1], self->field_90, 1));
            self->Unk_Face(owner);
            self->Unk_Go(9);
            return;
        case 9:
            Unk_d30060(self);
            return;
    }
}
