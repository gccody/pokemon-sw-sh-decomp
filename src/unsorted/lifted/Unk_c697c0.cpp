// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940 {
    bool vf10(void*, bool);
};
void Unk_c69830(void*, void*, bool);
void Unk_c69c40(void*, u64, u32);

// 0x7100c697c0
bool Unk_c697c0(void* a0, void* a1, bool a2) {
    u32 v0 = a2;
    if (!static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf10(a1, v0 != 0)) {
        return false;
    }
    Unk_c69830(a0, a1, v0 != 0);
    Unk_c69c40(a0, reinterpret_cast<u64>(a1), v0);
    return true;
}
