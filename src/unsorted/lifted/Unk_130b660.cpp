// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
class Unk_130b320_Font;
s32 Unk_130b320(const u16*, Unk_130b320_Font*, f32, u32*);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x710130b660
void Unk_130b660(void* a0, void* a1, f32 a2, void* a3) {
    Unk_130b320(static_cast<const u16*>(Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(a0))),
                static_cast<Unk_130b320_Font*>(a1), a2, static_cast<u32*>(a3));
}
