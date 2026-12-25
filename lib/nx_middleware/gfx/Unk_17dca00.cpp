// Scope: common
// NintendoWare_Vfx 7.3.2: the stripes an emitter's particles leave behind, two
// vertices for each point of their history. Placeholder names.
#include <arm_neon.h>
#include <types.h>

#include "Unk_17cd230_Math.h"

struct Unk_17dca00_F3 {
    f32 x, y, z;
};

struct Unk_17dca00_Vtx {
    Unk_17dca00_F3 field_0;
    f32 field_c;
    Unk_17dca00_F3 field_10;
    f32 field_1c;
    Unk_17dca00_F3 field_20;
    f32 _2c;
    Unk_17dca00_F3 field_30;  // the texture's coordinate
    f32 _3c;
    Unk_17dca00_F3 field_40;
    f32 _4c;
};
PKMN_SIZE_ASSERT(Unk_17dca00_Vtx, 0x50);

struct Unk_17dca00_Pt {
    float32x4_t field_0;   // position
    float32x4_t field_10;  // velocity
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
    f32 width;
    u32 _54;
    Unk_17dca00_Pt* next;
    Unk_17dca00_Pt* prev;
    u8 _68[8];
};
PKMN_SIZE_ASSERT(Unk_17dca00_Pt, 0x70);

struct Unk_17dca00_Stripe {
    u8 _0[0x50];
    void* field_50;
    Unk_17dca00_Pt* points;
    u8 _60[0x8];
    Unk_17dca00_Stripe* next;
    s32 count;  // points left
    s32 total;
    s32 vertexCount;
    s32 index;
    f32 time;
    u8 _84[0x4];
    f32 last;
    f32 field_8c;
    bool alive;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Stripe, alive, 0x90);

struct Unk_17dca00_Params {
    s32 field_0;
    u8 _4[0x8];
    s32 axis[3];  // which coordinate each axis of the texture's takes
    f32 max;
    u8 _1c[0xc];
    s32 divide;
    u8 _2c[0x8];
    f32 damping;
    f32 gravity[3];
    u8 _44[0x14];
    s32 field_58;  // how the texture lies on the stripe
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Params, field_58, 0x58);

struct Unk_17dca00_EmitterData {
    u8 _0[0x756];
    bool field_756;
    u8 _757[0x5];
    bool field_75c;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_EmitterData, field_75c, 0x75c);

struct Unk_17dca00_Resource {
    u8 _0[0x10];
    Unk_17dca00_EmitterData* field_10;
    u8 _18[0x320];
    Unk_17dca00_Params* params;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Resource, params, 0x338);

struct Unk_17dca00_List {
    u8 _0[0x10];
    bool field_10;
    u8 _11[0x7];
    Unk_17dca00_Stripe* stripes;
    s32 perStripe;
    u8 _24[0x14];
    u32 buffer;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_List, buffer, 0x38);

struct Unk_17dca00_Emitter {
    u8 _0[0x4c];
    f32 dt;
    u8 _50[0x20];
    f32 field_70;
    f32 field_74;
    u8 _78[0x1c0];
    Unk_17dca00_Resource* resource;
    u8 _240[0x1d8];
    Unk_17dca00_List* list;
    u8 _420[0x388];
    u8 field_7a8[0x88];  // the vertices' buffers
    s64 used;
    u32 stripes;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Emitter, stripes, 0x838);

struct Unk_17dca00_Counter {
    u8 _0[0x2c];
    s32 stripes;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Counter, stripes, 0x2c);

extern Unk_17dca00_Counter* Unk_27fdb28;

void* Unk_17e8ec0(u64 buffer, u32 index);
void Unk_17e8ed0_update(u64 buffer);
void Unk_17ccc40(u64 a0, bool a1);
void Unk_17dccb0(void* position, void* direction, void* point, u32 index, u32 count, f32 rate);

static inline void Unk_17dca00_Store3(Unk_17dca00_F3* d, float32x4_t v) {
    f32* p = &d->x;
    vst1_f32(p, vget_low_f32(v));
    vst1q_lane_f32(p + 2, v, 2);
}

static inline float32x4_t Unk_17dca00_Load3(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32(*reinterpret_cast<const u32*>(p + 2)));
}

static inline f32 Unk_17dca00_Len(float32x4_t v) {
    return vgetq_lane_f32(vsqrtq_f32(Unk_17cd230_LengthSq(v)), 0);
}

static inline f32 Unk_17dca00_Min(f32 a, f32 b) {
    return a < b ? a : b;
}

static inline f32 Unk_17dca00_Floor(f32 x) {
    return __builtin_floorf(x);
}

static inline f32 Unk_17dca00_Frac(f32 x) {
    return x - Unk_17dca00_Floor(x);
}

