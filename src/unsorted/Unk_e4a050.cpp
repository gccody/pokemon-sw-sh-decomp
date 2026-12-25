// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_e4a050_Self {
    u8 _0[0x28c];
    s32 field_28c;
    u8 _290[0xa68];
    s32 field_cf8;
};
inline s32 Unk_Clamp(s32 v, s32 lo, s32 hi) {
    return v < lo ? lo : hi < v ? hi : v;
}

// 0x7100e4a050
bool Unk_e4a050(void* a0) {
    Unk_e4a050_Self* self = static_cast<Unk_e4a050_Self*>(a0);
    if (self->field_cf8 < self->field_28c)
        self->field_cf8 = Unk_Clamp(self->field_cf8 + 1, 0, self->field_28c);
    return self->field_cf8 >= self->field_28c;
}
