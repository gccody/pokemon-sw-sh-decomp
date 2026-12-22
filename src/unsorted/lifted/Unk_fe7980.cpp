// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2405578 {
    void vf10(void*, u64);
};

// 0x7100fe7980
void Unk_fe7980(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_2405578*>(a0 - 0x68)->Unk_2405578::vf10(a1, a2);
}
