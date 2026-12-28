// Scope: common
#include <math.h>
#include <types.h>

struct Unk_ea4060_Vector {
    Unk_ea4060_Vector(f32 x, f32 y) : field_0(x), field_4(y) {}
    f32 Dot(const Unk_ea4060_Vector& other) const {
        return field_0 * other.field_0 + field_4 * other.field_4;
    }

    f32 field_0;
    f32 field_4;
};
PKMN_SIZE_ASSERT(Unk_ea4060_Vector, 0x8);
struct Unk_ea4060_Self {
    u8 _0[0x38];
    s32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_ea4060_Self, field_38, 0x38);

// The direction buttons a stick stands for: those it goes past `threshold` to, else those it
// leans to at all that are in `mask`, else (with no mask) the pad's own ones for that stick.
// 0x7100ea4060
u64 Unk_ea4060(void* a0,
               void* a1,
               u64 buttons,
               u64 mask,
               bool left,
               bool a5,
               bool a6,
               f32 threshold,
               f32 deadZone,
               f32) {
    const Unk_ea4060_Self* self = static_cast<const Unk_ea4060_Self*>(a0);
    const Unk_ea4060_Vector& stick = *static_cast<const Unk_ea4060_Vector*>(a1);
    if (self->field_38 == 2)
        return 0;
    if (self->field_38 == 1 && !a5)
        return 0;
    u64 leaning = 0;
    f32 length = sqrtf(stick.Dot(stick));
    if (length > deadZone) {
        u64 pressed = 0;
        Unk_ea4060_Vector direction(stick.field_0 / length, stick.field_4 / length);
        f32 right = direction.Dot(Unk_ea4060_Vector(1.0f, 0.0f));
        if (right > threshold)
            pressed |= 0x4000;
        if (right > 0.0f)
            leaning |= 0x4000;
        f32 toLeft = direction.Dot(Unk_ea4060_Vector(-1.0f, 0.0f));
        if (toLeft > threshold)
            pressed |= 0x1000;
        if (toLeft > 0.0f)
            leaning |= 0x1000;
        f32 up = direction.Dot(Unk_ea4060_Vector(0.0f, 1.0f));
        if (up > threshold)
            pressed |= 0x2000;
        if (up > 0.0f)
            leaning |= 0x2000;
        f32 down = direction.Dot(Unk_ea4060_Vector(0.0f, -1.0f));
        if (down > threshold)
            pressed |= 0x8000;
        if (down > 0.0f)
            leaning |= 0x8000;
        if (pressed != 0)
            return pressed;
    }
    if (mask != 0 || !a6)
        return leaning & mask;
    if (left)
        return (buttons >> 4) & 0xf000;
    return (buttons >> 8) & 0xf000;
}
