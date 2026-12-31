// Scope: common
//
// A frame of the step of a walk: it turns to the way, goes until it's there, and turns to where it
// should face. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d34470.h"

extern Unk_5cfaf0_Name Unk_27d9bf0;
extern Unk_5cfaf0_Name Unk_27d9c10;
extern f32 (*Unk_23c1e98[])(f32 t);
bool Unk_d34360(void*, void*);

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6980: what plays the object's motions.
struct Unk_d330c0_Model {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

inline Unk_59b250_Model* Unk_d330c0_ModelOf(const Unk_23ef5a8_Owner* owner) {
    if (owner->field_408 == owner->field_410 || *owner->field_408 == nullptr ||
        (*owner->field_408)->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = (*owner->field_408)->field_60;
    return Unk_IsKind<Unk_d330c0_Model>(object->vf_type())
               ? reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(object) - 0x50)
               : nullptr;
}

// Where a joint is.
inline float32x4_t Unk_PlaceOf(Unk_cfa610_Model* model, s32 index) {
    const Unk_cfa610_Joint& joint = model->field_1b8[index];
    Unk_cfa610_Model* in = joint.field_120;
    const s32 at = joint.field_128->field_40;
    Unk_612f70(in, at);
    const float32x4_t place = in->field_1b8[at].field_a0[3];
    const float32x4_t by[4] = {in->field_60[0], in->field_60[1], in->field_60[2], in->field_60[3]};
    return by[3] + Unk_RotateRow(place, by);
}

// From one value to another, eased.
inline f32 Unk_Ease(u32 type, f32 ratio, f32 from, f32 to) {
    const f32 eased = Unk_23c1e98[type](ratio);
    return from + (to - from) * eased;
}

// Between how fast its motion plays at least, and this.
inline f32 Unk_SpeedAt(f32 speed, f32 ratio) {
    const f32 least = Unk_1f24fec;
    return (1.0f - ratio) * least + speed * ratio;
}

// 0x7100d330c0
void Unk_d330c0(Unk_d34470_Turn* self) {
    Unk_23ef5a8_Owner* owner = self->field_8->field_70;
    switch (self->field_8->field_60) {
        case 1: {
            if (!Unk_d34360(self, owner))
                return;
            owner->vf54(Unk_27d9bf0);
            owner->vf48(Unk_27d9c10, self->field_38 * self->field_104);
            self->field_8->Unk_Go(2);
            break;
        }
        case 2: {
            if (self->field_34 >= 16) {
                self->Unk_Face(owner);
                self->Unk_Start();
                self->field_34 = 0;
                owner->vf62(!(self->field_c4 > 0.0f));
                self->field_8->Unk_Go(3);
                break;
            }
            const f32 ratio = static_cast<f32>(self->field_34) * 0.0625f;
            owner->Unk_SetRotation(Unk_65d220(self->field_10.v, self->field_20.v, ratio));
            const f32 from = self->field_30 == 1 ? self->field_e0 : self->field_e4;
            if (ratio > from) {
                owner->vf48(Unk_27d9bd0, Unk_1f24fec);
                const f32 length =
                    Unk_Ease(3, (ratio - from) / (1.0f - from), self->field_e8, self->field_ec);
                const float32x4_t way = Unk_Normalize(self->field_50.v - self->field_40);
                const float32x4_t step = way * length;
                owner->Unk_SetPlace(Unk_Flat(self->field_8->field_70->field_b0) + step);
                if (self->field_108 != nullptr && !self->field_108->field_8c) {
                    self->field_108->field_8c = true;
                    self->field_108->Unk_SetHow(self->field_f0);
                    Unk_23e4a40* leg = self->field_108;
                    if (leg->field_78 != nullptr)
                        leg->field_90 =
                            Unk_PlaceOf(leg->field_78->field_350, leg->field_80->vf19());
                }
            }
            ++self->field_34;
            break;
        }
        case 3: {
            const f32 frame = static_cast<f32>(self->field_34);
            if (self->field_3c > frame) {
                if (self->field_108 != nullptr)
                    self->field_108->field_88 = (1.0f - frame / self->field_3c) * self->field_f0;
                ++self->field_34;
            } else if (self->field_108 != nullptr) {
                self->field_108->field_8c = false;
            }
            const float32x4_t at = Unk_Flat(self->field_8->field_70->field_b0);
            f32 speed = self->field_c0;
            const f32 gone = Unk_Length(at - self->field_40);
            const f32 left = Unk_Length(self->field_50.v - at);
            if (gone < left) {
                if (gone <= self->field_cc)
                    speed = Unk_1f24fec;
                else if (gone <= self->field_cc + self->field_d0)
                    speed = Unk_SpeedAt(speed, (gone - self->field_cc) / self->field_d0);
            } else {
                if (left <= self->field_d4)
                    speed = Unk_1f24fec;
                else if (left < self->field_d4 + self->field_d8)
                    speed = Unk_SpeedAt(speed, (left - self->field_d4) / self->field_d8);
            }
            owner->vf48(Unk_27d9bd0, speed);
            if (self->field_c4 > 0.0f) {
                const float32x4_t to = self->field_50.v;
                const float32x4_t way = Unk_Normalize(to - self->field_40);
                const float32x4_t step = way * self->field_c4;
                const float32x4_t place = Unk_Flat(self->field_8->field_70->field_b0) + step;
                const f32 ahead = Unk_Sum(way * (to - place));
                owner->Unk_SetPlace(place);
                if (!(ahead < 0.0f))
                    return;
            } else {
                const float32x4_t place = Unk_Flat(self->field_8->field_70->field_b0);
                if (!(Unk_Sum((self->field_50.v - place) * (self->field_50.v - self->field_40)) <
                      0.0f))
                    return;
            }
            if (self->field_108 != nullptr)
                self->field_108->field_8c = false;
            owner->vf48(Unk_27d9bd0, Unk_1f24fe8);
            owner->vf62(false);
            reinterpret_cast<Unk_d34470_Rotation&>(owner->field_b0) = self->field_50;
            owner->field_c0 = true;
            self->field_8->Unk_Go(4);
            break;
        }
        case 4: {
            const Unk_5b9220_Motion motion = Unk_59b250(Unk_d330c0_ModelOf(owner));
            if (Unk_5b9400(motion))
                return;
            u32 state = 6;
            if (self->field_a0) {
                self->field_30 = self->Unk_TurnTo(
                    reinterpret_cast<const Unk_d34470_Rotation&>(owner->field_a0), self->field_b0);
                if (self->field_30 != 0) {
                    owner->vf54(Unk_27d9bf0);
                    owner->vf48(Unk_27d9c10, self->field_38);
                    state = 5;
                }
            }
            self->field_8->Unk_Go(state);
            break;
        }
        case 5: {
            if (self->field_34 >= 16) {
                self->Unk_Face(owner);
                self->field_8->Unk_Go(6);
                break;
            }
            owner->Unk_SetRotation(Unk_65d220(self->field_10.v, self->field_20.v,
                                              static_cast<f32>(self->field_34) * 0.0625f));
            ++self->field_34;
            break;
        }
        case 6:
            owner->vf48(Unk_27d9bd0, Unk_1f24fe8);
            self->field_8->field_69 = true;
            break;
    }
}
