// Scope: common
// The controller Unk_23e0778 (vtable 0x71023e0778), on Unk_27effd0: the player as the stick moves
// it, on foot and on the bicycle. Its states: 0 before the first one, 1 standing, 2 moving,
// 3 the bicycle's burst of speed, 4 pushing against a wall, 5 turning round from a run, 6 spinning
// on the bicycle. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <math.h>
#include <nn/util.h>
#include <types.h>

#include <algorithm>
#include <utility>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_Random128.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23ef5a8.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

// The player's effects, as src/unsorted/locks/Unk_c9a010.cpp has them.
class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_23dcdd0> Unk_Lock<Unk_23dcdd0>(Unk_239a418_Handle*);

struct Unk_27d6178_Data {
    u8 _0[0x68];
    bool field_68;
    u8 _69[0xcb8 - 0x69];
    s32 field_cb8;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27d6178_Data, field_cb8, 0xcb8);
extern Unk_27d6178_Data* Unk_27d6178;
extern Unk_5cfaf0_Name Unk_27d9c90;
extern Unk_5cfaf0_Name Unk_27d9cd0;
extern Unk_5cfaf0_Name Unk_27dc490;
extern Unk_5cfaf0_Name Unk_27dc750;
extern Unk_5cfaf0_Name Unk_27dc7b0;
extern Unk_5cfaf0_Name Unk_27dc7d0;
extern const f32 Unk_1f24ff4;

u32 Unk_ea4820(void* pad);
bool Unk_ea4760(const void* pad, u64 buttons);
bool Unk_d42e80_call(void* player);  // whether it's on the bicycle
struct Unk_d44810_Self;
void Unk_d44810(Unk_d44810_Self* player);
bool Unk_d44bc0(void* player);
void Unk_d44d60(void* player);
bool Unk_d45ab0(u64 player);
bool Unk_d46dc0(void* player);
bool Unk_cf15b0(void* player);
float32x4_t Unk_d48050(void* player, void* from, void* to);
bool Unk_c6c980(void* player, void* name);  // whether its animation is at the state of this name
void Unk_c6ccb0(Unk_23dcdd0* effects, const u64& name, bool, bool, bool);
void Unk_c6ceb0(Unk_23dcdd0* effects, const u64& name);
void Unk_c83540(Unk_27771c8* object, const Unk_5cfaf0_Name& name, bool);  // plays a sound
void Unk_136e8b0(u32);
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);

// As in src/unsorted/Unk_d4db40.cpp.
class Unk_d27210_Target {
public:
    Unk_d27210_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_d27210(f32 value, Unk_239a418_Ref<Unk_b33500_Self> system, Unk_d27210_Target target);

// The stick, its length, and the angle it points to.
struct Unk_23e0778_Stick {
    float32x4_t& Unk_Vector() { return *reinterpret_cast<float32x4_t*>(field_0); }

    f32 field_0[4];
    f32 field_10;
    f32 field_14;
};

class Unk_23e0778 : public Unk_27da210 {
public:
    Unk_23e0778();

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf14() override;
    void vf15() override;
    void vf16() override;

    void Unk_TakeCamera() { field_120 = field_88->field_5c0; }
    // Whether the stick is pushed.
    bool Unk_IsPushed() const { return field_90.field_10 >= field_78; }
    bool Unk_Try(u32 state);
    // Pushes, or stops.
    void Unk_Push(bool push);
    void Unk_Turning(f32 angle);
    void Unk_NoTurning(s32 way);
    bool Unk_IsLongRun() const;

