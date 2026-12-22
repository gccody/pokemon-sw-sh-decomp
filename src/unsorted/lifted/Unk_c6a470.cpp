// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23dcdd0 {
    void vf19();
};
struct Unk_23dc940 {
    float32x4_t vf19();
};
void Unk_c6a4a0(void*, float32x4_t);

// 0x7100c6a470
void Unk_23dcdd0::vf19() {
    Unk_c6a4a0(this, reinterpret_cast<Unk_23dc940*>(this)->Unk_23dc940::vf19());
}
