// Scope: common
#include "unsorted/Unk_14f5fb0.h"

// 0x71014f5840
void Unk_14f5840(Unk_14f5fb0* self, const Unk_14f5fb0_Pair* size, s32 count) {
    *reinterpret_cast<Unk_14f5fb0_Pair*>(&self->field_20) = *size;
    self->field_8 = count;
    s32 partial = count % Unk_14f5fb0_lineSize(*self) != 0;
    Unk_14f5fb0_Pair pos = Unk_14f5fb0_position(*self, count);
    s32 line = Unk_14f5fb0_major(*self, pos);
    f32 value = static_cast<f32>(partial - Unk_14f5fb0_lineCount(*self) + line);
    self->field_c = static_cast<s32>(value < 0.0f ? 0.0f : value);
}
