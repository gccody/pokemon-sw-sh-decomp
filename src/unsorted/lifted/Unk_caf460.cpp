// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399140 {
    ~Unk_2399140();
};

// 0x7100caf460
void Unk_caf460(void* a0) {
    static_cast<Unk_2399140*>(a0)->~Unk_2399140();
}
