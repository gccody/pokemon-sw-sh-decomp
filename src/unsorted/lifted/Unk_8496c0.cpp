// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e230;
struct Unk_80e920_Self;
struct Unk_82a9e0;
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void Unk_80f730(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71008496c0
bool Unk_8496c0(void* a0, void* a1) {
    if (Unk_7f05a0(static_cast<const Unk_7ee6b0*>(a1), 9)) {
        return false;
    }
    Unk_80f730(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(a1), 9);
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_80e230_call(static_cast<const Unk_80e230*>(r0), 0x582,
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    return true;
}
