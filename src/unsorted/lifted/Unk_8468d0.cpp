// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82ac70;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7cb490(u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
bool Unk_7cce80(void*, u8, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80de70(void*, u16, u32, u32, void*);
u32 Unk_82ac70_call(const Unk_82ac70*);

// 0x71008468d0
void Unk_8468d0(void* a0, void* a1) {
    u32 r0 = Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    u32 r1 = Unk_7cb850_getField174(
        static_cast<const Unk_7cb850*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (Unk_7cce80(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), static_cast<u8>(r0),
                   static_cast<u8>(r1))) {
        Unk_80de70(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 0x56, 0, 0, nullptr);
        return;
    }
    if (Unk_82ac70_call(static_cast<const Unk_82ac70*>(a0)) != 0) {
        return;
    }
    u32 l0;
    l0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_80de70(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 0x59, 0, 1, &l0);
}
