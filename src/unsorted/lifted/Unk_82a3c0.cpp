// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caf60;
struct Unk_7ee6b0;
struct Unk_7fe1e0;
struct Unk_8003c0;
struct Unk_80e920_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
u8 Unk_8003c0_getField11(const Unk_8003c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7caf60_get(const Unk_7caf60*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_80f0a0(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
bool Unk_80efb0(const Unk_80e920_Self*, u32);

// 0x710082a3c0
bool Unk_82a3c0(void* a0, u32 a1, void* a2) {
    if (a1 == 8 && Unk_8003c0_getField11(static_cast<const Unk_8003c0*>(
                       Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
                           Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))))) ==
                       Unk_7caf60_get(static_cast<const Unk_7caf60*>(
                           Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))) {
        return false;
    }
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    if (a2 != nullptr) {
        return Unk_80f0a0(static_cast<const Unk_80e920_Self*>(r0),
                          static_cast<const Unk_7ee6b0*>(a2), a1);
    }
    return Unk_80efb0(static_cast<const Unk_80e920_Self*>(r0), a1);
}
