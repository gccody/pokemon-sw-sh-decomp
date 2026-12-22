// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240ccc8 {
    ~Unk_240ccc8();
};

// 0x71010d3410
void Unk_10d3410(void* a0) {
    static_cast<Unk_240ccc8*>(a0)->~Unk_240ccc8();
    operator delete(a0);
}
