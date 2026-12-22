// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_82a9b0;
struct Unk_82ac50;
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u32 Unk_82ac50_call(const Unk_82ac50*);

// 0x7100849f70
bool Unk_849f70(void* a0) {
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         0x4000)) {
        return false;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         0x400)) {
        return false;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         0x800)) {
        return false;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         0x1000)) {
        return false;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         0x40000)) {
        return false;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         0x80000)) {
        return false;
    }
    return Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2;
}
