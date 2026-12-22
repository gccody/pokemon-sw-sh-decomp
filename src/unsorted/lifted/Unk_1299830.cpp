// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1298270_Jobs {
    u8 Unk_129ecd0(s32, s32);
};
u8 Unk_768f00(void*);
u8 Unk_768fa0(void*);

// 0x7101299830
bool Unk_1299830(void* a0, u32 a1, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    u32 v0 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ecd0(a1, 0);
    u32 v1 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ecd0(a1, 1);
    u32 v2 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ecd0(a1, 2);
    u32 v3 = Unk_768f00(*p2_);
    u32 v4 = Unk_768fa0(*p2_);
    s32 v5 = v3 == v0 | v3 == v1;
    return (v3 == v2 | v5 | (v4 == v0 | v4 == v1 | v4 == v2)) != 0;
}
