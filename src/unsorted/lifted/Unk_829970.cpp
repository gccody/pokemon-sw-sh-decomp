// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb850;
struct Unk_82a9b0;
u8 Unk_7cb490(u8);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_7c5070(void*, u32);
bool Unk_7cce80(void*, u8, u8);

// 0x7100829970
void Unk_829970(void* a0, u32 a1) {
    u8 r0 = Unk_7cb490(static_cast<u8>(a1));
    u32 v0 = r0;
    u8 r1 = Unk_7cb850_getField174(
        static_cast<const Unk_7cb850*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    if (v0 == r1) {
        Unk_7c5070(r2, 0x69);
        return;
    }
    if (Unk_7cce80(r2, r0, r1)) {
        return;
    }
    Unk_7c5070(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x15);
    Unk_7c5070(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x6f);
}
