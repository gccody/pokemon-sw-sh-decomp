// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_7658a0;
struct Unk_f13320_Self {
    u64 _0[0x25];
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_f13320_Self, field_128, 0x128);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_765930(void*);
u32 Unk_7659e0(void*);
u32 Unk_7658a0_call(const Unk_7658a0*);

// 0x7100f13320
s32 Unk_f13320(void* a0) {
    Unk_f13320_Self* self = static_cast<Unk_f13320_Self*>(a0);
    if (Unk_764b40(static_cast<Unk_239a418*>(self->field_128)) == 100) {
        return 0;
    }
    s32 lo = Unk_765930(self->field_128);
    s32 hi = Unk_7659e0(self->field_128);
    s32 v = Unk_7658a0_call(static_cast<const Unk_7658a0*>(self->field_128));
    f32 range = hi - lo;
    return static_cast<f32>(v - lo) / range * 100.0f;
}
