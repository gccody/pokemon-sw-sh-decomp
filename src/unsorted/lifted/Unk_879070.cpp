// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_819600;
struct Unk_819600_Self;
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);

// 0x7100879070
bool Unk_879070(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 5);
    bool v4;
    if (r0 != 0) {
        u32 v0 = 0;
        bool v1 = false;
        do {
            u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), v0 + 6);
            bool v2;
            if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(Unk_8196d0(
                               static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1))),
                           a2)) {
                Unk_84a910_Arg l0;
                l0.field_0 = a1;
                l0.field_1 = 1 != 0;
                l0.field_2 = r1;
                l0.field_8 = 2;
                l0.field_c = 1 != 0;
                l0.field_16 = 1;
                l0.field_17 = 1;
                v2 = (v1 | Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0)) != 0;
            } else {
                v2 = v1;
            }
            u32 v3 = v0 + 1;
            v0 = v3;
            v1 = v2;
        } while (r0 != v0);
        v4 = v1;
    } else {
        v4 = false;
    }
    return v4;
}
