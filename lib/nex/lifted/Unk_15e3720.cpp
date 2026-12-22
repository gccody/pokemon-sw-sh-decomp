// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15e3720_S0 {
    u8 _0[0x18];
};
Unk_15e3720_S0 Unk_15ea440(void*, u64, u64);

// 0x71015e3720
void Unk_15e3720(void* a0, u64 a1) {
    Unk_15e3720_S0 l0 = Unk_15ea440(a0, reinterpret_cast<u64>("probeinit"), a1 & 1);
}
