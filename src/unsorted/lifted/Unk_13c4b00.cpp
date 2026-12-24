// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_13c4b00_Arg1 {
    u64 _0[0x1];
    f64 field_8;
    f64 field_10;
    f64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c4b00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c4b00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c4b00_Arg1, field_18, 0x18);
void Unk_d2ae10(void*);

// 0x71013c4b00
bool Unk_13c4b00(void*, void* a1) {
    Unk_13c4b00_Arg1* p1_ = static_cast<Unk_13c4b00_Arg1*>(a1);
    float32x4_t l0;
    l0 = float32x4_t{static_cast<f32>(p1_->field_8), static_cast<f32>(p1_->field_10),
                     static_cast<f32>(p1_->field_18), 0.0f};
    Unk_d2ae10(&l0);
    return true;
}
