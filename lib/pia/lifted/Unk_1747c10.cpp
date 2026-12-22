// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2460778 {
    ~Unk_2460778();
};

// 0x7101747c10
void Unk_1747c10(void* a0) {
    static_cast<Unk_2460778*>(a0)->~Unk_2460778();
    operator delete(a0);
}
