// Scope: common
//
// The fan's turn at the camp's cooking (0x71011d0c30): from one side to the other, a time that
// goes with the distance, or as the sticks turn it (0x71011d0dd0). Placeholder names: rename once
// the class is known.
#include <types.h>

#include "gflib3/Unk_5be980.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_112eaf0;
struct Unk_23a8100_Self;
struct Unk_ea8c70_List;
bool Unk_1128440(u64 kind, void* second);
void Unk_794330(Unk_23a8100_Self* self, const void* name);
u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea7c40(Unk_ea8c70_List* list, s32 index, u32 value);
struct Unk_ea3d20;
u8* Unk_ea3d20_getField160Ptr(Unk_ea3d20* self);
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);
extern u8* Unk_24ba4f0;
extern u8* Unk_24ba608;
extern const u64 Unk_1f2f1f0 __attribute__((visibility("hidden")));

// What reads the sticks: slot 3 gives one's state.
struct Unk_11d0dd0_Stick {
    u8 _0[0x1c];
    f32 field_1c;
    u8 _20[0x40];
};
class Unk_11d0dd0_Input {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 index, Unk_11d0dd0_Stick* stick);
};
struct Unk_11d0dd0_Inputs {
    u8 _0[0x210];
    Unk_11d0dd0_Input* field_210;
};
PKMN_OFFSET_ASSERT(Unk_11d0dd0_Inputs, field_210, 0x210);

struct Unk_11d0c30_Self {
    u8 _0[0xb0];
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    u32 field_c8;
    u8 _cc[0xc];
    f32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_11d0c30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11d0c30_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11d0c30_Self, field_d8, 0xd8);

inline const void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return &name;
}

inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

inline void Unk_Copy(f32& to, const f32& from) {
    to = from;
}

inline void Unk_Tell(Unk_ea8c70_List* list, const u64* key, bool second) {
    const s32 index = Unk_ea8c70(list, key);
    if (second)
        Unk_ea7c40(list, index, 2);
    else
        Unk_ea7c40(list, index, 1);
}

// 0x71011d0c30
void Unk_11d0c30(void* a0) {
    Unk_11d0c30_Self* self = static_cast<Unk_11d0c30_Self*>(a0);
    bool second = false;
    if (Unk_1128440(1, &second)) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0 + 0x108),
                   Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_Fan")));
        Unk_ea8c70_List* list = reinterpret_cast<Unk_ea8c70_List*>(Unk_24ba608 + 0x390);
        Unk_Tell(list, &Unk_1f2f1f0, second);
        self->field_c4 = 0.0f;
        Unk_Copy(self->field_b8, self->field_b0);
        self->field_bc = self->field_b8 <= 0.0f ? 0.6911504f : -0.6911504f;
        self->field_c0 = __builtin_fabsf(self->field_bc - self->field_b8) * 0.6f / 1.3823009f;
    }
    f32& time = self->field_c4;
    if (time < self->field_c0) {
        self->field_c4 =
            Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self)) + self->field_c4;
        if (self->field_c4 > self->field_c0)
            time = self->field_c0;
        const f32 rate = self->field_c4 / self->field_c0;
        self->field_b0 =
            Unk_Lerp(self->field_b8, self->field_bc, Unk_23c1e98[self->field_c8](rate));
    }
}

static const f32 Unk_11d0dd0_Most = 1.0995574f;

// A stick's place to the side, none when it's hardly moved.
inline f32 Unk_StickOf(u32 index) {
    Unk_11d0dd0_Stick stick;
    reinterpret_cast<Unk_11d0dd0_Inputs*>(
        Unk_ea3d20_getField160Ptr(reinterpret_cast<Unk_ea3d20*>(Unk_24ba608)))
        ->field_210->vf3(index, &stick);
    return __builtin_fabsf(stick.field_1c) < 0.015f ? 0.0f : stick.field_1c;
}

inline const f32& Unk_Clamp(const f32& value, const f32& low, const f32& high) {
    return value < low ? low : high < value ? high : value;
}

// 0x71011d0dd0
void Unk_11d0dd0(void* a0) {
    Unk_11d0c30_Self* self = static_cast<Unk_11d0c30_Self*>(a0);
    const f32 left = Unk_StickOf(1);
    const f32 right = Unk_StickOf(2);
    f32 sum = 0.0f;
    sum += left;
    sum += right;
    f32 angle = self->field_b0 - sum;
    angle = Unk_Clamp(angle, -Unk_11d0dd0_Most, Unk_11d0dd0_Most);
    self->field_b0 = Unk_Lerp(self->field_b0, angle, Unk_23c1e98[0](0.34f));
    if (self->field_d8 > 0.0f)
        self->field_d8 -= Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
    if (__builtin_fabsf(self->field_b0 - self->field_b4) > 0.27f && self->field_d8 <= 0.0f) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0 + 0x108),
                   Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_Fan")));
        Unk_ea8c70_List* list = reinterpret_cast<Unk_ea8c70_List*>(Unk_24ba608 + 0x390);
        const bool more = __builtin_fabsf(left) > __builtin_fabsf(right);
        const s32 index = Unk_ea8c70(list, &Unk_1f2f1f0);
        if (more)
            Unk_ea7c40(list, index, 1);
        else
            Unk_ea7c40(list, index, 2);
        self->field_d8 = 0.1f;
    }
}
