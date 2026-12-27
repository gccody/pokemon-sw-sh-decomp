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
#include "unsorted/Unk_23ef5a8.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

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
        Unk_IsAgainst(self->field_d0, self->field_e0, self->field_bc))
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
bool Unk_dafef0(Unk_23ef5a8* self) {
    const float32x4_t normal = Unk_Direction(self->field_88->field_330);
    if (Unk_IsAgainst(self->field_d0, normal, self->field_bc) &&
        Unk_IsAgainst(self->field_88->field_a0, normal, self->field_bc))
        return true;
    return false;
}

// 0x7100db02c0
const Unk_239a418_Type* Unk_23ef5a8::vf_type() {
    return Unk_GetType();
}
