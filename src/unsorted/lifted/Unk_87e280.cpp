// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_81a120(const Unk_819600_Self*, const Unk_857530_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);

// 0x710087e280
void Unk_87e280(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (!Unk_7f05a0(static_cast<const Unk_7ee6b0*>(
                        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))),
                    a1)) {
        return;
    }
    {
        Unk_857530_Arg l0;
        l0.field_0 = r0;
        l0.field_4 = a1;
        Unk_81a120(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    Unk_840b50_Arg l1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1.field_4), 2, static_cast<u16>(a2));
    Unk_803d60(&l1.field_4, static_cast<u8>(r0));
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l1);
}
