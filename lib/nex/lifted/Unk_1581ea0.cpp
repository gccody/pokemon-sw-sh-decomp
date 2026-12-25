// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1573a90_Return;
struct Unk_1574090_Return;
struct Unk_1573a90_Return {
    Unk_1573a90_Return() {}
    Unk_1573a90_Return(const Unk_1573a90_Return&);
};
struct Unk_1574090_Return {
    Unk_1574090_Return() {}
    Unk_1574090_Return(const Unk_1574090_Return&);
};
struct Unk_244b908 {
    void vf16(void*, u64);
};

// 0x7101581ea0
void Unk_1581ea0(u64 a0, void* a1, u64 a2) {
    Unk_244b908* self = reinterpret_cast<Unk_244b908*>(reinterpret_cast<u8*>(a0) - 0xa0);
    self->Unk_244b908::vf16(a1, a2);
}
