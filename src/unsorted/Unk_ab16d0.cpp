// Scope: common
#include <types.h>
struct Unk_ab16d0_Self {
    u8 _0[0x3008];
    u32 field_3008;
    u32 field_300c : 8;
    u32 field_300c_8 : 6;
    u32 field_300c_14 : 6;
    u32 field_300c_20 : 6;
    u32 field_300c_26 : 6;
};
void Unk_aaf5f0(u32, u32, void*, void*);
// 0x7100ab16d0
bool Unk_ab16d0(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_ab16d0_Self* self = static_cast<Unk_ab16d0_Self*>(a0);
    if (self->field_3008 != a1 || self->field_300c != a2) {
        return false;
    }
    s32 column = 0;
    s32 row = 0;
    Unk_aaf5f0(a1, a3, &column, &row);
    if (column >= static_cast<s32>(self->field_300c_8) &&
        column < static_cast<s32>(self->field_300c_8 + self->field_300c_20) &&
        row >= static_cast<s32>(self->field_300c_14) &&
        row < static_cast<s32>(self->field_300c_14 + self->field_300c_26)) {
        return true;
    }
    return false;
}
