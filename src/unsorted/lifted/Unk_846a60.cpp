// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23addd8;
struct Unk_7ee6b0;
struct Unk_82aa10;
struct Unk_846a60_Arg;
bool Unk_7f0670(const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_806cf0(void*, void*);

// 0x7100846a60
void Unk_846a60(Unk_23addd8* a0, Unk_23acc98_Result& a1, const Unk_846a60_Arg& a2) {
    bool v0;
    if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(
                       *reinterpret_cast<void**>(const_cast<Unk_846a60_Arg*>(&a2))),
                   7)) {
        v0 = true;
    } else {
        bool r0 = Unk_806cf0(Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0)),
                             *reinterpret_cast<void**>(const_cast<Unk_846a60_Arg*>(&a2)));
        v0 = r0;
    }
    *reinterpret_cast<bool*>(&a1) = v0;
}
