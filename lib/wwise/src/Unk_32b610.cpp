// Scope: common
#include <types.h>

struct Unk_32b610_State {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
// 0x710032b610
void Unk_32b610(Unk_32b610_State* a0, f32* a1, u32 a2, f32 a3) {
    f32 x1 = a0->field_0;
    f32 y1 = a0->field_4;
    f32* end = a1 + a2;
    f32 a = a0->field_8;
    for (; a1 < end; ++a1) {
        f32 x = *a1 * a3;
        y1 = x - x1 + y1 * a;
        x1 = x;
        *a1 = y1;
    }
    a0->field_0 = x1;
    a0->field_4 = y1;
}
