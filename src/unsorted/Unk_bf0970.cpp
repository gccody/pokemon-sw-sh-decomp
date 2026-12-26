// Scope: common
// A demo command's callable: moves the object's part from one place to another, eased.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_c02350.h"

class Unk_bf0970_Part : public Unk_239a418 {};
Unk_239a418_Ref<Unk_bf0970_Part> Unk_be2f70(void* object);
void Unk_bf15c0(void* part, void* a, void* b, f32 value);
// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

struct Unk_bf0970_Self : Unk_23d4470 {
    u8 _348[0x378 - 0x348];
    u32 field_378;
    u8 _37c[0x3c4 - 0x37c];
    f32 field_3c4;
    u8 _3c8[0x3d0 - 0x3c8];
    float32x4_t field_3d0;
    float32x4_t field_3e0;
    float32x4_t field_3f0;
    float32x4_t field_400;
    f32 field_410;
};
PKMN_OFFSET_ASSERT(Unk_bf0970_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bf0970_Self, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_bf0970_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_bf0970_Self, field_410, 0x410);

// How far along the command is, 0 to 1.
inline f32 Unk_bf0970_Rate(const Unk_bf0970_Self* command) {
    s32 step = *reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(command) + 0xac);
    if (step < 0)
        return 0.0f;
    if (command->field_78 > 0)
        return static_cast<f32>(step) / static_cast<f32>(command->field_78);
    return 1.0f;
}
inline f32 Unk_Ease(u32 kind, f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[kind](rate);
    return from + (to - from) * eased;
}
// A vector kept in memory: set lane by lane.
struct alignas(16) Unk_bf0970_Vector {
    float32x4_t field_0;
};
inline void Unk_bf0970_Ease(Unk_bf0970_Vector& now,
                            const Unk_bf0970_Self* command,
                            const float32x4_t& from,
                            const float32x4_t& to) {
    now = Unk_bf0970_Vector();
    now.field_0 = vsetq_lane_f32(Unk_Ease(command->field_378, vgetq_lane_f32(from, 0),
                                          vgetq_lane_f32(to, 0), Unk_bf0970_Rate(command)),
                                 now.field_0, 0);
    now.field_0 = vsetq_lane_f32(Unk_Ease(command->field_378, vgetq_lane_f32(from, 1),
                                          vgetq_lane_f32(to, 1), Unk_bf0970_Rate(command)),
                                 now.field_0, 1);
    now.field_0 =
        vsetq_lane_f32(0.0f,
                       vsetq_lane_f32(Unk_Ease(command->field_378, vgetq_lane_f32(from, 2),
                                               vgetq_lane_f32(to, 2), Unk_bf0970_Rate(command)),
                                      now.field_0, 2),
                       3);
}

// 0x7100bf0970
void Unk_bf0970(void* a0) {
    Unk_bf0970_Self* command = *static_cast<Unk_bf0970_Self**>(a0);
    Unk_bf0970_Vector a;
    Unk_bf0970_Ease(a, command, command->field_3d0, command->field_3e0);
    Unk_bf0970_Vector b;
    Unk_bf0970_Ease(b, command, command->field_3f0, command->field_400);
    f32 value = Unk_Ease(command->field_378, command->field_410, command->field_3c4,
                         Unk_bf0970_Rate(command));
    Unk_239a418_Ref<Unk_bf0970_Part> part = Unk_be2f70(Unk_23d4470_ObjectF8(command));
    if (part.m_ptr != nullptr)
        Unk_bf15c0(part.m_ptr, &a, &b, value);
}
