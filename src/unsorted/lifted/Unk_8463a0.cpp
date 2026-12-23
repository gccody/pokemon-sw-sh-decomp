// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_80e190;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
u8 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e190_call(const Unk_80e190*, u32);
void Unk_7c5070(void*, u32);
void Unk_8110b0(const Unk_811d90_Self*, u8);
void Unk_80e1f0(void*, void*, u16);

// 0x71008463a0
void Unk_8463a0(void* a0, void* a1) {
    u32 v0 = Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    u8 r0 = Unk_7cb850_getField174(
        static_cast<const Unk_7cb850*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    if (v0 == r0) {
        Unk_80e190_call(static_cast<const Unk_80e190*>(r1), 0x57);
        Unk_7c5070(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x6b);
        Unk_8110b0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   1);
        return;
    }
    Unk_80e1f0(r1, a1, 0x4a0);
}
