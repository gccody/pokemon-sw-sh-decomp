// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae540;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_852ff0_Arg;
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811d40(const Unk_811d90_Self*);

// 0x7100852ff0
void Unk_852ff0(Unk_23ae540* a0, Unk_23acc98_Result&, const Unk_852ff0_Arg&) {
    Unk_811d40(static_cast<const Unk_811d90_Self*>(
        Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))));
}
