// Scope: common
// Wwise: a playing voice starts (309110) and goes on after a pause (309480), over
// a time if it is given one. Placeholder names; Unk_309250.cpp and
// Unk_309390.cpp have the stop and the pause.
#include <types.h>

struct Unk_310160_T;
struct Unk_3bdca0;
struct Unk_3bdd90_Params {
    Unk_3bdd90_Params(void* a, u64 b, f32 c, f32 d, s32 e, u32 f)
        : field_0(a), field_8(b), field_10(c), field_14(d), field_18(e), field_1c(f),
          field_20(false), field_21(true), field_22(false) {}
    void* field_0;
    u64 field_8;
    f32 field_10;
    f32 field_14;
    s32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
};
struct Unk_309110_Arg {
    s32 field_0;
    u32 field_4;
    s32 field_8;
};
struct Unk_309110_Change {
    u8 _0[0x18];
    s32 field_18;
};
struct Unk_309110_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(f32* value, f32 a2);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u64 prop, f32 value, bool a3);
    virtual void vf13();
    u8 _8[0x20];
    u8 field_28[0x10];
    Unk_309110_Change* field_38;
    Unk_309110_Change* field_40;
    u8 _48[8];
    f32 field_50;
    u8 _54[4];
    u16 field_58;
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_309110_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_309110_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_309110_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_309110_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_309110_Self, field_5a, 0x5a);

void Unk_3be290(void* self, void* change, u64 prop, f32 a6, u32 a3, u32 a4, u32 a5);
void* Unk_3bdd90(Unk_3bdca0* self, Unk_3bdd90_Params* params, bool paused, u32 kind);
extern void* Unk_24bbbe8;
extern u16 Unk_2382e78;

// 0x7100309110
void Unk_309110(Unk_310160_T* a0, Unk_309110_Arg* time) {
    Unk_309110_Self* self = reinterpret_cast<Unk_309110_Self*>(a0);
    if ((self->field_5a & 0xe) != 0)
        return;
    if (self->field_38 != nullptr) {
        Unk_3be290(Unk_24bbbe8, self->field_38, 0x1000000, 1.0f, time->field_0, time->field_4, 0);
    } else if (time->field_0 > 0) {
        Unk_3bdd90_Params params(self->field_28, 0x1000000, 0.0f, 1.0f, time->field_0, time->field_4);
        self->field_38 = static_cast<Unk_309110_Change*>(Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0));
        if (self->field_38 == nullptr) {
            self->vf12(params.field_8, params.field_14, true);
        } else if (time->field_8 != 0) {
            s32 steps = time->field_8 / Unk_2382e78;
            u32 at = self->field_38->field_18;
            self->field_38->field_18 = steps < 0 && at <= u32(-steps) ? 0 : at + steps;
        }
    }
    self->vf13();
}

// 0x7100309480
void Unk_309480(void* a0, void* a1, bool a2) {
    Unk_309110_Self* self = static_cast<Unk_309110_Self*>(a0);
    Unk_309110_Arg* time = static_cast<Unk_309110_Arg*>(a1);
    if (a2 || self->field_58 <= 1) {
        self->field_58 = 0;
        if (self->field_40 != nullptr) {
            Unk_3be290(Unk_24bbbe8, self->field_40, 0x8000000, 1.0f, time->field_0, time->field_4, 0);
        } else if (time->field_0 > 0) {
            Unk_3bdd90_Params params(self->field_28, 0x8000000, self->field_50, 1.0f, time->field_0, time->field_4);
            self->field_40 = static_cast<Unk_309110_Change*>(Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0));
            if (self->field_40 == nullptr)
                self->vf12(params.field_8, params.field_14, true);
        } else {
            self->field_50 = 1.0f;
            self->vf5(&self->field_50, 1.0f);
        }
        self->vf4();
    } else {
        --self->field_58;
    }
}
