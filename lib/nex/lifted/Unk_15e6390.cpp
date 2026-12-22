// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15e6390_S0 {
    u64 _0[0x3];
};
Unk_15e6390_S0 Unk_15ea440(void*, u64, u64);

// 0x71015e6390
void Unk_15e6390(void* a0, u32 a1) {
    Unk_15e6390_S0 l0 = Unk_15ea440(a0, reinterpret_cast<u64>("stream"), static_cast<u64>(a1));
}
