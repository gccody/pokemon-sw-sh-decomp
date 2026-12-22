// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern u32 Unk_2382e78;
extern u32 Unk_2382e68;
extern u32 Unk_2382e6c;
extern u32 Unk_2382e70;
extern u32 Unk_2382e74;

// 0x71003a5800
void Unk_3a5800(u32 a0) {
    f32 v0 = static_cast<f32>(a0);
    f32 v1 = static_cast<f32>(Unk_2382e78);
    Unk_2382e68 = a0;
    Unk_2382e6c = static_cast<u32>(v1 / (v0 * 0.001f));
    Unk_2382e70 = static_cast<u32>(static_cast<f64>(v1 * 1e+03f / v0) * 0.25);
    Unk_2382e74 = (a0 << 7) / 0xbb80;
}
