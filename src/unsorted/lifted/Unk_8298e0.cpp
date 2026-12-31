// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_82a9b0;
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb490(u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
s32 Unk_829ba0(void*);
void Unk_7cbdf0(const Unk_7c2d80_Main*, const Unk_7ee6b0*, bool);

// 0x71008298e0
void Unk_8298e0(void* a0, void* a1) {
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u8 r1 = Unk_7cb490(static_cast<u8>(r0));
    u32 v0 = r1;
    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u8 r3 = Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(r2));
    if (v0 != r3) {
        return;
    }
    u32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0x11);
    s32 r5 = Unk_829ba0(a0);
    u32 v1 = static_cast<s32>(r4 + 0x1e) <= r5;
    void* r6 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_7cbdf0(static_cast<const Unk_7c2d80_Main*>(r6), static_cast<const Unk_7ee6b0*>(a1),
               v1 != 0);
}
