// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0a88 {
    void vf2(u64);
};
void Unk_32eec0(const char*);

// 0x7100679d50
void Unk_23a0a88::vf2(u64 a0) {
    Unk_32eec0(reinterpret_cast<const char*>(a0));
}
