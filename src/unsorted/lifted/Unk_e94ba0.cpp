// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399590_Arg;
struct Unk_2399590 {
    void vf7(Unk_2399590_Arg*);
};

// 0x7100e94ba0
void Unk_e94ba0(void* a0, void* a1) {
    static_cast<Unk_2399590*>(a0)->Unk_2399590::vf7(static_cast<Unk_2399590_Arg*>(a1));
}
