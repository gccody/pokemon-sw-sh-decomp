// Scope: common
// Unk_23e38a0's steps: its pose's, and its three groups' of settings. Each
// eases what it has towards its target and gives it to what is drawn.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <cstring>

#include "unsorted/Unk_23e38a0.h"
#include "unsorted/Unk_59bee0.h"

// What the settings are drawn with: 0x2c0 bytes, of which these are set here.
struct alignas(16) Unk_ce2020_State {
    u8 _0[0x94];
    bool field_94;
    bool field_95;
    f32 field_98;
    f32 field_9c;
    u8 _a0[1];
    bool field_a1;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    s32 field_b4;
    bool field_b8;
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    u8 _d8[0x2c0 - 0xd8];
};
PKMN_OFFSET_ASSERT(Unk_ce2020_State, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ce2020_State, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_ce2020_State, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_ce2020_State, field_bc, 0xbc);
PKMN_SIZE_ASSERT(Unk_ce2020_State, 0x2c0);

// The type 0x71027d6e20 is out of line (src/unsorted/finds/Unk_607550.cpp).
struct Unk_ce1ba0_Target {
    u8 _0[0x2a0];
    Unk_23e38a0_Pose field_2a0;
};
class Unk_239ee90 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x78 - 0x60];
    Unk_ce1ba0_Target* field_78;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_78, 0x78);

extern template Unk_239ee90* Unk_59bee0<Unk_239ee90>(Unk_27771c8* owner,
                                                     const Unk_59bee0_Tag<Unk_239ee90>&);

struct Unk_ed34f0;
void Unk_ed34f0_call(const Unk_ed34f0* self, bool value);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

inline f32 Unk_Ease(u32 kind, f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[kind](rate);
    return from + (to - from) * eased;
}

inline void Unk_EasePose(Unk_23e38a0_Pose& now,
                         const Unk_23e38a0_Pose& from,
                         const Unk_23e38a0_Pose& to,
                         u32 kind,
                         f32 rate) {
    now.field_0 = to.field_0;
    now.field_4 = rate >= 0.5f ? to.field_4 : from.field_4;
    now.field_8.field_0 = Unk_Ease(kind, from.field_8.field_0, to.field_8.field_0, rate);
    now.field_8.field_4 = Unk_Ease(kind, from.field_8.field_4, to.field_8.field_4, rate);
    now.field_8.field_8 = Unk_Ease(kind, from.field_8.field_8, to.field_8.field_8, rate);
    now.field_20 = vsetq_lane_f32(
        Unk_Ease(kind, vgetq_lane_f32(from.field_20, 0), vgetq_lane_f32(to.field_20, 0), rate),
        now.field_20, 0);
    now.field_20 = vsetq_lane_f32(
        Unk_Ease(kind, vgetq_lane_f32(from.field_20, 1), vgetq_lane_f32(to.field_20, 1), rate),
        now.field_20, 1);
    now.field_20 = vsetq_lane_f32(0.0f,
                                  vsetq_lane_f32(Unk_Ease(kind, vgetq_lane_f32(from.field_20, 2),
                                                          vgetq_lane_f32(to.field_20, 2), rate),
                                                 now.field_20, 2),
                                  3);
    now.field_30 = Unk_Ease(kind, from.field_30, to.field_30, rate);
}

// The saved pose includes the bytes between the vector members. Copy through
// field_30 in the original's word order, leaving the tail padding untouched.
inline void Unk_RestorePose(Unk_23e38a0_Pose& dest, const Unk_23e38a0_Pose& source) {
    auto* out = reinterpret_cast<u8*>(&dest);
    const auto* in = reinterpret_cast<const u8*>(&source);
    u8 bytes_18[8];
    std::memcpy(bytes_18, in + 0x18, 8);
    const f32 field_30 = source.field_30;
    std::memcpy(out + 0x28, in + 0x28, 8);
    std::memcpy(out + 0x20, in + 0x20, 8);
    std::memcpy(out + 0x08, in + 0x08, 8);
    dest.field_30 = field_30;
    std::memcpy(out + 0x18, bytes_18, 8);
    u8 header[8];
    std::memcpy(header, in, 8);
    std::memcpy(out + 0x10, in + 0x10, 8);
    std::memcpy(out, header, 8);
}

