// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern "C" void* memset(void*, int, unsigned long);
extern "C" float cosf(float);
extern "C" float sinf(float);
void Unk_333560(u32, void*, f32, f32, f32);

// 0x7100332fb0
void Unk_332fb0(void*, u32 a1, void* a2, f32 a3, f32 a4) {
    u32 v0 = static_cast<u8>(a1);
    if (static_cast<bool>(static_cast<u8>(a1))) {
        memset(a2, 0, static_cast<u64>(v0 << 2));
    }
    f32 r0 = cosf(a3);
    f32 r1 = sinf(a3);
    Unk_333560(v0, a2, r0, -r1, sinf(a4));
}
