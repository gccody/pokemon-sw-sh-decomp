// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_7cb320(void*, u32);
void Unk_8cb7b0(void*, u32, void*);
extern void* Unk_27d17f8;

// 0x71008cb430
void Unk_8cb430(void* a0, u32 a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    Unk_8cb7b0(a0, static_cast<u16>((~Unk_7cb320(Unk_27d17f8, *p2_) & 1) + a1), p2_);
}