static inline float32x4_t Unk_17dca00_Pick(const Unk_17dca00_F3* uv,
                                           const Unk_17dca00_Params* params) {
    Unk_17dca00_F3 t = {uv[params->axis[0]].x, uv[params->axis[1]].y, uv[params->axis[2]].z};
    return Unk_17dca00_Load3(&t.x);
}

static inline void Unk_17dca00_Put(f32* d, bool c, f32 a, f32 b) {
    *d = c ? a : b;
}

// 0x71017dc1e0 (Shield: 0x71017dc280)
void Unk_17dc1e0(void* self,
                 void* buffer,
                 Unk_17dca00_Stripe* stripe,
                 Unk_17dca00_Emitter* emitter,
                 Unk_17dca00_Params* params,
                 f32 rate) {
    Unk_17dca00_Vtx* vertices = static_cast<Unk_17dca00_Vtx*>(buffer);
    s32 count = stripe->count;
    if (count <= 1) {
        stripe->vertexCount = 0;
        return;
    }
    Unk_17dca00_Pt* point = stripe->points->next;
    f32 inverse = 0.0f;
    if (params->field_58 == 1) {
        f32 length = 0.0f;
        Unk_17dca00_Pt* p = point;
        for (s32 i = 0; i < count - 1; i++) {
            p = p->next;
            length += Unk_17dca00_Len(vsubq_f32(p->field_0, p->prev->field_0));
        }
        inverse = 1.0f / length;
    }
    f32 scale = 1.0f;
    const Unk_17dca00_EmitterData* data = emitter->resource->field_10;
    if (data->field_75c)
        scale = emitter->field_74;
    if (data->field_756)
        scale *= emitter->field_70;
    s32 n = 0;
    f32 offset = Unk_17dca00_Frac(stripe->time) + rate;
    for (s32 i = 0; i < count; i++) {
        float32x4_t tex = vdupq_n_f32(0.0f);
        switch (params->field_58) {
            case 0: {
                Unk_17dca00_F3 uv[2];
                s32 max = static_cast<s32>(params->max) - 1;
                uv[0].x = uv[0].y = uv[0].z = static_cast<f32>(i) / static_cast<f32>(count - 1);
                uv[1].x = uv[1].y = uv[1].z =
                    Unk_17dca00_Min(1.0f, (offset + static_cast<f32>(i)) / static_cast<f32>(max));
                tex = Unk_17dca00_Pick(uv, params);
                break;
            }
            case 1: {
                Unk_17dca00_F3 uv[2];
                f32 length = Unk_17dca00_Len(vsubq_f32(point->prev->field_0, point->field_0));
                s32 l = i * 2 - 2;
                if (l < 0)
                    l = 0;
                const Unk_17dca00_Vtx& last = vertices[static_cast<u32>(l)];
                f32 edge = stripe->field_8c;
                Unk_17dca00_Put(&uv[0].x, i == 0, 0.0f, last.field_30.x + inverse * length);
                Unk_17dca00_Put(&uv[0].y, i == 0, 0.0f, inverse * length + last.field_30.y);
                Unk_17dca00_Put(&uv[0].z, i == 0, 0.0f, last.field_30.z + inverse * length);
                Unk_17dca00_Put(&uv[1].x, i == 0, edge * 0.1f, last.field_30.x - 0.1f * length);
                Unk_17dca00_Put(&uv[1].y, i == 0, edge * 0.1f, last.field_30.y - 0.1f * length);
                Unk_17dca00_Put(&uv[1].z, i == 0, edge * 0.1f, last.field_30.z - 0.1f * length);
                tex = Unk_17dca00_Pick(uv, params);
                break;
            }
        }
        Unk_17dca00_Vtx& a = vertices[i * 2];
        Unk_17dca00_Vtx& b = vertices[i * 2 + 1];
        f32 width = scale * point->width;
        Unk_17dca00_Store3(&a.field_0, point->field_0);
        Unk_17dca00_Store3(&b.field_0, point->field_0);
        a.field_c = width;
        b.field_c = -width;
        Unk_17dca00_Store3(&a.field_10, point->field_20);
        Unk_17dca00_Store3(&b.field_10, point->field_20);
        Unk_17dca00_Store3(&a.field_20, point->field_30);
        Unk_17dca00_Store3(&b.field_20, point->field_30);
        Unk_17dca00_Store3(&a.field_30, tex);
        Unk_17dca00_Store3(&b.field_30, tex);
        a.field_1c = static_cast<f32>(i);
        b.field_1c = static_cast<f32>(i);
        n = i * 2 + 2;
        point = point->next;
    }
    stripe->vertexCount = n;
    if (params->field_0 != 0 && params->field_0 != 3) {
        Unk_17dca00_Pt* p = stripe->points;
        for (s32 i = 0; i < count; i++) {
            p = p->next;
            Unk_17dca00_Store3(&vertices[i * 2].field_40, p->field_40);
            Unk_17dca00_Store3(&vertices[i * 2 + 1].field_40, p->field_40);
        }
    }
}