    f32 field_78 = 0.1f;
    f32 field_7c = 0.4f;
    f32 field_80 = 0.9f;
    bool field_84 = false;
    Unk_23ef5a8_Owner* field_88 = nullptr;
    Unk_23e0778_Stick field_90;
    u8 _a8[0x8];
    bool field_b0 = false;  // the bicycle's button is held
    bool field_b1 = false;
    s32 field_b4 = -1;
    f32 field_b8 = 0.5f;
    f32 field_bc = 0.1f;
    f32 field_c0 = 0.1f;
    bool field_c4 = false;
    f32 field_c8 = 0.0f;
    f32 field_cc = 0.1f;
    bool field_d0 = false;
    bool field_d1 = false;
    f32 field_d4 = 90.0f;
    f32 field_d8 = 0.1f;
    f32 field_dc = 0.1f;
    f32 field_e0 = 0.0f;
    u32 field_e4 = 0;
    bool field_e8 = false;
    f32 field_ec = 23.0f;  // an angle, in degrees
    f32 field_f0 = 0.0f;
    f32 field_f4 = 0.0f;
    f32 field_f8 = 0.0f;
    u32 field_fc = 0;
    u32 field_100 = 0;
    u8 _104[0xc];
    Unk_23ef5a8_Rotation field_110 = Unk_ConstantAs<Unk_23ef5a8_Rotation>(Unk_1f07bd0);
    Unk_23ef5a8_Rotation field_120 = Unk_ConstantAs<Unk_23ef5a8_Rotation>(Unk_1f07bd0);
    f32 field_130 = 0.0f;  // how far it still has to turn
    f32 field_134 = 0.0f;
    f32 field_138 = 0.0f;
    u8 _13c[0x4];
    bool field_140 = false;
    f32 field_144 = 0.0f;
    f32 field_148 = 0.0f;
    u8 _14c[0x4];
    u32 field_150 = 0;
    bool field_154 = false;
    float32x4_t field_160;
    float32x4_t field_170;
    bool field_180 = false;
    u32 field_184 = 0;
    u32 field_188 = 0;
    u32 field_18c = 0;
    f32 field_190 = 0.0f;
    f32 field_194 = 0.0f;
    f32 field_198 = 0.0f;
    f32 field_19c = 0.0f;
    f32 field_1a0 = 0.0f;
    f32 field_1a4 = 0.0f;
    s32 field_1a8 = -1;  // the way it turns: 0, 1, or neither
    s32 field_1ac = -1;
    float32x4_t field_1b0 = vdupq_n_f32(0.0f);
    bool field_1c0 = false;
    u32 field_1c4 = 0;
    u8 _1c8[0x8];
    bool field_1d0;
    f32 field_1d4 = 12.0f;
    f32 field_1d8 = 20.0f;
    f32 field_1dc = 0.0f;
    u32 field_1e0 = 0;
    u32 field_1e4 = 0;
    u32 field_1e8 = 0;
};
PKMN_SIZE_ASSERT(Unk_23e0778, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_23e0778, field_1e4, 0x1e4);

void Unk_c962a0(Unk_23e0778* self);
void Unk_c96480(Unk_23e0778* self);
bool Unk_c96870(Unk_23e0778* self, u32 state);
bool Unk_c96b20(Unk_23e0778* self);
bool Unk_c97e70(void* self);
void Unk_c98240(Unk_23e0778* self);
void Unk_c986d0(void* self);
void Unk_c98850(void* self);
void Unk_c989a0(Unk_23e0778* self);
void Unk_c98cc0(void* self);
void Unk_c98e70(void* self);
void Unk_c99080(Unk_23e0778* self);
bool Unk_c993f0(Unk_23e0778* self);
u32 Unk_c99770(void* self);
bool Unk_c999f0(void* self);

namespace {

inline f32 Unk_Radians(f32 degrees) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees;
}

// Limits a value: which of the three is given back, not its number.
inline const f32& Unk_Limit(const f32& value, const f32& min, const f32& max) {
    const f32& below = value > max ? max : value;
    return value < min ? min : below;
}

// Whether the player's animation is at a state.
inline bool Unk_IsAt(Unk_23ef5a8_Owner* player, const Unk_5cfaf0_Name& name) {
    return Unk_c6c980(player, const_cast<Unk_5cfaf0_Name*>(&name));
}

// Where a value is between two others, from 0 to 1.
inline f32 Unk_LimitedRatio(f32 min, f32 max, f32 value) {
    const f32 ratio = Unk_Ratio(min, max, value);
    return Unk_Limit(ratio, 0.0f, 1.0f);
}

// How fast the player goes.
inline f32 Unk_Speed(Unk_23ef5a8_Owner* player) {
    return player->field_43c.field_0 ? player->vf56(player->field_43c, 0.0f)
                                     : player->vf47(Unk_27d9bd0, 0.0f);
}

inline bool Unk_IsZero(float32x4_t v) {
    uint32x4_t equal = vceqq_f32(v, vdupq_n_f32(0.0f));
    uint32x2_t both = vand_u32(vget_high_u32(equal), vget_low_u32(equal));
    return (vget_lane_u32(both, 0) & vget_lane_u32(both, 1)) != 0;
}

// How long it stands still before it does something.
inline u32 Unk_IdleTime(u32 kind) {
    switch (kind) {
        case 1:
        case 2:
            return Unk_RandomIn<u32>(390, 450);
        case 6:
            return 5;
        default:
            return Unk_RandomIn<u32>(240, 300);
    }
}

}  // namespace

