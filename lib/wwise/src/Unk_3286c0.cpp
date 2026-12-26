// Scope: common
#include "wwise/src/Unk_321f20.h"

// The taps of both rows become offsets into one line, four samples apart at least, and the one
// furthest back in each row is kept.
// 0x71003286c0
u32 Unk_3286c0(Unk_321f20_TapLine* self, Unk_321f20_Alloc* alloc, const Unk_321f20_Tap* a, const Unk_321f20_Tap* b,
               u32 countA, u32 countB, u32 rate, f32 stretch) {
    if (countA == 0 || countA > 64 || countB == 0 || countB > 64) {
        return 2;
    }

    f32 scale = exp2f(stretch * 0.01f);
    f32 start = a[0].field_0 < b[0].field_0 ? a[0].field_0 : b[0].field_0;
    f32 end = a[countA - 1].field_0 > b[countB - 1].field_0 ? a[countA - 1].field_0 : b[countB - 1].field_0;
    f32 range = end - start;
    u32 length = static_cast<u32>(range * static_cast<f32>(rate) * (scale * 0.001f));
    length = length > 4 ? length : 4;
    if (length > 0xffff) {
        return 2;
    }
    self->field_0 = static_cast<u16>(length) & ~3;
    self->field_8 = alloc->vf2(self->field_0 * sizeof(f32));
    if (self->field_8 == nullptr) {
        return 0x34;
    }

    self->field_314 = 0;
    u16 count = 0;
    u16 longest = 0;
    u32 last = -1;
    for (u16 i = 0; i < countA; i++) {
        u32 offset =
            static_cast<u32>((a[i].field_0 - start) * static_cast<f32>(rate) * (scale * 0.001f)) & ~3;
        if (offset >= self->field_0) {
            offset = self->field_0 - 4;
        }
        if (offset != last) {
            self->field_214[count] = offset != 0 ? self->field_0 - offset : 0;
            self->field_14[count] = a[i].field_4;
            if (self->field_214[count] > longest) {
                longest = self->field_214[count];
                self->field_314 = count;
            }
            count++;
        }
        last = offset;
    }
    self->field_318 = count;

    self->field_316 = 0;
    count = 0;
    longest = 0;
    last = -1;
    for (u16 i = 0; i < countB; i++) {
        u32 offset =
            static_cast<u32>((b[i].field_0 - start) * static_cast<f32>(rate) * (scale * 0.001f)) & ~3;
        if (offset >= self->field_0) {
            offset = self->field_0 - 4;
        }
        if (offset != last) {
            self->field_294[count] = offset != 0 ? self->field_0 - offset : 0;
            self->field_114[count] = b[i].field_4;
            if (self->field_294[count] > longest) {
                longest = self->field_294[count];
                self->field_316 = count;
            }
            count++;
        }
        last = offset;
    }
    self->field_31a = count;
    self->field_10 = 0;
    return 1;
}
