// Scope: common
// Wwise: where a context starts. Written from the executable. Placeholder
// names.
#include "Unk_30d2e0.h"
#include "Unk_31b990.h"

extern u32 Unk_2382e78;  // the samples of a buffer, in its low half
struct Unk_31b060;
struct Unk_31b0a0;
u32 Unk_31b060_call(const Unk_31b060* self);
u32 Unk_31b0a0_get(const Unk_31b0a0* self);

// 0x710031db50: how many samples there are to wait before `ctx` plays (a
// multiple of a buffer) and where in its sound it starts then; false if it
// is over by then.
bool Unk_31db50(void* a0, void* a1, s32* position, s32* offset) {
    Unk_31b990_T* self = static_cast<Unk_31b990_T*>(a0);
    Unk_237c628* ctx = static_cast<Unk_237c628*>(a1);
    if (self->field_5a_1 != 0)
        return false;
    void* item = self->field_10;
    const Unk_2382488_1f8* format = ctx->field_1f8;
    *position = format->field_c_2 == 1 ? format->field_20 : 0;
    const Unk_237c628_Loop* loop = ctx->field_2d8;
    if ((format->field_18 & 0xffff0000) == 0x110000) {
        if (loop->field_14 != 0)
            *position += static_cast<u16>(Unk_2382e78) * 4;
        else
            *position += static_cast<u16>(Unk_2382e78);
    }
    u32 wait = *position;
    u32 samples = static_cast<u16>(Unk_2382e78);
    *position = (wait + samples - 1) / samples * samples;
    u32 from = Unk_31b0a0_get(static_cast<Unk_31b0a0*>(item));
    s32 n = Unk_31b060_call(static_cast<Unk_31b060*>(item)) - from;
    s32 end = loop->field_8 + loop->field_c;
    if (*position + n < end) {
        s32 start = n - loop->field_8 + loop->field_14;
        start += *position;
        start = start % loop->field_10;
        *offset = start < 0 ? 0 : start;
        return true;
    }
    return false;
}
