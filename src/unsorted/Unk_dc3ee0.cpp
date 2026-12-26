// Scope: common
// A controller that follows a path (Unk_23e9f78.h): its start, its state's work, and
// whether the point just reached is one to stop at.
// Placeholder names: rename once the class is known.
#include "unsorted/Unk_23e9f78_Object.h"

struct Unk_dc48f0_Self : Unk_23e9f78_Follower {
    Unk_23e9f78_Object* Unk_Object() const { return static_cast<Unk_23e9f78_Object*>(field_78); }

    std::array<Unk_23e9f78_Stop, 25> field_e0;
    s32 field_270;
    s32 field_274;
    Unk_23e9f78_Stop field_278;
    Unk_23c1a68_Vec field_290;  // it turns from here
    Unk_23c1a68_Vec field_2a0;  // to here
    u32 field_2b0;              // the state after the turn
};
PKMN_OFFSET_ASSERT(Unk_dc48f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_dc48f0_Self, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_dc48f0_Self, field_2b0, 0x2b0);

// What it is started with.
struct Unk_dc48f0_Self_Arg {
    u8 _0[0x28];
    std::array<Unk_23e9f78_Stop, 25> field_28;
};

struct Unk_13bd600_Vector;
struct Unk_e36820_Rotation;
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
extern u8 Unk_27d9bf0;
extern u8 Unk_27d9c10;
extern u8 Unk_27d9c70;

// 0x7100dc3ee0
void Unk_dc3ee0(Unk_dc48f0_Self* self, Unk_dc48f0_Self_Arg* arg) {
    if (!Unk_d1b460(self, arg)) {
        self->Unk_SetState(0);
        return;
    }
    self->field_270 = 0;
    for (const Unk_23e9f78_Stop& stop : arg->field_28) {
        if (stop.field_0 >= 0)
            self->field_e0.at(self->field_270++) = stop;
    }
    self->Unk_SetState(1);
}

// 0x7100dc48f0
void Unk_dc48f0(void* a0) {
    Unk_dc48f0_Self* self = static_cast<Unk_dc48f0_Self*>(a0);
    if (self->field_270 <= 0)
        return;
    Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    s32 piece = Unk_d3c360(path.m_ptr, self->field_98);
    bool atEnd = path.m_ptr->field_428 && piece == path.m_ptr->field_3a0.Unk_Count() - 1;
    s32 last;
    s32 point;
    if (self->field_9c) {
        last = path.m_ptr->field_3a0.Unk_Count() - 1;
        point = self->field_98 <= 0.0f ? 0 : piece + 1;
    } else {
        point = piece;
        last = 0;
    }
    if (atEnd || piece == last)
        return;
    if (point == self->field_274)
        return;
    self->field_274 = point;
    s32 found = Unk_FindStop(self->field_e0, self->field_270, point);
    if (found < 0)
        return;
    if (self->field_90 == 0)
        Unk_d19890_Place(self, path, piece, 90.0f);
    self->field_278 = self->field_e0.at(found);
    self->vf19();
    if (__builtin_fabsf(self->field_278.field_4) > 1.1920929e-07f) {
        self->field_2b0 = 8;
        self->Unk_SetState(6);
    } else {
        self->Unk_SetState(8);
    }
}

inline f32 Unk_TurnOf(const Unk_23e9f78_Stop& stop, bool back) {
    f32 turn = stop.field_4;
    if (back)
        turn = -(180.0f - turn);
    return turn;
}

// The state's part of what it does each frame.
// 0x7100dc4580
void Unk_dc4580(Unk_dc48f0_Self* self) {
    bool stands = true;
    switch (self->field_64) {
        case 2:
            Unk_d1b7a0_call(reinterpret_cast<Unk_d1b7a0*>(self));
            Unk_dc48f0(self);
            stands = false;
            break;
        case 7: {
            f32 ratio = self->Unk_Object()->vf66();
            float32x4_t rotation;
            if (ratio < 1.0f) {
                rotation = Unk_65d220(self->field_290.field_0, self->field_2a0.field_0, ratio);
            } else {
                rotation = self->field_2a0.field_0;
                if (self->field_2b0 == 2)
                    self->vf18();
                self->Unk_SetState(self->field_2b0);
            }
            self->field_78->Unk_SetRotation({rotation});
            break;
        }
        case 6:
            if (self->Unk_Object()->vf63()) {
                f32 turn = Unk_TurnOf(self->field_278, self->field_9c);
                float32x4_t rotation = Unk_972c70(
                    turn * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180), 0.0f,
                    0.0f);
                self->field_290 = self->field_78->field_a0;
                self->field_2a0.field_0 = Unk_Multiply(rotation, self->field_290.field_0);
                self->Unk_Object()->vf48(&Unk_27d9c10, turn);
                self->Unk_Object()->vf54(&Unk_27d9bf0);
                self->Unk_SetState(7);
            }
            break;
        case 8:
            if (self->Unk_Object()->vf63()) {
                self->Unk_Object()->vf50(&Unk_27d9c70, self->field_278.field_8);
                self->Unk_SetState(9);
            }
            break;
        case 9:
            if (self->Unk_Object()->vf65(self->field_278.field_c)) {
                self->Unk_Object()->vf50(&Unk_27d9c70, 0);
                if (__builtin_fabsf(self->field_278.field_4) > 1.1920929e-07f) {
                    self->field_278.field_4 = -self->field_278.field_4;
                    self->field_2b0 = 2;
                    self->Unk_SetState(6);
                } else {
                    self->vf18();
                    self->Unk_SetState(2);
                }
            }
            break;
        default:
            stands = false;
            break;
    }
    if (self->field_90 == 1 && stands) {
        Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
        if (path.m_ptr == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        float32x4_t place = self->vf20(self->field_98);
        self->field_78->Unk_SetPosition({place});
    }
    Unk_d1ba50_set(reinterpret_cast<Unk_d1ba50*>(self));
}
