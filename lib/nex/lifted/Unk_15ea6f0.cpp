// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct StationURL; } }
struct Unk_15ea6f0_S0 {
    u64 _0[0x3];
};
Unk_15ea6f0_S0 Unk_15ea440(void*, u64, u64);
extern u8 Unk_1f3c0ff __attribute__((visibility("hidden")));

// 0x71015ea6f0
void Unk_15ea6f0(nn::nex::StationURL* a0, u32 a1) {
    Unk_15ea6f0_S0 l0 = Unk_15ea440(a0, reinterpret_cast<u64>(&Unk_1f3c0ff), static_cast<u64>(a1));
}