// 0x7100c957e0
// NON_MATCHING: two stores of 0 in the other order (field_e0 with field_e4, and field_e8).
Unk_23e0778::Unk_23e0778() {
    field_1d0 = false;
    Unk_SetState(0);
}

inline bool Unk_23e0778::Unk_Try(u32 state) {
    if (!Unk_c96870(this, state))
        return false;
    Unk_SetState(state);
    return true;
}

// Slot 14: the stick, and the state to come.
// 0x7100c95d70
void Unk_23e0778::vf14() {
    Unk_c962a0(this);
    Unk_c96480(this);
    switch (field_60) {
        case 1:
        case 2:
        case 4:
            if (field_b1) {
                Unk_d44810(reinterpret_cast<Unk_d44810_Self*>(field_88));
                return;
            }
            break;
    }
    s32 ground = field_88->vf49(Unk_27d9c90, 0);
    if (field_b4 != ground) {
        switch (ground) {
            case 1:
            case 2:
                field_bc = 0.1f;
                field_c0 = 0.1f;
                if (ground == 2 && field_b4 != -1 && !field_1d0) {
                    field_1d0 = true;
                    field_1dc = 0.0f;
                }
                break;
            case 0:
                field_bc = 0.5f;
                field_c0 = 0.5f;
                break;
        }
        field_b4 = ground;
    }
    switch (field_60) {
        case 0: {
            bool ready = Unk_c999f0(this);
            ready &= !Unk_IsAt(field_88, Unk_5cfaf0_Name("fi_spin"));
            if (ready)
                Unk_Try(1) || Unk_Try(2) || Unk_Try(3);
            break;
        }
        case 1:
            Unk_Try(5) || Unk_Try(2);
            break;
        case 2:
            Unk_Try(6) || Unk_Try(5) || Unk_Try(1) || Unk_Try(3) || Unk_Try(4);
            break;
        case 3:
            if (!Unk_Try(4) && !field_d0)
                Unk_Try(1) || Unk_Try(2);
            break;
        case 4:
            if (Unk_c96b20(this))
                Unk_Try(5) || Unk_Try(1) || Unk_Try(2) || Unk_Try(3);
            break;
        case 5:
            if (!field_154 && (Unk_d46dc0(field_88) || Unk_cf15b0(field_88))) {
                if (Unk_c96870(this, 5)) {
                    field_60 = 5;
                    field_6a = true;
                } else if (!Unk_Try(1)) {
                    Unk_SetState(2);
                }
            }
            break;
        case 6:
            if (field_180) {
                if (!Unk_Try(2))
                    Unk_SetState(1);
            }
            break;
    }
}

