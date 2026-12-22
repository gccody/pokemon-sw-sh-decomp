// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940 {
    void vf18();
};
void Unk_d3c250(void*);

// 0x7100d3c220
void Unk_d3c220(void* a0) {
    static_cast<Unk_23dc940*>(a0)->vf18();
    Unk_d3c250(a0);
}