namespace {
// A saved pose runs through field_30, excluding the trailing padding. Keep
// the scalar's bits unchanged when the transition inherits it.
struct Unk_ce17c0_Copy {
    u8 _0[0x20];
    float32x4_t field_20;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ce17c0_Copy, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ce17c0_Copy, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_ce17c0_Copy, 0x40);
constexpr size_t kPoseBytes = 0x34;

Unk_ce17c0_Copy Snapshot(const Unk_23e38a0_Pose& pose) {
    Unk_ce17c0_Copy result;
    std::memcpy(&result, &pose, kPoseBytes);
    return result;
}

const Unk_23e38a0_Pose& CurrentPose(Unk_23e38a0* self) {
    return Unk_59bee0<Unk_239ee90>(reinterpret_cast<Unk_27771c8*>(self->field_2c0.m_ptr), {})
        ->field_78->field_2a0;
}

void SavePose(Unk_23e38a0* self) {
    if (!self->field_60) {
        auto* orig =
            Unk_59bee0<Unk_239ee90>(reinterpret_cast<Unk_27771c8*>(self->field_2c0.m_ptr), {});
        self->field_140 = orig->field_78->field_2a0;
    }
    self->field_60 = true;
}
}  // namespace

// 0x7100ce17c0 (Shield 0x7100ce17f0)
void Unk_ce17c0(void* object, void* pose, u32 frames, u32 easing, u32 flags) {
    auto* self = static_cast<Unk_23e38a0*>(object);
    const auto from = Snapshot(CurrentPose(self));
    auto to = Snapshot(*static_cast<const Unk_23e38a0_Pose*>(pose));
    if (flags & 1)
        to.field_20 = vsetq_lane_f32(0, from.field_20, 3);
    if (flags & 2)
        to.field_30 = from.field_30;
    SavePose(self);
    self->field_61 = true;
    self->field_70 = {};
    std::memcpy(&self->field_b0, &from, kPoseBytes);
    std::memcpy(&self->field_f0, &to, kPoseBytes);
    self->field_130.field_0 = frames;
    self->field_130.field_4 = 0;
    self->field_130.field_8 = easing;
}

struct Unk_ce19c0_Data {
    u8 _0[0x2b8];
    Unk_239a418_Ref2<Unk_239a418> field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_ce19c0_Data, field_2b8, 0x2b8);
PKMN_SIZE_ASSERT(Unk_ce19c0_Data, 0x2c0);
extern Unk_ce19c0_Data* Unk_24ba4e0;
void Unk_135f4f0(void*, void*, void*);
void Unk_ce1ba0(Unk_23e38a0* self);

// 0x7100ce19c0 (Shield 0x7100ce19f0)
void Unk_ce19c0(void* object, const u64& key) {
    auto* self = static_cast<Unk_23e38a0*>(object);
    Unk_23e38a0_Pose pose;
    u64 id = 0;
    Unk_135f4f0(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_2b8).Get(), &pose, &id);
    if (pose.field_0 && id == key) {
        Unk_ce17c0(self, &pose, 0, 0, 3);
        Unk_ce1ba0(self);
    }
}

// 0x7100ce1940 (Shield 0x7100ce1970)
void Unk_ce1940(void* a0) {
    auto* self = static_cast<Unk_23e38a0*>(a0);
    if (self->field_60) {
        Unk_239ee90* part = Unk_59bee0<Unk_239ee90>(
            reinterpret_cast<Unk_27771c8*>(self->field_2c0.m_ptr), Unk_59bee0_Tag<Unk_239ee90>());
        Unk_RestorePose(part->field_78->field_2a0, self->field_140);
        Unk_ed34f0_call(reinterpret_cast<Unk_ed34f0*>(self->field_2c8.m_ptr),
                        self->field_140.field_0);
    }
    self->field_60 = false;
}

// 0x7100ce1ba0
void Unk_ce1ba0(Unk_23e38a0* self) {
    if (!self->field_60)
        return;
    if (self->field_61) {
        ++self->field_130.field_4;
        f32 rate = self->field_130.Unk_Rate();
        Unk_EasePose(self->field_70, self->field_b0, self->field_f0, self->field_130.field_8, rate);
        if (rate >= 1.0f)
            self->field_61 = false;
    }
    Unk_239ee90* part = Unk_59bee0<Unk_239ee90>(
        reinterpret_cast<Unk_27771c8*>(self->field_2c0.m_ptr), Unk_59bee0_Tag<Unk_239ee90>());
    part->field_78->field_2a0 = self->field_70;
    Unk_ed34f0_call(reinterpret_cast<Unk_ed34f0*>(self->field_2c8.m_ptr), true);
}