// The stick, and the bicycle's buttons.
// 0x7100c962a0
void Unk_c962a0(Unk_23e0778* self) {
    void* pad = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    Unk_239a418_Ref<Unk_13575e0> check = Unk_24ba4e0->field_1f0;
    const bool shown = Unk_27d6178->field_68;
    self->field_90 = {};
    const f32* stick;
    if ((shown && Unk_ea4820(pad) - 1 > 2) || Unk_13575e0_check(check.Get()))
        stick = Unk_ea47e0_getFieldd0Ptr(static_cast<Unk_ea47e0*>(pad));
    else
        stick = Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(pad));
    f32 x = stick[0];
    f32 y = stick[1];
    self->field_90.Unk_Vector()[0] = Unk_Clamp(x, -1.0f, 1.0f);
    self->field_90.Unk_Vector()[2] = -Unk_Clamp(y, -1.0f, 1.0f);
    self->field_90.Unk_Vector()[3] = 0.0f;
    self->field_90.field_10 = Unk_Length(self->field_90.Unk_Vector());
    float32x4_t way = Unk_Normalize(self->field_90.Unk_Vector());
    f32 cos = Unk_Sum(vmulq_f32(way, float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}));
    f32 angle = Unk_13c9e50(Unk_Clamp(cos, -1.0f, 1.0f));
    if (way[0] < 0.0f)
        angle = -angle;
    self->field_90.field_14 = angle;
    self->field_b0 = Unk_d45ab0(reinterpret_cast<u64>(self->field_88));
    self->field_b1 = false;
    if (!self->field_b0)
        self->field_b1 = Unk_ea4760(pad, Unk_13575e0_check(check.Get()) ? 0x4000000000 : 0x10);
}

// How fast it goes, and where the stick points to.
// 0x7100c96480
void Unk_c96480(Unk_23e0778* self) {
    Unk_23ef5a8_Owner* const& player = self->field_88;
    if (!self->field_140 || Unk_27d6178->field_68)
        self->field_120 = player->field_5c0;
    const f32 stick = self->field_90.field_10;
    self->field_f0 = static_cast<f32>(static_cast<s32>(
                         Unk_LimitedRatio(self->field_7c, self->field_80, stick) / 0.1f)) *
                     0.1f;
    self->field_f4 = Unk_Between(Unk_1f24fec, Unk_1f24ff0, self->field_f0);
    if (!self->Unk_IsPushed()) {
        self->field_f8 = Unk_d42e80_call(player) ? 0.125f : 1.0f;
    } else {
        f32 change = fabsf(self->field_f4 - Unk_Speed(player));
        f32 least = 0.0f;
        if (Unk_d42e80_call(player)) {
            self->field_f8 = change * 0.125f;
            least = 0.0125f;
        } else {
            self->field_f8 = change * 0.25f;
            least = 0.025f;
        }
        self->field_f8 = std::max(self->field_f8, least);
    }
    float32x4_t own = Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(player->field_a0));
    float32x4_t goal = Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(self->field_110));
    f32 angle = goal[1];
    if (self->field_90.field_10 > 0.0f) {
        const f32 to = self->field_90.field_14;
        const Unk_13bd600_Vector& camera =
            reinterpret_cast<const Unk_13bd600_Vector&>(self->field_120);
        angle = Unk_Wrapped(to + Unk_9733f0(camera)[1]);
        if (self->field_140) {
            const f32 limit = Unk_Radians(5.0f);
            if (fabsf(Unk_Wrapped(own[1] - angle)) >= limit) {
                self->field_120 = player->field_5c0;
                angle = Unk_Wrapped(to + Unk_9733f0(camera)[1]);
            }
        }
    }
    self->field_110 = Unk_972c70(angle, own[0], own[2]);
    self->field_130 = Unk_Wrapped(own[1] - angle);
    self->field_138 = Unk_Limit(self->field_130 / Unk_Radians(45.0f), -1.0f, 1.0f);
}

inline bool Unk_23e0778::Unk_IsLongRun() const {
    if (field_fc < 7 || field_100 >= 2)
        return false;
    return !Unk_d42e80_call(field_88);
}

