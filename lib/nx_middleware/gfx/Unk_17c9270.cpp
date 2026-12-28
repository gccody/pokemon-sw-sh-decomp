// Scope: common
// NintendoWare_Vfx 7.3.2: how many particles an emitter needs room for, by the largest rate and life
// that its keys reach. Placeholder names.
#include <math.h>
#include <types.h>

#include "Unk_17cd230.h"

struct Unk_17c9270_Arg1 {
    u8 _0[0x230];
    s32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_17c9270_Arg1, field_230, 0x230);

static inline f32 Unk_17c9270_Larger(f32 a, f32 b) { return a < b ? b : a; }

static inline f32 Unk_17c9270_Largest(const Unk_17c9270_Keys* keys, f32 value) {
    s32 count = keys->count;
    for (s32 i = 0; i < count; i++)
        value = Unk_17c9270_Larger(value, keys->keys[i].value.x);
    return value;
}

// An arc or a line that isn't filled in any order has a particle at each division.
static inline s32 Unk_17c9270_AtDivisions(const Unk_17cd230_Settings* settings, const u32& order, s32 count) {
    if (order == 0) {
        if (settings->arc._0 == 2)
            count *= settings->arcDivisions;
        else if (settings->arc._0 == 0xd)
            count *= settings->lineDivisions;
    }
    return count;
}

static inline s32 Unk_17c9270_Times(s32 a, s32 b, bool a2, bool a3) { return (a < b || a2) && a3 ? a : b; }

// 0x71017c9270
s32 Unk_17c9270(const Unk_17cd230_Particles* self, const Unk_17c9270_Arg1* a1) {
    const Unk_17cd230_Settings* settings = self->settings;
    s32 count;
    if (settings->field_7f2) {
        count = settings->field_834;
    } else {
        f32 rate = settings->field_800;
        if (self->view->rateKeys != nullptr) {
            rate = Unk_17c9270_Largest(self->view->rateKeys, rate);
            if (rate < 1.0f)
                rate = 1.0f;
        }
        s32 life;
        if (self->view->lifeKeys != nullptr)
            life = static_cast<s32>(Unk_17c9270_Largest(self->view->lifeKeys, static_cast<f32>(settings->life)));
        else
            life = settings->life;
        s32 duration = settings->field_7fc;
        s32 interval = settings->field_808;
        f32 lifeFrames = life;
        f32 durationFrames = duration;
        if (duration == 0)
            durationFrames = 1.0f;
        f32 step = static_cast<f32>(interval + 1);
        bool fixed = settings->field_7f0;
        f32 inDuration = durationFrames / step;
        f32 inLife = lifeFrames / step;
        s32 durationSteps = static_cast<s32>(ceilf(inDuration));
        s32 lifeSteps = static_cast<s32>(ceilf(inLife));
        u8 kind = settings->field_752;
        const u32& order = settings->order;
        s32 times = Unk_17c9270_Times(durationSteps, lifeSteps, settings->field_8a8, settings->field_7f0);
        f32 all = rate * static_cast<f32>(times);
        f32 each = ceilf(rate);
        count = Unk_17c9270_AtDivisions(settings, order, static_cast<s32>(ceilf(all) + each));
        if (kind == 2 && !fixed)
            count += Unk_17c9270_AtDivisions(settings, order, static_cast<s32>(each));
    }
    if (self->field_0 && !settings->field_7e4)
        return count * a1->field_230;
    return count;
}