// 0x7100ce2020
void Unk_ce2020(void* a0) {
    Unk_23e38a0* self = static_cast<Unk_23e38a0*>(a0);
    Unk_23e38a0_Group<Unk_23e38a0_Range>& group = self->field_180;
    if (!group.field_0)
        return;
    if (group.field_1) {
        if (group.steps.field_4 == 0) {
            if (group.to.field_0)
                group.now.field_0 = true;
            if (group.to.field_1)
                group.now.field_1 = true;
        }
        ++group.steps.field_4;
        f32 rate = group.steps.Unk_Rate();
        u32 kind = group.steps.field_8;
        group.now.field_4 = Unk_Ease(kind, group.from.field_4, group.to.field_4, rate);
        group.now.field_8 = Unk_Ease(kind, group.from.field_8, group.to.field_8, rate);
        if (group.steps.field_4 >= group.steps.field_0) {
            if (!group.to.field_0)
                group.now.field_0 = false;
            if (!group.to.field_1)
                group.now.field_1 = false;
            group.field_1 = false;
        }
    }
    Unk_ce2020_State state = *static_cast<Unk_ce2020_State*>(Unk_ed32d0(self->field_2c8.m_ptr));
    state.field_94 = group.now.field_0;
    state.field_95 = group.now.field_1;
    state.field_98 = group.now.field_4;
    state.field_9c = group.now.field_8;
    Unk_ed3290(self->field_2c8.m_ptr, &state);
}

// 0x7100ce21b0
void Unk_ce21b0(void* a0) {
    Unk_23e38a0* self = static_cast<Unk_23e38a0*>(a0);
    Unk_23e38a0_Group<Unk_23e38a0_Spring>& group = self->field_1c0;
    if (!group.field_0)
        return;
    if (group.field_1) {
        if (group.steps.field_4 == 0 && group.to.field_0)
            group.now.field_0 = true;
        ++group.steps.field_4;
        f32 rate = group.steps.Unk_Rate();
        u32 kind = group.steps.field_8;
        group.now.field_4 = Unk_Ease(kind, group.from.field_4, group.to.field_4, rate);
        group.now.field_8 = Unk_Ease(kind, group.from.field_8, group.to.field_8, rate);
        group.now.field_c = Unk_Ease(kind, group.from.field_c, group.to.field_c, rate);
        group.now.field_10 = Unk_Ease(kind, group.from.field_10, group.to.field_10, rate);
        group.now.field_14 =
            static_cast<s32>(Unk_Ease(kind, group.from.field_14, group.to.field_14, rate));
        if (group.steps.field_4 >= group.steps.field_0) {
            if (!group.to.field_0)
                group.now.field_0 = false;
            group.field_1 = false;
        }
    }
    Unk_ce2020_State state = *static_cast<Unk_ce2020_State*>(Unk_ed32d0(self->field_2c8.m_ptr));
    state.field_a1 = group.now.field_0;
    state.field_a4 = group.now.field_4;
    state.field_a8 = group.now.field_8;
    state.field_ac = group.now.field_c;
    state.field_b0 = group.now.field_10;
    state.field_b4 = group.now.field_14;
    Unk_ed3290(self->field_2c8.m_ptr, &state);
}

// 0x7100ce23c0
void Unk_ce23c0(void* a0) {
    Unk_23e38a0* self = static_cast<Unk_23e38a0*>(a0);
    Unk_23e38a0_Group<Unk_23e38a0_Curve>& group = self->field_230;
    if (!group.field_0)
        return;
    if (group.field_1) {
        if (group.steps.field_4 == 0 && group.to.field_0)
            group.now.field_0 = true;
        ++group.steps.field_4;
        f32 rate = group.steps.Unk_Rate();
        u32 kind = group.steps.field_8;
        group.now.field_4 = Unk_Ease(kind, group.from.field_4, group.to.field_4, rate);
        group.now.field_8 = Unk_Ease(kind, group.from.field_8, group.to.field_8, rate);
        group.now.field_c = Unk_Ease(kind, group.from.field_c, group.to.field_c, rate);
        group.now.field_10 = Unk_Ease(kind, group.from.field_10, group.to.field_10, rate);
        group.now.field_14 = Unk_Ease(kind, group.from.field_14, group.to.field_14, rate);
        group.now.field_18 = Unk_Ease(kind, group.from.field_18, group.to.field_18, rate);
        group.now.field_1c = Unk_Ease(kind, group.from.field_1c, group.to.field_1c, rate);
        if (group.steps.field_4 >= group.steps.field_0) {
            if (!group.to.field_0)
                group.now.field_0 = false;
            group.field_1 = false;
        }
    }
    Unk_ce2020_State state = *static_cast<Unk_ce2020_State*>(Unk_ed32d0(self->field_2c8.m_ptr));
    state.field_b8 = group.now.field_0;
    state.field_bc = group.now.field_4;
    state.field_c0 = group.now.field_8;
    state.field_c4 = group.now.field_c;
    state.field_c8 = group.now.field_10;
    state.field_cc = group.now.field_14;
    state.field_d0 = group.now.field_18;
    state.field_d4 = group.now.field_1c;
    Unk_ed3290(self->field_2c8.m_ptr, &state);
}
