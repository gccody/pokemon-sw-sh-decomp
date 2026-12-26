// Scope: common
// A demo command's callable: eases its object's size and position.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_c02350.h"

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

struct Unk_bddd30_Self : Unk_23d4470 {
    float32x4_t field_350;
    float32x4_t field_360;
    float32x4_t field_370;
    float32x4_t field_380;
    bool field_390;
};
PKMN_OFFSET_ASSERT(Unk_bddd30_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bddd30_Self, field_390, 0x390);

inline float32x4_t Unk_Vector3(f32 x, f32 y, f32 z) {
    return float32x4_t{x, y, z, 0.0f};
}
inline float32x4_t Unk_Mul(const float32x4_t& a, const float32x4_t& b) {
    return Unk_Vector3(a[0] * b[0], a[1] * b[1], a[2] * b[2]);
}
// How far along the command is, 0 to 1.
inline f32 Unk_Rate(const Unk_23d4470* command) {
    s32 step = reinterpret_cast<const s32*>(&command->field_a8)[1];
    if (step < 0)
        return 0.0f;
    if (command->field_78 < 1)
        return 1.0f;
    return static_cast<f32>(step) / static_cast<f32>(command->field_78);
}
inline f32 Unk_Ease(u32 kind, f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[kind](rate);
    return from + (to - from) * eased;
}
inline float32x4_t Unk_EaseVector(const Unk_23d4470* command,
                                  const float32x4_t& from,
                                  const float32x4_t& to) {
    f32 x = Unk_Ease(0, from[0], to[0], Unk_Rate(command));
    f32 y = Unk_Ease(0, from[1], to[1], Unk_Rate(command));
    f32 z = Unk_Ease(0, from[2], to[2], Unk_Rate(command));
    return Unk_Vector3(x, y, z);
}

// 0x7100bddd30
void Unk_bddd30(void* a0, u32) {
    Unk_bddd30_Self* command = *static_cast<Unk_bddd30_Self**>(a0);
    float32x4_t from = command->field_350;
    float32x4_t to;
    if (command->field_390)
        to = Unk_Mul(from, command->field_360);
    else
        to = command->field_360;
    float32x4_t size = Unk_EaseVector(command, from, to);
    Unk_23d4470_ObjectF8(command)->field_170 = size;
    float32x4_t position = Unk_EaseVector(command, command->field_370, command->field_380);
    Unk_23d4470_ObjectF8(command)->field_130 = position;
}
