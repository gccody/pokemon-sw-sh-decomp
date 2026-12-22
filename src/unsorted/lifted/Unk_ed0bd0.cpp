// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c1b18_Context;
struct Unk_2399bf0 {
    void vf12(const Unk_23c1b18_Context&);
};
void Unk_ed1640(void*);

// 0x7100ed0bd0
void Unk_ed0bd0(void* a0, void* a1) {
    static_cast<Unk_2399bf0*>(a0)->Unk_2399bf0::vf12(*static_cast<Unk_23c1b18_Context*>(a1));
}

// 0x7100ed0be0
void Unk_ed0be0(u64 a0, void* a1) {
    reinterpret_cast<Unk_2399bf0*>(a0 - 0x48)->Unk_2399bf0::vf12(
        *static_cast<Unk_23c1b18_Context*>(a1));
}

// 0x7100ed1750
void Unk_ed1750(void* a0) {
    Unk_ed1640(a0);
}

// 0x7100ed17d0
void Unk_ed17d0(u64 a0) {
    Unk_ed1640(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ed17e0
void Unk_ed17e0(u64 a0) {
    Unk_ed1640(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ed18d0
void Unk_ed18d0(u64 a0) {
    Unk_ed1640(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100ed18e0
void Unk_ed18e0(u64 a0) {
    Unk_ed1640(reinterpret_cast<void*>(a0 - 0x50));
}
