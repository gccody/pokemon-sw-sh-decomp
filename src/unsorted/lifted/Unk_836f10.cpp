// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7fc800;
struct Unk_804630_Flow;
struct Unk_82aa10;
bool Unk_7ee800_getField273(const Unk_7ee800*);
bool Unk_7fc800_check(const Unk_7fc800*);
void* Unk_7f36f0_getField0(const Unk_7f36f0*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
bool Unk_80a180(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u32, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_837060(void*, void*, u32, u64);

// 0x7100836f10
u32 Unk_836f10(void* a0, void* a1, void* a2, u32 a3, u64 a4, u32 a5, u8 a6) {
    bool r0;
    bool r1;
    bool r2;
    u32 v0;
    u32 r3;
    r0 = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a2));
    if (a3 == 0x2a && r0) {
        return 2;
    }
    r1 = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a2));
    if (r1 && Unk_7fc800_check(static_cast<const Unk_7fc800*>(
                  Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
                      Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(a2))))))) {
        switch (a3) {
            case 0x15:
            case 0x1f:
            case 0x24:
                goto label0;
            default:
                return 3;
        }
    }
label0:;
    r2 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a2), a3);
    if (a6 != 2 && r2) {
        return 1;
    }
    if (static_cast<s32>(a3) > 5) {
        v0 = 0;
    } else {
        r3 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a2));
        if (a6 == 0) {
            v0 = r3;
        } else {
            v0 = 0;
        }
    }
    if (v0 != 0) {
        return 4;
    }
    if (Unk_80a180(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(a2), static_cast<const Unk_7ee6b0*>(a1), a3,
                   static_cast<u8>(a5))) {
        return 0;
    }
    return Unk_837060(a0, a2, a3, a4);
}
