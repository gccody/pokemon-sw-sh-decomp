// Scope: common
#include <types.h>

// The easing functions, by type (0x71023c1e98).
extern f32 (*const Unk_23c1e98[])(f32 t);

// From one value to another, eased.
static inline f32 Unk_115ca50_Ease(u32 type, f32 t, const f32& from, const f32& to) {
    f32 eased = Unk_23c1e98[type](t);
    return from + (to - from) * eased;
}

// A value on its way from one to another.
struct Unk_115ca50_Tween {
    f32 Unk_Value() const {
        if (field_8 == 0.0f)
            return 0.0f;
        return Unk_115ca50_Ease(field_10, field_c / field_8, field_0, field_4);
    }
    void Unk_Set(f32 from, f32 to, f32 duration, u32 type) {
        field_0 = from;
        field_4 = to;
        field_8 = duration;
        field_c = 0.0f;
        field_10 = type;
    }

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    u32 field_10;
};

struct Unk_115ca50 {
    u8 _0[0x4d4];
    s32 field_4d4;
    Unk_115ca50_Tween field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_115ca50, field_4d8, 0x4d8);

// By kind: the value, and the time it takes.
static const f32 Unk_1f2ebb0[6] = {0.95f, 0.9f, 0.8f, 0.9f, 1.0f, 1.1f};
static const f32 Unk_1f2ebc8[6] = {20.0f, 20.0f, 20.0f, 20.0f, 20.0f, 20.0f};

// Sets the kind, its value at once or eased.
// 0x710115ca50
void Unk_115ca50_set(Unk_115ca50* self, s32 kind, bool now) {
    if (self->field_4d4 == kind)
        return;
    self->field_4d4 = kind;
    f32 from = now ? Unk_1f2ebb0[kind] : self->field_4d8.Unk_Value();
    self->field_4d8.Unk_Set(from, Unk_1f2ebb0[kind], Unk_1f2ebc8[kind], 3);
}
