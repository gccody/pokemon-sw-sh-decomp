// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_832eb0_Table;
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_832f40(const Unk_832eb0_Table*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_80c1d0(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e8e0(void*, void*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u64, u32, u32, u32);

// 0x7100841f40
void Unk_841f40(void* a0, void* a1, void* a2) {
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    bool r1 = Unk_832f40(static_cast<const Unk_832eb0_Table*>(a2), static_cast<u8>(r0));
    if (!r1 || !Unk_80c1d0(static_cast<Unk_804630_Flow*>(
                               Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                           static_cast<const Unk_7ee6b0*>(a1))) {
        Unk_80e8e0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), a1);
    }
    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r3 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    Unk_80dbd0(r2, r3, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 9, r0, 0, 0);
}
