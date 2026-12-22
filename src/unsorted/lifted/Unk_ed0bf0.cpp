// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c1b18_Arg13;
struct Unk_2399bf0 {
    void vf13(const Unk_23c1b18_Arg13*);
};
void Unk_ed0c20(void*);

// 0x7100ed0bf0
void Unk_ed0bf0(void* a0, void* a1) {
    static_cast<Unk_2399bf0*>(a0)->vf13(static_cast<const Unk_23c1b18_Arg13*>(a1));
    Unk_ed0c20(a0);
}

// 0x7100ed0e40
void Unk_ed0e40(u64 a0, void* a1) {
    reinterpret_cast<Unk_2399bf0*>(a0 - 0x48)->vf13(static_cast<const Unk_23c1b18_Arg13*>(a1));
    Unk_ed0c20(reinterpret_cast<void*>(a0 - 0x48));
}
