// Scope: common
//
// How the step of a walk starts: which way and for how long it turns, and the joints of the leg
// that goes first. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include <algorithm>
#include <cmath>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d34470.h"

struct Unk_c63670;
struct Unk_c63690;
struct Unk_cfa610_Model;
void Unk_c63670_set(const Unk_c63670* self, bool value);
bool Unk_c63690_check(const Unk_c63690* self);
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
f32 Unk_990590(f32 y, f32 x);

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

class Unk_239ca40 {
public:
    u8 _0[0x350];
    Unk_cfa610_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);

inline bool Unk_IsPushed(const Unk_23ef5a8_Request* request) {
    return request != nullptr && request->Unk_IsPushed();
}
inline void Unk_SetPushed(const Unk_23ef5a8_Request* request, bool pushed) {
    if (request != nullptr && request->Unk_IsAlive())
        request->Unk_SetPushed(pushed);
}

// 0x7100d33860
void Unk_d33860(Unk_d34470_Turn* self) {
    Unk_23ef5a8_Owner* owner = self->field_8->field_70;
    const float32x4_t way = self->field_90 - self->field_70;
    Unk_d34470_Rotation to = {Unk_972c70(Unk_990590(way[0], way[2]), 0.0f, 0.0f)};
    self->field_30 = self->Unk_TurnTo(self->field_80, to);
    self->field_108 = Unk_59bee0(owner, Unk_59bee0_Tag<Unk_23e4a40>());
    if (self->field_108 != nullptr) {
        const Unk_cfa610_Model* model = Unk_59bee0(owner, Unk_59bee0_Tag<Unk_239ca40>())->field_350;
        self->field_108->field_8c = false;
        Unk_23e4a40_Leg* leg = self->field_108->field_80;
        switch (self->field_30) {
            case 1:
                leg->vf14(Unk_612ef0(model, Unk_5cfad0_Literal("LThigh").Unk_5cfad0()));
                leg->vf15(Unk_612ef0(model, Unk_5cfad0_Literal("LLeg").Unk_5cfad0()));
                leg->vf16(Unk_612ef0(model, Unk_5cfad0_Literal("LFoot").Unk_5cfad0()));
                break;
            case 2:
                leg->vf14(Unk_612ef0(model, Unk_5cfad0_Literal("RThigh").Unk_5cfad0()));
                leg->vf15(Unk_612ef0(model, Unk_5cfad0_Literal("RLeg").Unk_5cfad0()));
                leg->vf16(Unk_612ef0(model, Unk_5cfad0_Literal("RFoot").Unk_5cfad0()));
                break;
        }
    }
    self->field_60 = Unk_c63690_check(reinterpret_cast<const Unk_c63690*>(owner));
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(owner), self->field_c9);
    self->field_61 = Unk_IsPushed(owner->field_2b8);
    Unk_SetPushed(owner->field_2b8, self->field_c8);
    self->field_40 = Unk_Flat(self->field_8->field_70->field_b0);
    self->field_50 = reinterpret_cast<const Unk_d34470_Rotation&>(self->field_90);
    u32 state;
    if (self->field_30 != 0) {
        owner->vf62(false);
        const f32 angle = acosf(Unk_Sum(self->field_10.v * self->field_20.v));
        const f32 radian = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
        const f32 least = self->field_f4 * radian;
        const f32 most = self->field_f8 * radian;
        f32 ratio = (angle - least) / (most - least);
        ratio = std::clamp(ratio, 0.0f, 1.0f);
        self->field_3c = static_cast<f32>(self->field_fc) * (1.0f - ratio) +
                         static_cast<f32>(self->field_100) * ratio;
        state = 1;
    } else {
        self->Unk_Face(owner);
        self->field_34 = 0;
        owner->vf62(!(self->field_c4 > 0.0f));
        state = 3;
    }
    self->field_8->Unk_Go(state);
}
