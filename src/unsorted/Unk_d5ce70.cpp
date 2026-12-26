// Scope: common
// A controller that follows a path (Unk_23e9f78.h): its start, its state's work, and
// whether the point just reached is one to stop at.
// Placeholder names: rename once the class is known.
#include <algorithm>

#include "unsorted/Unk_23e9f78_Object.h"

struct Unk_d5d9e0_Self : Unk_23e9f78_Follower {
    Unk_23e9f78_Object* Unk_Object() const { return static_cast<Unk_23e9f78_Object*>(field_78); }

    f32 field_e0;  // the angle it is at after its turn
    f32 field_e4;  // the angle it turns to
    std::array<Unk_23e9f78_Stop, 25> field_e8;
    s32 field_278;
    s32 field_27c;
    Unk_23e9f78_Stop field_280;
    Unk_23c1a68_Vec field_290;  // it turns from here
    Unk_23c1a68_Vec field_2a0;  // to here
    u32 field_2b0;              // the state after the turn
    s32 field_2b4;
    s32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d5d9e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d5d9e0_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_d5d9e0_Self, field_2b0, 0x2b0);

// What it is started with.
struct Unk_d5d9e0_Self_Arg {
    u8 _0[0x10];
    u8 field_10;
    u8 _11[0x17];
    std::array<Unk_23e9f78_Stop, 25> field_28;
};

struct Unk_13bd600_Vector;
struct Unk_e36820_Rotation;
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
void Unk_d5dec0(void* self);
bool Unk_d5e020(void* self, bool front);
extern u8 Unk_27d9bf0;
extern u8 Unk_27d9c10;
extern u8 Unk_27d9c70;

// 0x7100d5ce70
void Unk_d5ce70(Unk_d5d9e0_Self* self, Unk_d5d9e0_Self_Arg* arg) {
    if (!Unk_d1b460(self, arg)) {
        self->Unk_SetState(0);
        return;
    }
    self->field_278 = 0;
    for (const Unk_23e9f78_Stop& stop : arg->field_28) {
        if (stop.field_0 >= 0)
            self->field_e8.at(self->field_278++) = stop;
    }
    if (arg->field_10) {
        self->field_d6 = arg->field_10;
        self->field_d5 = 1;
    }
    self->Unk_SetState(1);
}

// 0x7100d5d9e0
void Unk_d5d9e0(Unk_d5d9e0_Self* self) {
    if (self->field_278 <= 0)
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
    bool skip = piece == last;
    if (path.m_ptr->field_398 == 1 &&
        (point == 0 || point >= path.m_ptr->field_3a0.Unk_Count() - 1))
        skip |= self->field_60 != 8;
    if (atEnd || skip)
        return;
    if (point == self->field_27c)
        return;
    self->field_27c = point;
    s32 found = Unk_FindStop(self->field_e8, self->field_278, point);
    if (found < 0)
        return;
    if (self->field_90 == 0)
        Unk_d19890_Place(self, path, piece, 90.0f);
    self->field_280 = self->field_e8.at(found);
    self->vf19();
    if (__builtin_fabsf(self->field_280.field_4) > 1.1920929e-07f) {
        self->field_2b0 = 10;
        self->Unk_SetState(6);
    } else {
        self->Unk_SetState(10);
    }
}

// The angle left to turn, in degrees from -180 to 180.
inline f32 Unk_AngleLeft(const Unk_d5d9e0_Self* self) {
    float32x4_t angles = Unk_9733f0(reinterpret_cast<const Unk_13bd600_Vector&>(self->field_290));
    f32 degrees = nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi;
    f32 current = degrees * vgetq_lane_f32(angles, 1);
    f32 offset = degrees * self->field_e0 - current;
    f32 angle = offset > 180.0f ? 360.0f - offset : -offset;
    if (angle > 180.0f)
        angle -= 360.0f;
    return angle;
}

