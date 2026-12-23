// Scope: common
#include <types.h>
struct Unk_c5abb0_Self {
    u8 _0[0x82];
    u8 field_82;
    u8 _83[0xa1ad];
    f32 field_a230;
};
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_c5abb0_Self, field_a230, 0xa230);

template <typename T>
inline const T& Unk_Clamp(const T& value, const T& low, const T& high) {
    return value < low ? low : high < value ? high : value;
}
// 0x7100c5abb0
void Unk_c5abb0(void* a0, f32 a1) {
    Unk_c5abb0_Self* self = static_cast<Unk_c5abb0_Self*>(a0);
    self->field_a230 = Unk_Clamp(a1, 0.0f, 1.0f);
    self->field_82 = 1;
}
