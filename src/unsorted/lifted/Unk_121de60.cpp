// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2423fd0 {
    void vf11();
};
void Unk_121de70(void*, u64);

// 0x710121de60
void Unk_121de60(u64 a0) {
    reinterpret_cast<Unk_2423fd0*>(a0 - 0x78)->Unk_2423fd0::vf11();
}

// 0x710121dfb0
void Unk_121dfb0(u64 a0, u64 a1) {
    Unk_121de70(reinterpret_cast<void*>(a0 - 0x78), a1);
}
