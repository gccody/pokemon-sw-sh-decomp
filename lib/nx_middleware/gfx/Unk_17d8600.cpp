// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: a stripe drawn.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_1787d90_CommandBuffer;

struct Unk_178d730_Address;

void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);

void Unk_1788030(Unk_1787d90_CommandBuffer*, s32, s32, s32);

void* Unk_17e83a0(void*, void*, u64);

void Unk_17ccc00_update(u64, u32);

void Unk_17e84c0_update(u64);

struct Unk_17d8600_Range {
    f32 field_0[4];
};

struct Unk_17d8600_Constants {
    float32x4_t field_0;
    Unk_17d8600_Range field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    f32 field_40;
    f32 field_44;
    f32 field_48;
    f32 field_4c;
    f32 field_50[4];
};
PKMN_OFFSET_ASSERT(Unk_17d8600_Constants, field_50, 0x50);

struct Unk_17d8600_Buffer {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d8600_Buffer, field_8, 0x8);

struct Unk_17d8600_Shader {
    u8 _0[0x144];
    s32 field_144;
    s32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_17d8600_Shader, field_148, 0x148);

struct Unk_17d8600_Super {
    Unk_17d8600_Range field_0;
    u8 _10[0x10];
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d8600_Super, field_20, 0x20);

struct Unk_17d8600_Resource {
    u8 _0[8];
    s32 field_8;
    u8 _c[4];
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d8600_Resource, field_10, 0x10);

struct Unk_17d8600_Stripe {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
    u8 _50[0x20];
    s32 field_70;
    s32 field_74;
    s32 field_78;
    f32 field_7c;
    f32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17d8600_Stripe, field_80, 0x80);

struct Unk_17dd090_Resource {
    u8 _0[8];
    s32 field_8;
    u8 _c[0x1c];
    s32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17dd090_Resource, field_28, 0x28);

struct Unk_17dd090_Stripe {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
    u8 _50[0x20];
    s32 field_70;
    u8 _74[4];
    s32 field_78;
    s32 field_7c;
    f32 field_80;
    f32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_17dd090_Stripe, field_84, 0x84);

inline f32 Unk_PointCount(s32 count, f32 divisions) {
    return static_cast<f32>(count - 1) * divisions + static_cast<f32>(count);
}

inline f32 Unk_PointCount(s32 count, s32 divisions) {
    return static_cast<f32>(divisions * (count - 1) + count);
}

inline void Unk_Set(Unk_1787d90_CommandBuffer* command,
                    s32 vertex,
                    s32 pixel,
                    Unk_17d8600_Buffer* address) {
    if (vertex != -1)
        Unk_1789690(command, vertex, 0, reinterpret_cast<const Unk_178d730_Address*>(address),
                    sizeof(Unk_17d8600_Constants));
    if (pixel != -1)
        Unk_1789690(command, pixel, 4, reinterpret_cast<const Unk_178d730_Address*>(address),
                    sizeof(Unk_17d8600_Constants));
}

template <class T>

inline bool Unk_Bind(Unk_1787d90_CommandBuffer* command,
                     void* heap,
                     const Unk_17d8600_Shader* shader,
                     float32x4_t a,
                     const Unk_17d8600_Range& range,
                     float32x4_t b,
                     float32x4_t c,
                     s32 count,
                     f32 e,
                     f32 f,
                     T divisions,
                     float32x4_t d,
                     f32 last) {
    Unk_17d8600_Buffer address = {};
    Unk_17d8600_Constants* p = static_cast<Unk_17d8600_Constants*>(
        Unk_17e83a0(heap, &address, sizeof(Unk_17d8600_Constants)));
    if (p == nullptr) {
        Unk_17ccc00_update(reinterpret_cast<u64>(p), 0x8000);
        return false;
    }
    const f32 points = Unk_PointCount(count, divisions);
    p->field_0 = a;
    p->field_10 = range;
    p->field_20 = b;
    p->field_30 = c;
    p->field_40 = e;
    p->field_44 = points;
    p->field_48 = last;
    p->field_4c = f;
    vst1_f32(p->field_50, vget_low_f32(d));
    vst1q_lane_f32(p->field_50 + 2, d, 2);
    p->field_50[3] = 0.0f;
    Unk_Set(command, shader->field_144, shader->field_148, &address);
    Unk_17e84c0_update(reinterpret_cast<u64>(heap));
    return true;
}

