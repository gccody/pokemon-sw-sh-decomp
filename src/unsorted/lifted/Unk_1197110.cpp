// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
u64 Unk_1162eb0(Unk_241b640*);
bool Unk_bf0730(u64);
void Unk_11361b0(u64, u64, u32);

// 0x7101197110
u64 Unk_1197110(Unk_241b640* a0) {
    u64 r0 = Unk_1162eb0(a0);
    return Unk_bf0730(r0 + 0x50) ? r0 : 0;
}

// 0x71011973d0
void Unk_11973d0(void* a0, u64 a1, u32 a2) {
    u64 r0 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    Unk_11361b0(Unk_bf0730(r0 + 0x50) ? r0 : 0, a1, a2);
}
