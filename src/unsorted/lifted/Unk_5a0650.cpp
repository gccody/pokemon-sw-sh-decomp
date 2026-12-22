// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_5a0610_Object;
template <typename T, typename F>
using Unk_Member = F T::*;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5a0650_Self {
    u32 field_0;
    u32 field_4;
    f32 field_8;
    f32 field_c;
    u8 _10[0x8];
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a0650_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a0650_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5a0650_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a0650_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a0650_Self, field_18, 0x18);
extern u8 Unk_2398508 __attribute__((visibility("hidden")));

// 0x71005a0650
void Unk_5a0650(Unk_5a0610_Object* a0, f32 a1) {
    Unk_5a0650_Self* self = reinterpret_cast<Unk_5a0650_Self*>(a0);
    u32 v0 = self->field_4;
    f32 v1 = self->field_8;
    f32 v2 = v1 * (static_cast<f32>(v0) * a1);
    f32 v3 = self->field_c;
    u32 v4 = self->field_0;
    self->field_18 = false;
    f32 v5 = v3 + v2;
    self->field_c = v5;
    (self->*reinterpret_cast<Unk_Member<Unk_5a0650_Self, void(f32, f32, f32, f32)>*>(
                reinterpret_cast<Unk_Stride<0x20>*>(&Unk_2398508) + !(v1 >= 0.0f))[v4])(v5, v3, v1,
                                                                                        v2);
}
