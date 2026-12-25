// Scope: common
#include "Unk_3caf60.h"
void Unk_3cb890(void* a0, void* a1, u32 a2, f32 a3, f32 a4);
// 0x71003caf60
void Unk_3caf60(void* a0, Unk_3caf60_Buffer* a1, Unk_3caf60_Config a2, const Unk_3caf60_Gain& a3, f32* a4, f32* a5, u16 a6, f32 a7) {
    u32 n = a2.field_0_0;
    for (u32 i = 0; i < n; ++i) {
        f32 gain = a4[i] * a3.field_0;
        f32 step = (a5[i] * a3.field_4 - gain) * a7;
        Unk_3cb890(a0, a1->field_0 + i * sizeof(f32) * a1->field_10, a6, gain, step);
    }
}
