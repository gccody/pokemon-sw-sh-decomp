// Scope: common
// What moves the camp's pot: how fast its (up to) four cooks stir, each by
// how far they face it, less what the pot loses at its step. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <cmath>

#include "contents/pokecamp/source/Unk_11364d0.h"

struct Unk_11cc9e0_Time {
    u8 _0[0x8];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11cc9e0_Time, field_8, 0x8);

struct Unk_11cc9e0_Timer {
    virtual const Unk_11cc9e0_Time* vf0(s32 kind);
};

struct Unk_11cc9e0_Context {
    s64 Unk_Nanoseconds() const { return field_0->vf0(1)->field_8; }

    Unk_11cc9e0_Timer* field_0;
};

inline f32 Unk_11cc9e0_Seconds(s64 nanoseconds) {
    return static_cast<f32>(static_cast<f64>(nanoseconds) / 1000000000.0);
}

// A cook: its position (+0xb0).
struct Unk_11cc9e0_Cook {
    u8 _0[0xb0];
    Unk_11364d0_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11cc9e0_Cook, field_b0, 0xb0);

struct Unk_11cc9e0_Self {
    u8 _0[0x7c];
    f32 field_7c;
    f32 field_80;
    f32 field_84;
    f32 field_88;
    u8 _8c[0x4];
    Unk_11cc9e0_Cook* field_90[4];
    f32 field_b0;
    s32 field_b4;
    s32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11cc9e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11cc9e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11cc9e0_Self, field_b8, 0xb8);

struct Unk_11cc9e0_Range {
    f32 field_0;
    f32 field_4;
};
extern const Unk_11cc9e0_Range Unk_1f2f118[] __attribute__((visibility("hidden")));
extern const f32 Unk_1b12850[] __attribute__((visibility("hidden")));

struct Unk_11d2670;
struct Unk_11cc9e0_Tag {};
// A vector as 0x71011d0ff0 returns it, its lanes as bits or as numbers.
union Unk_11cc9e0_Front {
    uint32x4_t u;
    float32x4_t v;
};
void* Unk_11c9150(void* owner, void* tag);
f32 Unk_11d18a0(void* self);
bool Unk_11d2670_getField81(const Unk_11d2670* self);
Unk_11cc9e0_Front Unk_11d0ff0(void* self);
void Unk_11ccf90(void* self);
void Unk_11cd0e0(void* self);

inline void* Unk_11cc9e0_Find(void* owner, Unk_11cc9e0_Tag tag) {
    return Unk_11c9150(owner, &tag);
}

inline f32 Unk_11cc9e0_Ratio(const Unk_11cc9e0_Self* self) {
    return self->field_7c > 0.0f ? self->field_b0 / self->field_7c : 0.0f;
}

// 0x71011cc9e0: adds what each cook stirs (up to the first free place) for
// the time since the last frame, keeps the value in its range, and moves the
// step up or down when the value leaves the step's own.
void Unk_11cc9e0(void* a0, void* a1) {
    Unk_11cc9e0_Self* self = static_cast<Unk_11cc9e0_Self*>(a0);
    Unk_11cc9e0_Context& context = *static_cast<Unk_11cc9e0_Context*>(a1);
    if (std::isnan(Unk_11cc9e0_Seconds(context.Unk_Nanoseconds())))
        return;

    f32 speeds[4] = {};
    f32 amounts[4] = {};
    for (s32 i = 0; i < 4; ++i) {
        if (self->field_90[i] == nullptr)
            break;
        void* cook = Unk_11cc9e0_Find(self->field_90[i], {});
        speeds[i] = Unk_11d18a0(cook) * self->field_88;
        if (i != 0 && !Unk_11d2670_getField81(static_cast<const Unk_11d2670*>(cook)))
            speeds[i] *= 1.3384615f;
        const Unk_11364d0_Vector& position = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
        float32x4_t dir = Unk_11364d0_Normalize(Unk_11364d0_Load(position) -
                                                Unk_11364d0_Load(self->field_90[i]->field_b0));
        f32 amount = Unk_11364d0_Sum(vmulq_f32(dir, Unk_11d0ff0(cook).v));
        if (std::isnan(amount)) {
            amounts[i] = 0.0f;
        } else {
            amounts[i] = amount;
            if (amount < 0.0f)
                amounts[i] = 0.0f;
        }
    }

    f32 sum = 0.0f;
    for (s32 i = 0; i < 4; ++i)
        sum += speeds[i] * amounts[i] * 1.1f;
    const f32 loss = self->field_84;
    const s32 step = self->field_b8;
    const s64 elapsed = context.Unk_Nanoseconds();
    const f32& least = self->field_80;
    const f32& most = self->field_7c;
    self->field_b0 += (sum - loss * Unk_1b12850[step - 1]) * Unk_11cc9e0_Seconds(elapsed);
    self->field_b0 = std::clamp(self->field_b0, least, most);
    if (self->field_b4 < 5 && Unk_11cc9e0_Ratio(self) > Unk_1f2f118[self->field_b4 - 1].field_4)
        Unk_11ccf90(self);
    if (self->field_b4 >= 2 && Unk_11cc9e0_Ratio(self) < Unk_1f2f118[self->field_b4 - 1].field_0)
        Unk_11cd0e0(self);
}
