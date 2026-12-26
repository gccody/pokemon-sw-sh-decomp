// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: particles emitted by an emitter.
#include <arm_neon.h>
#include <math.h>
#include <types.h>
#include "Unk_17cd230_Math.h"

struct Unk_17c98c0_Self;
void Unk_17c8440_call(void*, u64, void*, s32, bool, void*);
void Unk_17c98c0(Unk_17c98c0_Self*, f32*);
struct Unk_17c4b90_Resource {
    u8 _0[0x7f2];
    bool field_7f2;
    u8 _7f3[0xd];
    f32 field_800;
    s32 field_804;
    u8 _808[0x1c];
    f32 field_824, field_828, field_82c, field_830;
    u8 _834[4];
    u8 field_838;
};
PKMN_OFFSET_ASSERT(Unk_17c4b90_Resource, field_7f2, 0x7f2);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Resource, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Resource, field_824, 0x824);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Resource, field_838, 0x838);
struct Unk_17c4b90_Set {
    u8 _0[0x18];
    u32 field_18;
    u8 _1c[0x34];
    f32 field_50;
    u8 _54[0x211];
    bool field_265;
};
PKMN_OFFSET_ASSERT(Unk_17c4b90_Set, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Set, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Set, field_265, 0x265);
struct Unk_17c4b90_Emitter {
    u32 Unk_Next() {
        u32 seed = field_ac;
        field_ac = seed * 0x41c64e6d + 0x3039;
        return seed;
    }
    f32 Unk_Random() { return static_cast<f32>(Unk_Next()) * 2.3283064e-10f; }
    u8 _0[0x44];
    f32 field_44;
    u8 _48[0x18];
    f32 field_60;
    u8 _64[4];
    f32 field_68;
    u8 _6c[0xc];
    Unk_17c4b90_Set* field_78;
    u8 _80[0x20];
    const Unk_17c4b90_Resource* field_a0;
    u8 _a8[4];
    u32 field_ac;
    u8 _b0[0x2c0];
    float32x4_t field_370;
    u8 _380[0x30];
    float32x4_t field_3b0, field_3c0, field_3d0;
    u8 _3e0[0x25c];
    f32 field_63c;
};
PKMN_OFFSET_ASSERT(Unk_17c4b90_Emitter, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Emitter, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Emitter, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Emitter, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Emitter, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_17c4b90_Emitter, field_63c, 0x63c);
inline f32 Unk_Length(float32x4_t v) {
    return vgetq_lane_f32(vsqrtq_f32(Unk_17cd230_LengthSq(v)), 0);
}

// 0x71017c4b90: as many as the distance it moved asks for, or its rate once the interval is over
void Unk_17c4b90(void* a0,
                 f32* time,
                 f32* rest,
                 f32* interval,
                 u64 heap,
                 Unk_17c4b90_Emitter* emitter,
                 bool a6,
                 f32 step) {
    const Unk_17c4b90_Resource* resource = emitter->field_a0;
    Unk_17c4b90_Set* set = emitter->field_78;
    if (resource->field_7f2) {
        if (!set->field_265)
            return;
        f32 length = Unk_Length(emitter->field_3d0);
        f32 total = *rest;
        f32 moved = length < resource->field_830 ? 0.0f : length;
        if (moved == 0.0f) {
            moved = resource->field_828;
        } else if (moved < resource->field_828)
            moved = length * resource->field_828 / length;
        else if (resource->field_82c < moved)
            moved = length * resource->field_82c / length;
        total += moved;
        if (resource->field_824 != 0.0f) {
            s32 count = static_cast<s32>(total / resource->field_824);
            if (count > 0) {
                float32x4_t next = emitter->field_3c0;
                float32x4_t last = emitter->field_370;
                float32x4_t way = vsubq_f32(next, last);
                for (s32 i = 0; i < count; ++i) {
                    total -= emitter->field_a0->field_824;
                    f32 part = moved != 0.0f ? total / moved : 0.0f;
                    float32x4_t at = vfmaq_n_f32(last, way, part);
                    emitter->field_3b0 = at;
                    emitter->field_370 = at;
                    Unk_17c8440_call(a0, heap, emitter, 1, a6, nullptr);
                    emitter->field_3b0 = last;
                    emitter->field_370 = last;
                }
                emitter->field_68 = emitter->field_44;
            }
        }
        *rest = total;
        return;
    }
    if (*time >= *interval) {
        f32 over = *time - *interval;
        f32 random = static_cast<f32>(resource->field_804) / -100.0f;
        const f32* base = &resource->field_800;
        random = *base * random * emitter->Unk_Random();
        const f32* rate =
            static_cast<u32>(resource->field_838 - 5) < 2 ? base : &emitter->field_63c;
        f32 added = *rate + random;
        added = added * emitter->field_60 * set->field_50;
        f32 amount = *rest + added;
        amount = amount < 0.0f ? 0.0f : amount;
        s32 count = static_cast<s32>(amount);
        *rest = amount;
        if (count == 0) {
            *time = 0.0f;
            return;
        }
        Unk_17c8440_call(a0, heap, emitter, count, a6, nullptr);
        Unk_17c98c0(reinterpret_cast<Unk_17c98c0_Self*>(emitter), interval);
        emitter->field_78->field_18 = 1;
        *rest -= static_cast<f32>(count);
        *time = over + step;
        emitter->field_68 = emitter->field_44;
    } else {
        *time += step;
    }
}
