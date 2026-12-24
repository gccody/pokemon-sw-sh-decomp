// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d90;
void* Unk_aac6c0(void*, u32, u32, u32);
bool Unk_aae0a0(void*, void*, u32);
void* Unk_762d90_call(const Unk_762d90*, u16);
void Unk_aae190(void*, u32, u32, u32);

// 0x7100aae290
bool Unk_aae290(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    void* r0 = Unk_aac6c0(a0, a1, a2, a3);
    if (r0 == nullptr) {
        return false;
    }
    bool r1 = Unk_aae0a0(Unk_762d90_call(static_cast<const Unk_762d90*>(r0), a4), r0, a4);
    Unk_aae190(a0, a1, a2, a3);
    u32 v0 = r1;
    return v0 != 0;
}
