// Scope: common
// What a motion's events (known by the hash of their names) turn on in an object: a running number
// that goes up each time, from a random start. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_Random128.h"

struct Unk_e4c120_Vec {
    float32x4_t field_0;
};
PKMN_SIZE_ASSERT(Unk_e4c120_Vec, 0x10);

struct Unk_e4c120_State {
    bool field_0;
    s32 field_4;
    bool field_8;
    bool field_9;
    bool field_a;
    Unk_e4c120_Vec field_10;
    Unk_e4c120_Vec field_20;
};
PKMN_OFFSET_ASSERT(Unk_e4c120_State, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e4c120_State, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_e4c120_State, 0x30);

struct Unk_e4c120 {
    void Unk_Stop() {
        field_1f8 = field_1f0;
        field_1c0.field_0 = false;
    }

    u8 _0[0x44];
    bool field_44;
    u8 _45;
    bool field_46;  // the number stays as it is the next time
    u8 field_47;    // which of the three
    u8 _48[0x1c0 - 0x48];
    Unk_e4c120_State field_1c0;
    u64 field_1f0;
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_e4c120, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_e4c120, field_46, 0x46);
PKMN_OFFSET_ASSERT(Unk_e4c120, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e4c120, field_1f0, 0x1f0);

// 0x7100e4c120
void Unk_e4c120_call(Unk_e4c120* self, const u64* name, u32 phase) {
    self->field_44 = false;
    switch (phase) {
        case 1:
            self->field_47 = 0;
            break;
        case 2:
            if (self->field_47 != 0)
                self->field_46 = true;
            break;
        case 0: {
            self->field_47 = 0;
            switch (*name) {
                case 0x5742865396e549d0:
                    self->field_47 = 1;
                    break;
                case 0x5ea5c3539ab81c81:
                    self->field_47 = 2;
                    break;
                case 0x674edc539f9f74a6:
                    self->field_47 = 3;
                    break;
                default:
                    self->Unk_Stop();
                    return;
            }
            self->field_44 = true;

            // All at its defaults but the number.
            static const Unk_e4c120_State s_Zero = {};
            Unk_e4c120_State state;
            state = s_Zero;
            state.field_0 = false;
            state.field_4 = self->field_1c0.field_4;
            state.field_8 = false;
            state.field_9 = false;
            state.field_a = false;
            state.field_20 = Unk_e4c120_Vec{{0.0f, 0.0f, 0.0f, 1.0f}};
            self->field_1c0 = state;
            self->Unk_Stop();
            if (self->field_1c0.field_4 < 0)
                self->field_1c0.field_4 = Unk_RandomBelow(256);
            if (self->field_46)
                self->field_46 = false;
            else
                self->field_1c0.field_4 = (self->field_1c0.field_4 + 1) % 256;
            break;
        }
    }
}