static inline float32x4_t Unk_17dca00_Coord0(const Unk_17dca00_Params* params,
                                             s32 i,
                                             s32 total,
                                             s32 divide,
                                             f32 offset) {
    Unk_17dca00_F3 uv[2];
    s32 max = static_cast<s32>(params->max) - 1;
    max = max + max * divide;
    uv[0].x = uv[0].y = uv[0].z = static_cast<f32>(i) / static_cast<f32>(total - 1);
    uv[1].x = uv[1].y = uv[1].z =
        Unk_17dca00_Min(1.0f, (offset + static_cast<f32>(i)) / static_cast<f32>(max));
    return Unk_17dca00_Pick(uv, params);
}

static inline float32x4_t Unk_17dca00_Coord1(const Unk_17dca00_Params* params,
                                             const Unk_17dca00_Vtx* vertices,
                                             const Unk_17dca00_Stripe* stripe,
                                             s32 i,
                                             f32 inverse,
                                             float32x4_t pos,
                                             float32x4_t previous) {
    Unk_17dca00_F3 uv[2];
    f32 length = i != 0 ? Unk_17dca00_Len(vsubq_f32(pos, previous)) : 0.0f;
    s32 l = i * 2 - 2;
    if (l < 0)
        l = 0;
    const Unk_17dca00_Vtx& last = vertices[static_cast<u32>(l)];
    f32 edge = stripe->field_8c;
    Unk_17dca00_Put(&uv[0].x, i == 0, 0.0f, inverse * length + last.field_30.x);
    Unk_17dca00_Put(&uv[0].y, i == 0, 0.0f, inverse * length + last.field_30.y);
    Unk_17dca00_Put(&uv[0].z, i == 0, 0.0f, inverse * length + last.field_30.z);
    Unk_17dca00_Put(&uv[1].x, i == 0, edge * 0.1f, last.field_30.x - 0.1f * length);
    Unk_17dca00_Put(&uv[1].y, i == 0, edge * 0.1f, last.field_30.y - 0.1f * length);
    Unk_17dca00_Put(&uv[1].z, i == 0, edge * 0.1f, last.field_30.z - 0.1f * length);
    return Unk_17dca00_Pick(uv, params);
}

// 0x71017dc530 (Shield: 0x71017dc5d0)
// NON_MATCHING: the coordinates' stores and loads are scheduled differently.
void Unk_17dc530(void* self,
                 void* buffer,
                 Unk_17dca00_Stripe* stripe,
                 Unk_17dca00_Emitter* emitter,
                 Unk_17dca00_Params* params,
                 f32 rate) {
    Unk_17dca00_Vtx* vertices = static_cast<Unk_17dca00_Vtx*>(buffer);
    s32 count = stripe->count;
    if (count <= 2) {
        stripe->vertexCount = 0;
        return;
    }
    Unk_17dca00_Pt* point = stripe->points->next;
    f32 inverse = 0.0f;
    if (params->field_58 == 1) {
        f32 length = 0.0f;
        Unk_17dca00_Pt* p = point;
        for (s32 i = 0; i < count - 1; i++) {
            p = p->next;
            length += Unk_17dca00_Len(vsubq_f32(p->field_0, p->prev->field_0));
        }
        inverse = 1.0f / length;
    }
    f32 scale = 1.0f;
    const Unk_17dca00_EmitterData* data = emitter->resource->field_10;
    if (data->field_75c)
        scale = emitter->field_74;
    if (data->field_756)
        scale *= emitter->field_70;
    s32 divide = params->divide;
    s32 total = count + divide * (count - 1);
    f32 step = 1.0f / static_cast<f32>(divide + 1);
    s32 n = 0;
    s32 current = 0;
    f32 offset = Unk_17dca00_Frac(stripe->time) + rate;
    float32x4_t previous = vdupq_n_f32(0.0f);
    for (s32 i = 0; i < total; i++) {
        f32 position = step * static_cast<f32>(i);
        s32 index = static_cast<s32>(__builtin_floorf(position));
        if (current < index) {
            point = point->next;
            current = index;
        }
        float32x4_t pos;
        float32x4_t dir;
        Unk_17dccb0(&pos, &dir, point, index, count, position - static_cast<f32>(index));
        float32x4_t tex = vdupq_n_f32(0.0f);
        switch (params->field_58) {
            case 0:
                tex = Unk_17dca00_Coord0(params, i, total, divide, offset);
                break;
            case 1:
                tex = Unk_17dca00_Coord1(params, vertices, stripe, i, inverse, pos, previous);
                previous = pos;
                break;
        }
        Unk_17dca00_Vtx& a = vertices[i * 2];
        Unk_17dca00_Vtx& b = vertices[i * 2 + 1];
        f32 width = scale * point->width;
        Unk_17dca00_Store3(&a.field_0, pos);
        Unk_17dca00_Store3(&b.field_0, pos);
        a.field_c = width;
        b.field_c = -width;
        Unk_17dca00_Store3(&a.field_10, dir);
        Unk_17dca00_Store3(&b.field_10, dir);
        Unk_17dca00_Store3(&a.field_20, point->field_30);
        Unk_17dca00_Store3(&b.field_20, point->field_30);
        Unk_17dca00_Store3(&a.field_30, tex);
        Unk_17dca00_Store3(&b.field_30, tex);
        a.field_1c = static_cast<f32>(i);
        b.field_1c = static_cast<f32>(i);
        n = i * 2 + 2;
    }
    stripe->vertexCount = n;
    if (params->field_0 != 0 && params->field_0 != 3) {
        Unk_17dca00_Pt* p = stripe->points->next;
        s32 current = 0;
        for (s32 i = 0; i < total; i++) {
            f32 position = step * static_cast<f32>(i);
            s32 index = static_cast<s32>(__builtin_floorf(position));
            if (current < index) {
                p = p->next;
                current = index;
            }
            float32x4_t from = p->field_40;
            float32x4_t v = vfmaq_n_f32(from, vsubq_f32(p->next->field_40, from),
                                        position - static_cast<f32>(index));
            v = Unk_17cd230_Normalize(v);
            Unk_17dca00_Store3(&vertices[i * 2].field_40, v);
            Unk_17dca00_Store3(&vertices[i * 2 + 1].field_40, v);
        }
    }
}

