// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_82a9e0;
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f620(const Unk_80e920_Self*, const Unk_7ee6b0*);

// 0x710084f980
void Unk_84f980(void* a0, u64, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_80f620(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(*p2_));
}
