// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_82a9b0;
void* Unk_82aae0(const Unk_23acc98*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7cb490(u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
bool Unk_7cce80(void*, u8, u8);
void Unk_7cb220(void*, void*);

// 0x7100848890
void Unk_848890(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), *p1_);
    u32 r1 = Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    u32 r2 = Unk_7cb850_getField174(
        static_cast<const Unk_7cb850*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (Unk_7cce80(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), static_cast<u8>(r1),
                   static_cast<u8>(r2))) {
        return;
    }
    Unk_7cb220(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), r0);
}
