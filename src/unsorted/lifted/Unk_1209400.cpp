// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2423168 {
    void vf11();
};

// 0x7101209400
void Unk_1209400(u64 a0) {
    Unk_2423168* self = reinterpret_cast<Unk_2423168*>(reinterpret_cast<u8*>(a0) - 0x78);
    self->Unk_2423168::vf11();
}
