// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1453510_S0 {
    u64 _0[0x16];
};
void Unk_14532b0(void*, void*, u32);

// 0x7101453510
bool Unk_1453510(u32 a0, u8 a1, void* a2) {
    Unk_1453510_S0 l0;
    Unk_14532b0(&l0, a2, a0);
    return reinterpret_cast<u64*>(&l0)[static_cast<u8>(static_cast<u64>(a1))] != 0xcbf29ce484222645;
}
