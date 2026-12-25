// Scope: common
#include <types.h>

// What is drawn: 0x2c0 bytes, of which a fade and two flags are set here.
struct Unk_ce2020_State {
    u8 _0[0x94];
    bool field_94;
    bool field_95;
    f32 field_98;
    f32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_ce2020_State, field_98, 0x98);
PKMN_SIZE_ASSERT(Unk_ce2020_State, 0x2c0);

struct Unk_ce2020_Self {
    u8 _0[0x180];
    bool field_180;
    bool field_181;
    u8 _182[0x2];
    bool field_184;
    bool field_185;
    f32 field_188;
    f32 field_18c;
    u8 _190[0x4];
    f32 field_194;
    f32 field_198;
    bool field_19c;
    bool field_19d;
    f32 field_1a0;
    f32 field_1a4;
    s32 field_1a8;
    s32 field_1ac;
    u32 field_1b0;
    u8 _1b4[0x114];
    void* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_ce2020_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ce2020_Self, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_ce2020_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ce2020_Self, field_2c8, 0x2c8);

extern f32 (*Unk_23c1e98[])(f32);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);

inline f32 Unk_Ease(u32 kind, f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[kind](rate);
    return from + (to - from) * eased;
}

// 0x7100ce2020
void Unk_ce2020(void* a0) {
    Unk_ce2020_Self* self = static_cast<Unk_ce2020_Self*>(a0);
    if (!self->field_180)
        return;
    if (self->field_181) {
        if (self->field_1ac == 0) {
            if (self->field_19c)
                self->field_184 = true;
            if (self->field_19d)
                self->field_185 = true;
        }
        ++self->field_1ac;
        f32 rate = self->field_1a8 > 0 ? (f32)self->field_1ac / (f32)self->field_1a8 : 1.0f;
        u32 kind = self->field_1b0;
        self->field_188 = Unk_Ease(kind, self->field_194, self->field_1a0, rate);
        self->field_18c = Unk_Ease(kind, self->field_198, self->field_1a4, rate);
        if (self->field_1ac >= self->field_1a8) {
            if (!self->field_19c)
                self->field_184 = false;
            if (!self->field_19d)
                self->field_185 = false;
            self->field_181 = false;
        }
    }
    Unk_ce2020_State state = *static_cast<Unk_ce2020_State*>(Unk_ed32d0(self->field_2c8));
    state.field_94 = self->field_184;
    state.field_95 = self->field_185;
    state.field_98 = self->field_188;
    state.field_9c = self->field_18c;
    Unk_ed3290(self->field_2c8, &state);
}
