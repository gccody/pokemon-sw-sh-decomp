// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_82a9e0;
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x71008368a0
void Unk_8368a0(u64 a0, u64 a1, u32 a2) {
    switch (a2) {
        case 1:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x2e);
            return;
        default:
            return;
        case 2:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x2a);
            return;
        case 3:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x2d);
            return;
        case 4:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x2c);
            return;
        case 5:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x2b);
            return;
        case 6:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x2f);
            return;
        case 7:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x30);
            return;
    }
}
