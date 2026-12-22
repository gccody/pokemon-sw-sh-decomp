// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23e7a38;
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_d0d360_Self {
    u32 _0[0x29];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_d0d360_Self, field_a4, 0xa4);

// 0x7100d0d360
void Unk_d0d360(Unk_23e7a38* a0, f32 a1) {
    Unk_d0d360_Self* self = reinterpret_cast<Unk_d0d360_Self*>(a0);
    self->field_a4 = a1 > 1.8e+02f ? 0x43340000 : Unk_Bits(a1);
}