// Whether it can go to a state.
// 0x7100c96870
bool Unk_c96870(Unk_23e0778* self, u32 state) {
    switch (state) {
        case 1:
            if (!self->Unk_IsPushed() && !self->field_c4)
                return !Unk_d42e80_call(self->field_88) || Unk_Speed(self->field_88) <= Unk_1f24fec;
            return false;
        case 2:
            return self->Unk_IsPushed();
        case 3:
            if (self->field_c4 && Unk_d42e80_call(self->field_88))
                return true;
            return self->field_b0 && Unk_d42e80_call(self->field_88) && Unk_d44bc0(self->field_88);
        case 4:
            return Unk_c993f0(self);
        case 5: {
            if (self->field_90.field_10 < self->field_78)
                return false;
            if (Unk_d42e80_call(self->field_88))
                return false;
            if (fabsf(self->field_130) < Unk_Radians(150.0f))
                return false;
            Unk_5b9220_Motion motion = Unk_59b250(self->field_88->Unk_Model());
            if (Unk_5b9220(motion).field_0 != 0xb24643b31e99769d && !Unk_d46dc0(self->field_88))
                return false;
            return self->Unk_IsLongRun();
        }
        case 6: {
            if (self->field_198 < 30.0f || self->field_1a8 == -1)
                return false;
            if (Unk_d42e80_call(self->field_88))
                return false;
            const f32 least = (1.0f - self->field_1a0) * 30.0f + 30.0f;
            return !(self->field_198 < least);
        }
    }
    return false;
}

// Whether it's done pushing: the stick is back, there's nothing to push, or it faces another way.
// 0x7100c96b20
bool Unk_c96b20(Unk_23e0778* self) {
    if (self->field_1c0)
        return false;
    if (self->field_90.field_10 < self->field_78)
        return true;
    const Unk_23ef5a8_Owner* owner = self->field_88;
    const Unk_23ef5a8_Request* request = owner->field_5f0;
    if (request->Unk_IsPushed() && owner->field_5f0->Unk_Object()->field_160 != nullptr &&
        Unk_IsAgainst(self->field_110, self->field_1b0, self->field_ec))
        return false;
    return true;
}

// Whether it runs into something, and both the stick and the player point there.
// 0x7100c993f0
bool Unk_c993f0(Unk_23e0778* self) {
    const float32x4_t normal = Unk_Direction(self->field_88->field_330);
    if (Unk_IsAgainst(self->field_110, normal, self->field_ec) &&
        Unk_IsAgainst(self->field_88->field_a0, normal, self->field_ec))
        return true;
    return false;
}

inline void Unk_23e0778::Unk_NoTurning(s32 way) {
    field_1a0 = 0.0f;
    field_190 = 0.0f;
    field_194 = 0.0f;
    field_198 = 0.0f;
    field_19c = 0.0f;
    field_1a8 = way;
}

// How long it has been turning one way, and how fast.
inline void Unk_23e0778::Unk_Turning(f32 angle) {
    f32 size = fabsf(angle);
    s32 way;
    if (size <= 0.2f)
        way = -1;
    else if (angle < 0.0f)
        way = 0;
    else if (angle > 0.0f)
        way = 1;
    else
        way = -1;
    if (way != -1 && way == field_1a8 && !(field_190 > 30.0f)) {
        field_194 += 1.0f;
        field_19c += size;
        field_1a8 = way;
    } else {
        Unk_NoTurning(way);
    }
    f32 speed = field_194 > 0.0f ? field_19c / field_194 : 0.0f;
    field_1a0 = Unk_Limit((speed * 30.0f - 22.0f) / 18.0f, 0.0f, 1.0f);
    if (field_1a0 == 0.0f) {
        if (field_198 > 0.0f)
            field_198 -= 1.0f;
        field_190 += 1.0f;
    } else {
        field_198 += 1.0f;
        field_190 = 0.0f;
    }
}

// Pushes the object it touches, or lets it go.
inline void Unk_23e0778::Unk_Push(bool push) {
    Unk_23ef5a8_Owner* owner = field_88;
    const Unk_23ef5a8_Request* request = owner->field_5f0;
    if (request->Unk_IsAlive())
        request->Unk_SetPushed(push);
    float32x4_t offset = vmulq_n_f32(Unk_Direction(owner->field_330), 0.1f);
    float32x4_t place = vaddq_f32(owner->field_600, offset);
    owner->field_5f0->Unk_Object()->field_70 = place;
}

