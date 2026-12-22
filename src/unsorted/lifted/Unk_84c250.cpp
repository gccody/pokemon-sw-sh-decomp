// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
bool Unk_7ef2b0_call(void*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_803560(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810990(const Unk_811d90_Self*, u8, u32, bool*, const u64*, bool*);
void Unk_84c320(void*, void*, u32, void*);
void Unk_84c460(void*, void*, u32);

// 0x710084c250
void Unk_84c250(void* a0, void* a1, u32 a2) {
    if (Unk_7ef2b0_call(a1)) {
        return;
    }
    void* r0 = Unk_7fe250_getFielda8(
        static_cast<const Unk_7fe250*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    if (!Unk_803560(r0,
                    static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))))) {
        return;
    }
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u64 l1;
    u8 l2;
    u8 l0;
    Unk_810990(static_cast<const Unk_811d90_Self*>(r1),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))), a2,
               reinterpret_cast<bool*>(&l0), reinterpret_cast<const u64*>(&l1),
               reinterpret_cast<bool*>(&l2));
    if (l0 == 0) {
        return;
    }
    if (l2 != 0) {
        Unk_84c320(a0, a1, a2, &l1);
        return;
    }
    Unk_84c460(a0, a1, a2);
}
