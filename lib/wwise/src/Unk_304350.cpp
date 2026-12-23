// Scope: common
#include <types.h>
struct Unk_304350_Self {
    u64 _0[0x1];
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_304350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_304350_Self, field_c, 0xc);

static inline f32 Clamp(f32 v) { return (v < 24.0f ? v : 24.0f) > -96.3f ? (v < 24.0f ? v : 24.0f) : -96.3f; }
// 0x7100304350
u32 Unk_304350(void* a0, s16 a1, void* a2) {
    Unk_304350_Self* self = static_cast<Unk_304350_Self*>(a0);
    f32* p2_ = static_cast<f32*>(a2);
    if (p2_ == nullptr) {
        return 0x1f;
    }
    switch (a1) {
    case 0: self->field_8 = Clamp(*p2_); break;
    case 1: self->field_c = Clamp(*p2_); break;
    default: return 0x1f;
    }
    return 1;
}
