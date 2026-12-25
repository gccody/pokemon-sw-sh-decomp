// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0a88 {
    void vf15(u32, u64, u32, u32, bool, f32);
    void vf40(u64, u64, f32);
};
void Unk_330140(u32, u64, u32, u32, bool, f32);
void Unk_330b50(u64, u64, f32);

// 0x7100679e20
void Unk_23a0a88::vf15(u32 a0, u64 a1, u32 a2, u32 a3, bool a4, f32 a5) {
    Unk_330140(a0, a1, a2, a3, a4, a5);
}

// 0x710067a0a0
void Unk_23a0a88::vf40(u64 a0, u64 a1, f32 a2) {
    Unk_330b50(a0, a1, a2);
}
