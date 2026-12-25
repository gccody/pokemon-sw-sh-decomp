// Scope: common
// A callable's function: moves a point (+0x370) from one place to another by
// the frames gone, eased. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

struct Unk_bd9e00_Self {
    u8 _0[0x78];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x2a0];
    struct {
        f32 x, y, z, w;
    } field_350, field_360;
    float32x4_t field_370;
    f32 Rate() const {
        if (field_ac < 0)
            return 0.0f;
        if (field_78 < 1)
            return 1.0f;
        return static_cast<f32>(field_ac) / static_cast<f32>(field_78);
    }
};
PKMN_OFFSET_ASSERT(Unk_bd9e00_Self, field_370, 0x370);

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

inline f32 Unk_Ease(f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[0](rate);
    return from + (to - from) * eased;
}
// 0x7100bd9e00
void Unk_bd9e00(void* a0) {
    Unk_bd9e00_Self* self = *static_cast<Unk_bd9e00_Self**>(a0);
    self->field_370 = vsetq_lane_f32(Unk_Ease(self->field_350.x, self->field_360.x, self->Rate()),
                                     self->field_370, 0);
    self->field_370 = vsetq_lane_f32(Unk_Ease(self->field_350.y, self->field_360.y, self->Rate()),
                                     self->field_370, 1);
    self->field_370 =
        vsetq_lane_f32(0.0f,
                       vsetq_lane_f32(Unk_Ease(self->field_350.z, self->field_360.z, self->Rate()),
                                      self->field_370, 2),
                       3);
}
