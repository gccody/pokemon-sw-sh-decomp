// Scope: common
// What changes a source's speed (vtable 0x7102384858): samples left out. Not
// in Unk_3d6930.cpp, which has the function that sets the pitch: it would be
// inlined here. Placeholder names.
#include "Unk_2384858.h"

void Unk_3d76c0(Unk_2384858_State* self, f32 pitch);

// What is left of the samples when the ones up to where to go to are taken
// from them.
static inline u32 Unk_3d6980_Rest(Unk_3dd7b0_Ctx* ctx, const u32& in) {
    u32 seek;
    if (!ctx->field_26b_22)
        seek = ctx->field_264;
    else
        seek = 0;
    u32 taken = seek;
    u32 rest = 0;
    if (seek > in) {
        rest = seek - in;
        taken = in;
    }
    ctx->field_264 = rest;
    u32 left = in - taken;
    ctx->field_26b_22 = 0;
    ctx->field_26b_23 = 0;
    ctx->field_26b_24 = 0;
    return left;
}

// 0x71003d6980: that many samples are left out
u32 Unk_3d6980(Unk_2384858_T* self, u32& count) {
    Unk_3d76c0(&self->field_10, self->field_8->vf8());
    u32 wanted = static_cast<u32>(count * (self->field_10.field_34 * (1.0f / 65536.0f)) + 0.5f);
    u32 done = 0;
    u32 result = 0x2d;
    while (wanted != 0) {
        if (self->field_70.field_12 == 0 && !self->field_f0) {
            u32 skip = count;
            u32 r = self->field_8->vf4(skip);
            if (r == 0x11)
                self->field_f0 = true;
            else if (r != 0x2d)
                return r;
            self->field_70.field_12 = Unk_3d6980_Rest(self->field_e8, skip);
        }
        u32 taken = wanted < self->field_70.field_12 ? wanted : self->field_70.field_12;
        wanted -= taken;
        done += taken;
        self->field_70.field_12 -= taken;
        if (self->field_70.field_12 == 0 && self->field_f0) {
            result = 0x11;
            break;
        }
    }
    count = static_cast<u32>(done / (self->field_10.field_34 * (1.0f / 65536.0f)) + 0.5f);
    return result;
}
