// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae4a0;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_8524e0_Arg;
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_811320(const Unk_811d90_Self*, u8);

// 0x71008524e0
void Unk_8524e0(Unk_23ae4a0* a0, Unk_23acc98_Result& a1, const Unk_8524e0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(a0, *reinterpret_cast<u8*>(const_cast<Unk_8524e0_Arg*>(&a2)));
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    void* r1 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
    *reinterpret_cast<bool*>(&a1) =
        Unk_811320(static_cast<const Unk_811d90_Self*>(r1),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
}