// Slot 15: what a new state starts with. Standing and pushing (1 and 4) both stop a run, and both
// look whether there's something in front of the player.
// 0x7100c96e60
void Unk_23e0778::vf15() {
    field_84 = true;
    const u32 state = field_60;
    const u32 old = field_64;
    field_88->vf62(true);
    field_88->field_6ac = false;
    field_140 = false;
    switch (old) {
        case 0:
            field_110 = reinterpret_cast<const Unk_23ef5a8_Rotation&>(field_88->field_a0);
            break;
        case 3:
            Unk_c6ceb0(Unk_LockIf<Unk_23dcdd0>(field_88->Unk_Effects().m_ptr).m_ptr,
                       0x47ac155f7fee7841);
            if (field_e8) {
                if (Unk_d44bc0(field_88))
                    Unk_c6ccb0(Unk_LockIf<Unk_23dcdd0>(field_88->Unk_Effects().m_ptr).m_ptr,
                               0x73e9feb1a72e2f94, true, false, false);
            } else {
                Unk_d44d60(field_88);
            }
            field_c0 = 0.1f;
            break;
        case 4:
            Unk_Push(false);
            break;
        case 6:
            field_88->vf53(Unk_27dc7b0, false);
            break;
    }
    switch (state) {
        case 1:
            field_1e0 = 0;
            field_1e4 = 0;
            if (Unk_c97e70(this)) {
                field_88->vf54("fi_runstop");
                if (Unk_IsLongRun())
                    field_88->vf48("fi_runstop_speed", Unk_1f24ff0);
                else
                    field_88->vf48("fi_runstop_speed", Unk_Speed(field_88));
            } else {
                field_88->vf48(Unk_27d9bd0, Unk_1f24fe8);
            }
            if (field_fc < 7 || field_88->vf51(Unk_27dc3b0, false))
                field_88->vf62(false);
            if (field_88->field_6ad) {
                const float32x4_t front =
                    Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, field_88->field_a0);
                alignas(16) Unk_23ef5a8_Rotation from =
                    reinterpret_cast<const Unk_23ef5a8_Rotation&>(field_88->field_b0);
                float32x4_t to = vaddq_f32(field_88->field_b0, vmulq_n_f32(front, 60.0f));
                if (!Unk_IsZero(Unk_d48050(field_88, &from, &to)))
                    field_88->field_6ac = true;
            }
            break;
        case 2: {
            field_140 = true;
            if (old != 5)
                field_100 = 0;
            Unk_5b9220_Motion motion = Unk_59b250(field_88->Unk_Model());
            if (field_88->field_5a8 == 2 && Unk_5b9220(motion).field_0 == 0xb24643b31e99769d)
                field_88->vf48(Unk_27d9bd0, field_144 + 0.01f);
            if (Unk_Speed(field_88) < Unk_1f24fec) {
                field_fc = 0;
                field_88->vf48(Unk_27d9bd0, Unk_1f24fec);
            }
            field_134 = field_88->vf47(Unk_27d9cd0, 0.0f);
            Unk_NoTurning(-1);
            break;
        }
        case 3:
            field_d0 = true;
            field_e0 = 0.0f;
            field_e4 = 0;
            if (field_c4) {
                field_e8 = true;
                field_d4 = field_c8;
                field_d8 = field_cc;
            } else {
                field_e8 = false;
                field_d4 = 90.0f;
                field_d8 = 0.1f;
            }
            field_c4 = false;
            Unk_c6ceb0(Unk_LockIf<Unk_23dcdd0>(field_88->Unk_Effects().m_ptr).m_ptr,
                       0x73e9feb1a72e2f94);
            Unk_c6ccb0(Unk_LockIf<Unk_23dcdd0>(field_88->Unk_Effects().m_ptr).m_ptr,
                       0xe2cf8b19888d9026, true, false, false);
            field_c0 = 0.05f;
            if (field_88->vf49(Unk_27d9c90, 0) == 1)
                Unk_c83540(field_88, "Play_PL_Cycling_Trubo_Land", true);
            else
                Unk_c83540(field_88, "Play_PL_Cycling_Trubo_Water", true);
            break;
        case 4:
            field_140 = true;
            field_1b0 = Unk_Direction(field_88->field_330);
            field_1c0 = false;
            Unk_Push(true);
            if (old == 3) {
                field_88->vf54(Unk_27dc490);
                field_1c0 = true;
                field_1c4 = 0;
                if (field_88->vf49(Unk_27d9c90, 0) == 1)
                    Unk_c83540(field_88, "Play_PL_Cycling_Stop", true);
                else
                    Unk_c83540(field_88, "Play_PL_Cycling_Stop_Water", true);
            } else {
                if (Unk_c97e70(this)) {
                    field_88->vf54("fi_runstop");
                    if (Unk_IsLongRun())
                        field_88->vf48("fi_runstop_speed", Unk_1f24ff0);
                    else
                        field_88->vf48("fi_runstop_speed", Unk_Speed(field_88));
                } else {
                    field_88->vf48(Unk_27d9bd0, Unk_1f24fe8);
                }
                Unk_c83540(field_88, "Play_PL_Foley_Don", true);
            }
            if (field_88->field_6ad) {
                const float32x4_t front =
                    Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, field_88->field_a0);
                alignas(16) Unk_23ef5a8_Rotation from =
                    reinterpret_cast<const Unk_23ef5a8_Rotation&>(field_88->field_b0);
                float32x4_t to = vaddq_f32(field_88->field_b0, vmulq_n_f32(front, 60.0f));
                if (!Unk_IsZero(Unk_d48050(field_88, &from, &to)))
                    field_88->field_6ac = true;
            }
            break;
        case 5:
            field_160 =
                Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(field_88->field_a0));
            field_170 = Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(field_110));
            if (field_170[1] > field_160[1])
                field_170[1] += -6.28318548f;
            field_154 = true;
            field_150 = 0;
            break;
        case 6:
            field_184 = 0;
            field_188 = 30;
            field_1a4 = field_90.field_14;
            field_180 = false;
            field_18c = 0;
            field_1ac = field_1a8;
            field_88->vf53(Unk_27dc7b0, true);
            field_88->vf50(Unk_27dc7d0, field_1a8);
            field_88->vf62(false);
            Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
            Unk_d27210(1.0f / 30.0f, system, field_88->vf2());
            break;
    }
}

