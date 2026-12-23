// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e230;
struct Unk_8130b0;
struct Unk_813130;
struct Unk_82a9e0;
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
bool Unk_841270(void*, void*, void*, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8130b0_remove(Unk_8130b0*, void*);

// 0x71008411b0
void Unk_8411b0(void* a0, void* a1, void* a2, void* a3) {
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a3));
    void* r0 = Unk_813140(static_cast<Unk_813130*>(a3));
    if (r0 == nullptr) {
        return;
    }
    void* p0 = r0;
    do {
        if (Unk_841270(a0, a1, p0, a2)) {
            void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_80e230_call(static_cast<const Unk_80e230*>(r1), 0x120,
                            Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0)));
            Unk_8130b0_remove(static_cast<Unk_8130b0*>(a3), p0);
        }
        void* r2 = Unk_813140(static_cast<Unk_813130*>(a3));
        p0 = r2;
    } while (p0 != nullptr);
}
