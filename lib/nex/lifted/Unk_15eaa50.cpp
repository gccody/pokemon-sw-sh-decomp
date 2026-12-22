// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15eaa50_S0 {
    u64 _0[0x3];
};
Unk_15eaa50_S0 Unk_15ea440(void*, u64, u64);
extern u8 Unk_1f3c13c __attribute__((visibility("hidden")));

// 0x71015eaa50
void Unk_15eaa50(void* a0) {
    Unk_15eaa50_S0 l0 = Unk_15ea440(a0, reinterpret_cast<u64>(&Unk_1f3c13c), 3);
}
