// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_7fe280;
struct Unk_82a9b0;
struct Unk_82a9c0;
void* Unk_7fe280_getField108(const Unk_7fe280*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_7fe870(void*, void*, void*, void*, u32);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
void Unk_7c5070(void*, u32);

// 0x7100841ff0
void Unk_841ff0(void* a0, void* a1, void* a2) {
    void* r0 = Unk_7fe280_getField108(
        static_cast<const Unk_7fe280*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    Unk_7fe870(r0, Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), a1, a2, 0);
    u32 v0 = Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    if (v0 != Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
                  Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))) {
        return;
    }
    Unk_7c5070(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x68);
}
