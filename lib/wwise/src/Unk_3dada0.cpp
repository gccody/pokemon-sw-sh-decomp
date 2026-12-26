// Scope: common
// What plays a source gets ready for the next samples: how loud it is, its
// two filters, and what follows from what it is to do.
// Written from the executable. Placeholder names.
#include "Unk_2384980.h"
#include "Unk_2384a98.h"
#include "Unk_23841b0.h"
#include "Unk_FastMath.h"

extern u16 Unk_2382e7c;  // samples of a buffer

void Unk_3d1160(Unk_23841b0_T* self, bool value);
void Unk_3d0050(Unk_23841b0_T* self);
u32 Unk_3db3f0(Unk_2384a98_T*);
u32 Unk_3ddce0(Unk_3dd7b0_T* self, const void* data, u32 size);
void Unk_38d060(void*, u32);
void Unk_38e490(void*);

// A playing context, the way a source has it.
struct Unk_3dada0_CtxRef {
    Unk_3dd7b0_Ctx* field_0;
};

struct Unk_3dada0_Pair {
    u32 field_0;
    Unk_24df148_Config field_4;
};

static inline f32 Unk_3dada0_Percent(f32 value) {
    value = value < 100.0f ? value : 100.0f;
    return value > 0.0f ? value : 0.0f;
}

// A filter's parameter goes to another value from where it is now.
static inline void Unk_3dada0_SetTo(Unk_2384190_State* state, f32 value) {
    f32 to = Unk_3dada0_Percent(value);
    if (to != state->field_4) {
        state->field_b = true;
        state->field_0 = (state->field_4 - state->field_0) / static_cast<f32>(Unk_2382e7c) *
                             static_cast<f32>(state->field_8) +
                         state->field_0;
        state->field_4 = to;
    }
}

// The level of the source, and what it plays into with it.
static inline void Unk_3dada0_SetLevel(Unk_2384a98_T* self, Unk_3dd7b0_Ctx* ctx, void* second,
                                       Unk_24df148_Config config, Unk_3dada0_Pair& pair, bool* a, bool* b) {
    Unk_3dd7b0_T* source = self->field_70[0];
    Unk_3dd7b0_Ctx* playing = source->field_18;
    f32 level = Unk_FromDecibels(playing->field_90 + playing->field_1b4);
    if (source->field_10 != nullptr) {
        level *= source->field_10->field_4;
        if (playing->field_94_0)
            level *= source->field_10->field_0;
    }
    Unk_3d05f0(reinterpret_cast<Unk_2384980_T*>(self), second, config, level, source->vf19(), a, b,
               (ctx->field_8 & 0x10) != 0 ? &pair : nullptr);
}

// 0x71003dada0: returns 1 when there are samples to be made
bool Unk_3dada0(Unk_2384a98_T* self, Unk_3dd7b0_Buffer* buffer) {
    Unk_3dada0_CtxRef ref = reinterpret_cast<Unk_3dada0_CtxRef&>(self->field_70[0]->field_18);
    Unk_3dd7b0_Ctx* ctx = ref.field_0;
    Unk_24df148_Config config = self->field_94;
    u32 left = ctx->field_2b8;
    if (left != 0xffffffff) {
        buffer->field_34 = true;
        if (left == 0)
            return 0;
    }
    reinterpret_cast<Unk_24df148_Config&>(buffer->field_8) = config;
    bool a, silent;
    Unk_3dada0_Pair first = {ctx->field_1d8, config};
    Unk_3dada0_SetLevel(self, ctx, Unk_2384a98_Second(ctx), config, first, &a, &silent);
    Unk_3dada0_SetTo(&self->field_a0.field_110.field_170, ctx->field_84);
    Unk_3dada0_SetTo(&self->field_a0.field_110.field_180, ctx->field_88);
    f32 samples = ctx->field_214 * buffer->field_10;
    s32 count = static_cast<s32>(samples + (samples > 0.0f ? 0.5f : -0.5f));
    Unk_2384a98_Member& member = self->field_a0.field_100;
    bool run = true;
    if (silent) {
        Unk_3dd7b0_T* source = self->field_70[0];
        if (!(self->field_60_0 && source->field_20_0) && self->field_88 == 2) {
            if (source->field_20_0) {
                bool now;
                u32 kind = reinterpret_cast<Unk_2384a98_CtxFirst*>(ctx)->vf16(self->field_84);
                if (kind == 1) {
                    now = true;
                } else if (kind == 2) {
                    self->vf18();
                    return 0;
                } else {
                    now = false;
                }
                if (member.vf6(self->field_84, now) != 1) {
                    self->vf18();
                    return 0;
                }
            } else {
                u32 result = Unk_3ddce0(source, ctx->field_290, ctx->field_298);
                if (result != 1) {
                    if (result != 0x3f)
                        self->vf18();
                    run = false;
                    silent = false;
                }
            }
        }
    } else {
        if (self->field_88 == 2) {
            bool plays;
            if (!self->field_60_0) {
                plays = self->field_84 == 1;
            } else {
                member.vf5(self->field_84);
                if (self->field_84 != 2)
                    member.vf3();
                plays = self->field_84 == 1;
            }
            if (plays && ctx->field_288 < count) {
                u32 skip = count;
                buffer->field_30 = member.vf4(&skip);
            }
            run = false;
        } else if (self->field_88 == 1) {
            self->vf18();
            run = false;
        }
    }
    if (self->field_8c_0) {
        switch (reinterpret_cast<Unk_2384a98_CtxFirst*>(ctx)->vf16(self->field_84)) {
            case 1:
                self->vf22();
                Unk_3d1160(reinterpret_cast<Unk_23841b0_T*>(self), true);
                break;
            case 2:
                self->vf18();
                run = false;
                break;
        }
        self->field_8c_0 = 0;
    }
    run &= ctx->field_288 < count;
    if (ctx->field_288 >= 0)
        ctx->field_288 -= count;
    bool now = silent;
    if (self->field_88 != 0) {
        if (!self->field_60_0) {
            if (now)
                Unk_38d060(ctx, 1);
        } else if (!now) {
            Unk_38e490(ctx);
        }
    }
    self->field_60_0 = now;
    u32 result = 0;
    if (run) {
        if (self->field_a0.field_0.field_e8 != nullptr) {
            result = 1;
        } else if (Unk_3db3f0(self) == 1) {
            Unk_2384a98_CtxSecond* second =
                reinterpret_cast<Unk_2384a98_CtxSecond*>(reinterpret_cast<u8*>(ctx) + 0x18);
            if (!(ctx->field_16c & 0x20))
                second->vf10(nullptr);
            else if (ctx->field_16c & 0x200)
                second->vf11();
            ctx->field_138 = 101.0f;
            reinterpret_cast<Unk_24df148_Config&>(buffer->field_8) = self->field_94;
            self->field_60_2 = 0;
            Unk_3d0050(reinterpret_cast<Unk_23841b0_T*>(self));
            Unk_3dada0_Pair pair = {ctx->field_1d8, config};
            Unk_3dada0_SetLevel(self, ctx, Unk_2384a98_Second(ctx), self->field_94, pair, &a, &silent);
            result = 1;
        } else {
            self->vf18();
        }
    }
    self->field_60_2 = 1;
    return result;
}