// Slot 16: what its state does.
// 0x7100c97f80
void Unk_23e0778::vf16() {
    if (field_1d0) {
        field_1dc += 1.0f;
        f32 ratio = field_1dc / field_1d4;
        if (ratio < 0.0f)
            ratio = 0.0f;
        else if (ratio > 1.0f)
            ratio = 1.0f;
        const f32 wave = (Unk_Cos(ratio * 360.0f) - 1.0f) * 0.5f;
        const f32 height = field_1d8 * wave;
        field_88->field_2a0 = height;
        if (ratio >= 1.0f)
            field_1d0 = false;
    }
    switch (field_60) {
        case 1:
            Unk_c98240(this);
            break;
        case 2:
            Unk_Turning(field_130);
            Unk_c986d0(this);
            Unk_c98850(this);
            break;
        case 3:
            Unk_c989a0(this);
            Unk_c98850(this);
            break;
        case 4:
            Unk_c98cc0(this);
            break;
        case 5:
            Unk_c98e70(this);
            break;
        case 6:
            Unk_c99080(this);
            break;
    }
}

// State 1: it stands.
// 0x7100c98240
void Unk_c98240(Unk_23e0778* self) {
    if (Unk_cf15b0(self->field_88)) {
        Unk_23ef5a8_Owner* player = self->field_88;
        player->vf53(Unk_27dc3b0, player->field_5a8 == 2 && !Unk_d42e80_call(player));
    }
    if (!self->field_84 && !self->field_88->vf67())
        self->field_88->vf48(Unk_27d9bd0, Unk_1f24fe8);
    if (self->field_fc <= 6) {
        const float32x4_t rotation =
            Unk_65d220(self->field_88->field_a0, self->field_110.Unk_Vector(), 0.5f);
        self->field_88->Unk_SetRotation(rotation);
    }
    if (self->field_1e4 == 0)
        self->field_1e4 = Unk_IdleTime(Unk_c99770(self));
    Unk_5b9220_Motion motion = Unk_59b250(self->field_88->Unk_Model());
    if (Unk_IsAt(self->field_88, "fi_idling") || Unk_IsAt(self->field_88, "fi0047_idling06_loop"))
        return;
    if (Unk_5b9400(motion))
        return;
    if (self->field_1e0 < self->field_1e4) {
        ++self->field_1e0;
        return;
    }
    u32 kind = Unk_c99770(self);
    if (Unk_27d6178->field_cb8 != 1) {
        {
            Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
            Unk_d27210(0.1f, system, self->field_88->vf2());
        }
        self->field_88->vf50(Unk_27dc6f0, kind);
        self->field_88->vf54(Unk_27dc750);
    }
    self->field_1e0 = 0;
    self->field_1e4 = Unk_IdleTime(kind);
}

