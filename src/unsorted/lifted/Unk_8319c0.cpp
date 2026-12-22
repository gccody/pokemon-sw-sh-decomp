// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_813130;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71008319c0
void Unk_8319c0(void* a0, void* a1) {
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a1));
    void* r1;
    void* r2;
    void* r3;
    for (;;) {
        void* r0 = Unk_813140(static_cast<Unk_813130*>(a1));
        r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
        r2 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
        r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        if (r0 == nullptr) {
            break;
        }
        Unk_80dbd0(r1, r2, r3, 2, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0)), 0, 0);
    }
    Unk_80dbd0(r1, r2, r3, 5, 0x1f, 0, 0);
}
