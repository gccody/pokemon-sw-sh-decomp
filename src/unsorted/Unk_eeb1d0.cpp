// Scope: common
//
// Measures the time of a frame, over five frames, and changes the rate at
// +0x85c0 of 0x71024ba728 with it: down at once when the frames take too long,
// up again after thirty good measures. Placeholder names: rename once the
// classes are known.
#include <types.h>

struct Unk_24ba728_Type {
    u8 _0[0x1e0];
    s64 field_1e0;  // the last frame's time, in ns
    u8 _1e8[0x83d8];
    f32 field_85c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Type, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_24ba728_Type, field_85c0, 0x85c0);
extern Unk_24ba728_Type* Unk_24ba728;

struct Unk_eeb1d0_Self {
    s32 field_0;    // the mode
    f64 field_8;    // the last frame, in ms
    f64 field_10;   // the frames' sum
    f64 field_18;   // their average
    s32 field_20;   // how many
    bool field_24;  // whether the rate is down
    s32 field_28;   // the good measures since
    s32 field_2c;   // a mode that goes before the first, under 4
};
PKMN_OFFSET_ASSERT(Unk_eeb1d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eeb1d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eeb1d0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_eeb1d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eeb1d0_Self, field_2c, 0x2c);

// 0x7100eeb1d0
void Unk_eeb1d0(void* a0) {
    Unk_eeb1d0_Self* self = static_cast<Unk_eeb1d0_Self*>(a0);
    s32 mode = self->field_0;
    s32 forced = self->field_2c;
    if (forced < 4)
        mode = forced;
    if (mode != 1)
        return;
    self->field_8 = static_cast<f64>(Unk_24ba728->field_1e0) / 1000000.0;
    self->field_10 += self->field_8;
    if (self->field_20++ >= 4) {
        self->field_18 = self->field_10 / 5.0;
        self->field_10 = 0.0;
        self->field_20 = 0;
        f64 load = self->field_18 / 33.333334;
        if (load >= 0.92f) {
            Unk_24ba728->field_85c0 = 0.8f;
            self->field_24 = true;
            self->field_28 = 0;
        } else if (load <= 0.7f) {
            if (self->field_28++ >= 29) {
                Unk_24ba728->field_85c0 = 1.0f;
                self->field_24 = false;
            }
        }
    }
}
