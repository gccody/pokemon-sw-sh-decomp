// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

float32x4_t Unk_972c70(f32, f32, f32);
extern float32x4_t Unk_27e0be0;

// 0x7100ed18f0
void Unk_ed18f0() {
    Unk_27e0be0 = Unk_972c70(0.0f, 0.0f, 0.0f);
}
