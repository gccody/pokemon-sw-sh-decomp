// Scope: common
// NintendoWare_Vfx 7.3.2: what a stripe looks like in this frame. Placeholder names.
#include <arm_neon.h>
#include <types.h>

#include "Unk_17dca00.h"

struct Unk_17d6a00_View;
void Unk_17cf7b0(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life, f32 time);
void Unk_17cffe0(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life, f32 time);
struct Unk_17da4d0_Info {
    u8 _0[0x10];
    Unk_17dca00_Emitter* field_10;
    f32 field_18;
    f32 field_1c;
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17da4d0_Info, field_20, 0x20);

// 0x71017da680 doesn't read its first argument, and it isn't set for it
struct Unk_17da680_Tag {};
void Unk_17da680(Unk_17da680_Tag, Unk_17da4d0_Info*, Unk_17dca00_Stripe*, Unk_17dca00_Params*, bool);
void Unk_17dc1e0(void*, void*, Unk_17dca00_Stripe*, Unk_17dca00_Emitter*, Unk_17dca00_Params*, f32);
void Unk_17dc530(void*, void*, Unk_17dca00_Stripe*, Unk_17dca00_Emitter*, Unk_17dca00_Params*, f32);

// 0x71017da4d0: a stripe's colors and its vertices for this frame
void Unk_17da4d0(u64 a0, void* a1, void* a2) {
    Unk_17da4d0_Info* info = static_cast<Unk_17da4d0_Info*>(a1);
    Unk_17dca00_Stripe* stripe = static_cast<Unk_17dca00_Stripe*>(a2);
    Unk_17dca00_Emitter* emitter = info->field_10;
    Unk_17dca00_List* list = emitter->list;
    Unk_17dca00_Params* params = emitter->resource->params;
    Unk_17dca00_Vtx* vertices = static_cast<Unk_17dca00_Vtx*>(Unk_17e8ec0(reinterpret_cast<u64>(emitter->field_7a8), list->buffer));
    stripe->time = info->field_18;
    stripe->field_84 = info->field_1c;
    stripe->vertexCount = 0;
    float32x4_t random = info->field_10->field_1f0[info->field_20];
    Unk_17cf7b0(info->field_10->field_98, &stripe->field_0[0], reinterpret_cast<Unk_17d6a00_View*>(info->field_10->resource), &random, info->field_1c, info->field_18);
    Unk_17cffe0(info->field_10->field_98, &stripe->field_0[1], reinterpret_cast<Unk_17d6a00_View*>(info->field_10->resource), &random, info->field_1c, info->field_18);
    f32 scale = info->field_10->resource->field_18->field_360;
    stripe->field_0[0][0] *= scale;
    stripe->field_0[0][1] *= scale;
    stripe->field_0[0][2] *= scale;
    stripe->field_0[1][0] *= scale;
    stripe->field_0[1][1] *= scale;
    stripe->field_0[1][2] *= scale;
    f32 last = Unk_17dca00_Floor(stripe->last);
    f32 now = Unk_17dca00_Floor(stripe->time);
    bool added = now - last > 0.0f || stripe->time == 0.0f;
    stripe->last = info->field_18;
    Unk_17da680(Unk_17da680_Tag(), info, stripe, params, added);
    Unk_17dca00_Vtx* first = vertices + static_cast<s32>(stripe->index * list->perStripe);
    if (params->divide != 0)
        Unk_17dc530(reinterpret_cast<void*>(a0), first, stripe, emitter, params, 0.0f);
    else
        Unk_17dc1e0(reinterpret_cast<void*>(a0), first, stripe, emitter, params, 0.0f);
    Unk_17e8ed0_update(reinterpret_cast<u64>(info->field_10->field_7a8));
}
