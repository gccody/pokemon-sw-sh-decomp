// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_112eaf0;
struct Unk_11364d0_Vector;
struct Unk_241b710_Self;
struct Unk_11d7cf0_Self_f0;
struct Unk_11d7cf0_Self {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x50];
    f32 field_d0;
    u8 _d4[0x1c];
    Unk_11d7cf0_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_11d7cf0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d7cf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d7cf0_Self, field_f0, 0xf0);
struct Unk_11d7cf0_Self_f0 {
    u64 _0[0x14];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_11d7cf0_Self_f0, field_a0, 0xa0);
f32 Unk_112eaf0_getField78(const Unk_112eaf0*);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);

// 0x71011d7cf0
void Unk_11d7cf0(void* a0) {
    Unk_11d7cf0_Self* self = static_cast<Unk_11d7cf0_Self*>(a0);
    f32 v0 = Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self)) + self->field_d0;
    self->field_d0 = v0;
    f32 v1 = self->field_7c;
    if (v0 > v1) {
        self->field_d0 = v0 - v1;
    }
    Unk_11d7cf0_Self_f0* p0 = self->field_f0;
    if (p0 == nullptr) {
        return;
    }
    float32x4_t l0;
    l0 = p0->field_a0;
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self),
                *reinterpret_cast<Unk_11364d0_Vector*>(&l0));
}