// 0x7100d5dc80
void Unk_d5dc80(Unk_d5d9e0_Self* self) {
    if (!self->Unk_Object()->vf63())
        return;
    if (self->field_e0 == 0.0f) {
        bool goes = self->field_9c;
        bool back;
        if (self->field_e4 > 0.0f)
            back = !goes;
        else
            back = goes;
        f32 turn = self->field_280.field_4;
        if (back)
            turn = -(180.0f - turn);
        float32x4_t rotation = Unk_972c70(
            turn * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180), 0.0f, 0.0f);
        self->field_290 = self->field_78->field_a0;
        self->field_2a0.field_0 = Unk_Multiply(rotation, self->field_290.field_0);
        float32x4_t angles =
            Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(self->field_2a0));
        self->field_e0 = vgetq_lane_f32(angles, 1);
    } else {
        self->field_290 = self->field_78->field_a0;
        self->field_2a0.field_0 = Unk_972c70(self->field_e0, 0.0f, 0.0f);
    }
    f32 angle = Unk_AngleLeft(self);
    self->Unk_Object()->vf48(&Unk_27d9c10, angle);
    self->Unk_Object()->vf54(&Unk_27d9bf0);
    self->Unk_SetState(7);
}

// The state's part of what it does each frame.
// 0x7100d5d5d0
void Unk_d5d5d0(Unk_d5d9e0_Self* self) {
    switch (self->field_64) {
        case 2:
            Unk_d1b7a0_call(reinterpret_cast<Unk_d1b7a0*>(self));
            if (Unk_d5e020(self, true)) {
                self->vf19();
                self->Unk_SetState(12);
            }
            if (Unk_d1d280_getField9e(reinterpret_cast<const Unk_d1d280*>(self))) {
                float32x4_t angles = Unk_9733f0(
                    reinterpret_cast<const Unk_13bd600_Vector&>(self->field_78->field_a0));
                self->field_e4 = vgetq_lane_f32(angles, 1) + nn::util::detail::FloatPi /
                                                                 nn::util::detail::FloatDegree180 *
                                                                 179.0f;
                self->vf19();
                self->Unk_SetState(8);
            }
            Unk_d5d9e0(self);
            break;
        case 10:
            if (self->Unk_Object()->vf63()) {
                self->Unk_Object()->vf50(&Unk_27d9c70, self->field_280.field_8);
                self->Unk_SetState(11);
                if (self->field_2b8 > 0)
                    self->field_2b4 = self->field_2b8;
            }
            break;
        case 6:
            Unk_d5dc80(self);
            break;
        case 11: {
            s32 left = self->field_280.field_c - std::max(self->field_2b4, 0);
            if (self->Unk_Object()->vf65(left)) {
                self->Unk_Object()->vf50(&Unk_27d9c70, 0);
                self->field_2b4 = 0;
                self->field_2b8 = 0;
                if (!(self->field_e4 != 0.0f) &&
                    __builtin_fabsf(self->field_280.field_4) > 1.1920929e-07f) {
                    self->field_280.field_4 = -self->field_280.field_4;
                    self->field_2b0 = 2;
                    self->Unk_SetState(6);
                } else if (self->field_e4 == 0.0f) {
                    self->vf18();
                    self->Unk_SetState(2);
                } else {
                    self->Unk_SetState(8);
                }
            } else {
                self->field_2b8 = static_cast<s32>(self->Unk_Object()->vf66());
            }
            break;
        }
        case 12:
            if (!Unk_d5e020(self, true)) {
                self->vf18();
                self->Unk_SetState(2);
            }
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
                self->field_2b0 = 0;
                self->field_e0 = 0.0f;
            }
            self->field_78->Unk_SetRotation({rotation});
            break;
        }
        case 8:
            Unk_d5dec0(self);
            break;
        case 9: {
            f32 ratio = self->Unk_Object()->vf66();
            float32x4_t rotation;
            if (ratio < 1.0f) {
                rotation = Unk_65d220(self->field_290.field_0, self->field_2a0.field_0, ratio);
            } else {
                rotation = self->field_2a0.field_0;
                self->field_e4 = 0.0f;
                self->vf18();
                self->Unk_SetState(2);
                Unk_d1c190(self, 90.0f);
                self->field_b0 = self->vf20(self->field_98);
            }
            self->field_78->Unk_SetRotation({rotation});
            break;
        }
    }
    if (self->field_90 == 1 && self->field_64 >= 6 && self->field_64 <= 12) {
        Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
        if (path.m_ptr == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        float32x4_t place = self->vf20(self->field_98);
        self->field_78->Unk_SetPosition({place});
    }
    Unk_d1ba50_set(reinterpret_cast<Unk_d1ba50*>(self));
}
