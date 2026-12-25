// Scope: common
#include "Unk_3caf60.h"
// 0x7100332f00
void Unk_332f00(void*, void* a1, void* a2, void* a3, void* a4, f32 a5, f32 a6) {
    Unk_3caf60_Buffer* buffer = static_cast<Unk_3caf60_Buffer*>(a2);
    Unk_3caf60_Gain gain = {a5, a6};
    Unk_3caf60(a1, buffer, buffer->field_8.Unk_WithoutLfe(), gain, static_cast<f32*>(a3), static_cast<f32*>(a4), buffer->field_10, 1.0f / buffer->field_10);
}
