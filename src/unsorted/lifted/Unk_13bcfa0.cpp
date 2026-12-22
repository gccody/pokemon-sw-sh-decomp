// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void* Unk_cabb80(void*, u32, u64, f32);
extern void* Unk_27d6178;

// 0x71013bcfa0
void* Unk_13bcfa0(u64 a0, u32 a1, u32) {
    void* p0 = Unk_27d6178;
    if (p0 != nullptr) {
        return Unk_cabb80(p0, 1, static_cast<u64>(a1), static_cast<f32>(static_cast<s64>(a0)));
    }
    return p0;
}
