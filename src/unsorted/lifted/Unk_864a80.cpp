// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b1460;
struct Unk_82aa50;
struct Unk_864a80_Arg;
void* Unk_82aa50_getField48(const Unk_82aa50*);
bool Unk_82d3f0(void*, u32);

// 0x7100864a80
void Unk_864a80(Unk_23b1460* a0, Unk_23acc98_Result& a1, const Unk_864a80_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_82d3f0(Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0)),
                    *reinterpret_cast<u32*>(const_cast<Unk_864a80_Arg*>(&a2)))) {
        return;
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
