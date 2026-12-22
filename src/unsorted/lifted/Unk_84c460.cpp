// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_82a9e0;
bool Unk_7ef2b0_call(void*);
void Unk_84c570(void*, void*, u32);
void Unk_84c9f0(void*, void*);
void Unk_84c730(void*, void*);
void Unk_84c650(void*, void*);
void Unk_84c920(void*, void*);
void Unk_84cc20(void*, void*);
void Unk_84cdd0(void*, void*);
void Unk_84cd00(void*, void*);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710084c460
void Unk_84c460(void* a0, void* a1, u32 a2) {
    if (Unk_7ef2b0_call(a1)) {
        return;
    }
    Unk_84c570(a0, a1, a2);
    switch (a2) {
        default:
            return;
        case 8:
            Unk_84c9f0(a0, a1);
            return;
        case 0x12:
            Unk_84c730(a0, a1);
            return;
        case 0x14:
            Unk_84c650(a0, a1);
            return;
        case 0x15:
            Unk_84c920(a0, a1);
            return;
        case 0x24:
            Unk_84cc20(a0, a1);
            return;
        case 0x2b:
            Unk_84cdd0(a0, a1);
            return;
        case 0x17:
            Unk_84cd00(a0, a1);
            return;
    }
}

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
