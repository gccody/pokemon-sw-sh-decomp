// Scope: common
//
// A frame of the camera that Unk_d34b00.cpp's constructor makes: its mover's view, followed, moved
// off and kept. Placeholder names: rename once the classes are known.
#include <algorithm>

#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_d35430.h"

extern void* Unk_27d6178;
extern f32 (*Unk_23c1e98[])(f32 t);
void Unk_ca8570_call(void* self);
void Unk_ca92c0(void* self, bool now);
float32x4_t Unk_ce8ca0(void* self);
void Unk_d37660(void* self, void* place, void* value);
void* Unk_d376e0(void* self, const float32x4_t* place);
void Unk_d37820(void* self, void* place, void* value);
void Unk_d379b0(Unk_23e9848* self, Unk_d37610_Self* follower);
void Unk_c88f00(void* self);
void Unk_c88f10(void* self);
void Unk_d36280(void* self);

inline f32 Unk_Eased(f32 ratio, u32 type) {
    if (type == static_cast<u32>(-1))
        return 1.0f;
    return Unk_23c1e98[type](ratio);
}

inline float32x4_t Unk_Between(const float32x4_t& from, const float32x4_t& to, f32 ratio) {
    return from + (to - from) * ratio;
}

// Another frame of a blend.
inline void Unk_Step(Unk_d35430_Blend& blend, bool& moves) {
    float32x4_t at = blend.field_20;
    if (moves) {
        blend.field_30 += blend.field_34;
        blend.field_30 = std::clamp(blend.field_30, 0.0f, 1.0f);
        if (blend.field_30 < 1.0f)
            at = Unk_Between(blend.field_10, blend.field_20,
                             Unk_Eased(blend.field_30, blend.field_38));
        else
            moves = false;
    }
    blend.field_40 = at;
}

inline Unk_ce9be0_Value Unk_Followed(Unk_d37610_Self* follower, const float32x4_t& place) {
    return *static_cast<const Unk_ce9be0_Value*>(Unk_d376e0(follower, &place));
}

inline void Unk_Follow(Unk_d37610_Self* follower,
                       const float32x4_t& place,
                       const Unk_ce9be0_Value& from) {
    Unk_ce9be0_Value view = from;
    Unk_d37660(follower, const_cast<float32x4_t*>(&place), &view);
}

// 0x7100d35d50
void Unk_d35d50(Unk_d35430_Camera* self) {
    Unk_ca8570_call(Unk_27d6178);
    if (!self->vf49())
        return;
    self->field_4b0.Get()->vf10();
    self->field_4d0 = self->field_3a0;
    if (self->field_650)
        Unk_Follow(self->field_630, Unk_ce8ca0(self), self->field_4d0);
    {
        Unk_d37610_Self* follower = self->field_630;
        self->field_3a0 = Unk_Followed(follower, Unk_ce8ca0(self));
    }
    {
        Unk_ce9be0_Value view = self->field_4d0;
        if (self->field_560.Get()->field_64) {
            self->field_560.Get()->field_160 = view;
            Unk_d379b0(self->field_560.Get(), self->field_630);
            view = self->field_560.Get()->field_1a0;
        }
        self->field_570 = view;
    }
    Unk_ca92c0(Unk_27d6178, false);
    {
        Unk_ce9be0_Value view = self->field_570;
        bool& moves = self->field_510.field_1;
        if (self->field_510.field_0 || moves) {
            if (!self->field_510.field_0)
                self->field_510.field_20 = view.field_10 + self->vf47();
            Unk_Step(self->field_510, moves);
            const float32x4_t off = self->vf47();
            view.field_10 = self->field_510.field_40 - off;
            self->field_5b0 = view;
        } else {
            self->field_5b0 = view;
        }
    }
    {
        Unk_ce9be0_Value view = self->field_5b0;
        if (self->field_568.Get()->Unk_IsOn()) {
            self->field_568.Get()->field_160 = view;
            self->field_568.Get()->vf10();
            view = self->field_568.Get()->field_1a0;
        }
        self->field_5f0 = view;
    }
    Unk_c88f00(self);
    Unk_d36280(self);
    {
        Unk_ce9be0_Value view;
        float32x4_t place = Unk_ce8ca0(self);
        if (self->field_568.Get()->Unk_IsOn())
            view = self->field_5f0;
        else
            view = self->field_4d0;
        Unk_d37820(self->field_630, &place, &view);
    }
    Unk_c88f10(self);
}