// 0x71017dca00 (Shield: 0x71017dcaa0)
void Unk_17dca00(void* self, Unk_17dca00_Emitter* emitter) {
    Unk_17dca00_List* list = emitter->list;
    f32 dt = emitter->dt;
    Unk_17dca00_Stripe* stripe = list->stripes;
    if (stripe == nullptr || !list->field_10)
        return;
    Unk_17dca00_Params* params = emitter->resource->params;
    Unk_17dca00_Vtx* vertices = static_cast<Unk_17dca00_Vtx*>(
        Unk_17e8ec0(reinterpret_cast<u64>(emitter->field_7a8), list->buffer));
    Unk_17dca00_Stripe* prev = nullptr;
    while (stripe != nullptr) {
        s32 offset = stripe->index * list->perStripe;
        Unk_17dca00_Stripe* next = stripe->next;
        if (stripe->count > 0) {
            f32 damping = params->damping + (1.0f - dt) * (1.0f - params->damping);
            Unk_17dca00_Pt* point = stripe->points;
            for (s32 i = 0; i < stripe->count; i++) {
                point = point->next;
                point->field_10 = vmulq_n_f32(
                    vaddq_f32(point->field_10, vmulq_n_f32(Unk_17dca00_Load3(params->gravity), dt)),
                    damping);
            }
            point = stripe->points;
            for (s32 i = 0; i < stripe->count; i++) {
                point = point->next;
                point->field_0 = vaddq_f32(point->field_0, vmulq_n_f32(point->field_10, dt));
            }
        }
        f32 time = emitter->dt + stripe->time;
        f32 last = stripe->last;
        stripe->time = time;
        stripe->last = time;
        if (stripe->count - 1 > 0) {
            Unk_17dca00_Vtx* v = &vertices[offset];
            if (Unk_17dca00_Floor(stripe->time) - Unk_17dca00_Floor(last) > 0.0f)
                stripe->count--;
            f32 rate = stripe->total - stripe->count;
            if (params->divide != 0) {
                rate *= params->divide + 1;
                Unk_17dc530(self, v, stripe, emitter, params, rate);
            } else
                Unk_17dc1e0(self, v, stripe, emitter, params, rate);
            prev = stripe;
        } else {
            if (prev == nullptr)
                list->stripes = next;
            else
                prev->next = next;
            Unk_17dca00_Counter* counter = Unk_27fdb28;
            u32 max = static_cast<u32>(emitter->resource->params->max);
            void* attribute = stripe->field_50;
            u64 size = (static_cast<u64>(max) * 0x70 + 0xff) & ~0xffull;
            emitter->stripes--;
            emitter->used -= size;
            Unk_17ccc40(reinterpret_cast<u64>(attribute), true);
            stripe->field_50 = nullptr;
            stripe->alive = false;
            counter->stripes--;
        }
        stripe = next;
    }
    Unk_17e8ed0_update(reinterpret_cast<u64>(emitter->field_7a8));
}
