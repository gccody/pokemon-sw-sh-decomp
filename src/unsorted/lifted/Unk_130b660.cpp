// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67bdb0;
void Unk_130b320(void*, void*, f32, void*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);

// 0x710130b660
void Unk_130b660(void* a0, void* a1, f32 a2, void* a3) {
    Unk_130b320(Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(a0)), a1, a2, a3);
}