// State 3: the bicycle's burst of speed.
// 0x7100c989a0
// NON_MATCHING: one commuted multiply. In the last line's product, the limited ratio comes second
// in the original (Reassociate puts it first here, as it's loaded before the two limits).
void Unk_c989a0(Unk_23e0778* self) {
    f32 speed = Unk_Speed(self->field_88);
    self->field_e0 += 1.0f;
    const f32 ratio = Unk_Clamp(self->field_e0 / self->field_d4, 0.0f, 1.0f);
    switch (self->field_e4) {
        case 0:
            if (speed < Unk_1f24ff4) {
                speed += self->field_d8;
                if (speed >= Unk_1f24ff4) {
                    speed = Unk_1f24ff4;
                    Unk_c6ccb0(Unk_LockIf<Unk_23dcdd0>(self->field_88->Unk_Effects().m_ptr).m_ptr,
                               0x47ac155f7fee7841, true, false, false);
                }
            }
            if (speed < Unk_1f24ff4)
                break;
            if (ratio < 1.0f && (self->field_e8 || self->Unk_IsPushed()))
                break;
            self->field_d1 = false;
            Unk_c6ceb0(Unk_LockIf<Unk_23dcdd0>(self->field_88->Unk_Effects().m_ptr).m_ptr,
                       0x47ac155f7fee7841);
            ++self->field_e4;
            [[fallthrough]];
        case 1:
            if (self->field_d1) {
                self->field_e4 = 0;
                break;
            }
            speed -= self->field_dc;
            if (speed > self->field_f4)
                break;
            speed = std::max(speed, Unk_1f24fec);
            ++self->field_e4;
            [[fallthrough]];
        case 2:
            Unk_136e8b0(0x26);
            self->field_d0 = false;
            break;
    }
    self->field_88->vf48(Unk_27d9bd0, speed);
    const f32 amount = Unk_Limit(Unk_Ratio(Unk_1f24fec, Unk_1f24ff4, speed), 0.0f, 1.0f);
    self->field_b8 = Unk_Between(self->field_bc, self->field_c0, amount);
}

// State 6: it spins on the bicycle.
// 0x7100c99080
void Unk_c99080(Unk_23e0778* self) {
    switch (self->field_184) {
        case 0: {
            ++self->field_18c;
            const f32 turn = Unk_Wrapped(self->field_1a4 - self->field_90.field_14);
            self->Unk_Turning(turn);
            if ((self->field_18c & 1) == 0)
                self->field_1a4 = self->field_90.field_14;
            s32 shown = self->field_88->vf49(Unk_27dc7d0, 0);
            if (self->field_1a8 == -1 || shown == self->field_1a8) {
                if (self->field_198 > 0.0f)
                    self->field_188 = 30;
                if (self->field_188 != 0) {
                    --self->field_188;
                    break;
                }
            }
            ++self->field_184;
        }
            [[fallthrough]];
        case 1: {
            if (self->field_188 != 0) {
                --self->field_188;
                break;
            }
            Unk_5b9220_Motion motion = Unk_59b250(self->field_88->Unk_Model());
            if (Unk_5b9220(motion).field_0 != 0xd33b986f5b5ad80e &&
                Unk_5b9220(motion).field_0 != 0x3d77e7121375e561)
                break;
            self->field_88->vf53(Unk_27dc7b0, false);
            self->field_88->vf48(Unk_27d9bd0, Unk_1f24fe8);
            ++self->field_184;
            break;
        }
        case 2:
            if (!Unk_cf15b0(self->field_88))
                break;
            self->field_180 = true;
            ++self->field_184;
            break;
    }
}
