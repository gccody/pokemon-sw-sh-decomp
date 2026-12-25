// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241fb28 {
    void vf8(u64);
};
void Unk_11bd380(void*, u64);

// 0x71011bd8d0
void Unk_241fb28::vf8(u64 a0) {
    Unk_11bd380(this, a0);
}

// 0x71011bd8e0
void Unk_11bd8e0(u64 a0, u64 a1) {
    void* self = reinterpret_cast<u8*>(a0) - 0x60;
    Unk_11bd380(self, a1);
}