// 0x71017d8600: a stripe drawn, and a second time where its resource asks for it
void Unk_17d8600(Unk_1787d90_CommandBuffer* command,
                 u64,
                 void* heap,
                 u64,
                 const Unk_17d8600_Shader* shader,
                 const Unk_17d8600_Resource* resource,
                 const Unk_17d8600_Super* super,
                 const Unk_17d8600_Stripe* stripe) {
    {
        const float32x4_t a = stripe->field_20;
        const Unk_17d8600_Range range = super->field_0;
        const float32x4_t b = stripe->field_0;
        const float32x4_t c = stripe->field_10;
        const s32 count = stripe->field_70;
        const f32 divisions = resource->field_10;
        const f32 e = stripe->field_7c;
        const f32 f = stripe->field_80;
        const float32x4_t d = stripe->field_40;
        if (Unk_Bind(command, heap, shader, a, range, b, c, count, e, f, divisions, d, 0.0f))
            Unk_1788030(command, 4, stripe->field_78, stripe->field_74 * super->field_20);
    }
    if (resource->field_8 == 1) {
        const float32x4_t a = stripe->field_20;
        const Unk_17d8600_Range range = super->field_0;
        const float32x4_t b = stripe->field_0;
        const float32x4_t c = stripe->field_10;
        const s32 count = stripe->field_70;
        const f32 divisions = resource->field_10;
        const f32 e = stripe->field_7c;
        const f32 f = stripe->field_80;
        const float32x4_t d = stripe->field_40;
        if (Unk_Bind(command, heap, shader, a, range, b, c, count, e, f, divisions, d, 1.0f))
            Unk_1788030(command, 4, stripe->field_78, stripe->field_74 * super->field_20);
    }
}

// 0x71017dd090: the same for the other kind of stripe
void Unk_17dd090(Unk_1787d90_CommandBuffer* command,
                 u64,
                 void* heap,
                 u64,
                 const Unk_17d8600_Shader* shader,
                 const Unk_17dd090_Resource* resource,
                 const Unk_17d8600_Super* super,
                 const Unk_17dd090_Stripe* stripe) {
    {
        const float32x4_t a = stripe->field_20;
        const Unk_17d8600_Range range = super->field_0;
        const float32x4_t b = stripe->field_0;
        const float32x4_t c = stripe->field_10;
        const s32 count = stripe->field_70;
        const f32 e = stripe->field_80;
        const s32 divisions = resource->field_28;
        const f32 f = stripe->field_84;
        const float32x4_t d = stripe->field_40;
        if (Unk_Bind(command, heap, shader, a, range, b, c, count, e, f, divisions, d, 0.0f))
            Unk_1788030(command, 4, stripe->field_78, stripe->field_7c * super->field_20);
    }
    if (resource->field_8 == 1) {
        const float32x4_t a = stripe->field_20;
        const Unk_17d8600_Range range = super->field_0;
        const float32x4_t b = stripe->field_0;
        const float32x4_t c = stripe->field_10;
        const s32 count = stripe->field_70;
        const f32 e = stripe->field_80;
        const s32 divisions = resource->field_28;
        const f32 f = stripe->field_84;
        const float32x4_t d = stripe->field_40;
        if (Unk_Bind(command, heap, shader, a, range, b, c, count, e, f, divisions, d, 1.0f))
            Unk_1788030(command, 4, stripe->field_78, stripe->field_7c * super->field_20);
    }
}
