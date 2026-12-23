// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_82a9e0;
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710084cf30
void Unk_84cf30(u64 a0, u64 a1, u32 a2) {
    switch (a2) {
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
        default:
            return;
        case 9:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x44);
            return;
        case 0xa:
            Unk_80f370(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       reinterpret_cast<const Unk_7ee6b0*>(a1), 0x43);
            return;
    }
}
