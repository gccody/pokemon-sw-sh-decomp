// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7fe250;
struct Unk_804630_Flow;
struct Unk_82a9c0;
struct Unk_82aa10;
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7eb4b0(u16);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_80cd60(Unk_804630_Flow*, u8, u32, u8);

// 0x710083dfb0
bool Unk_83dfb0(void* a0, void* a1, void* a2, u32 a3) {
    u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0x12);
    u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0x12);
    bool r2 = Unk_7eb4b0(static_cast<u16>(r0));
    bool v0;
    if (!r2 && !Unk_7eb4b0(static_cast<u16>(r1)) &&
        !Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a1)) &&
        !Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a2)) &&
        Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)))) &&
        Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2))))) {
        void* r3 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
        v0 = !Unk_80cd60(static_cast<Unk_804630_Flow*>(r3),
                         static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2))),
                         r0, static_cast<u8>(a3));
    } else {
        v0 = true;
    }
    return v0;
}
