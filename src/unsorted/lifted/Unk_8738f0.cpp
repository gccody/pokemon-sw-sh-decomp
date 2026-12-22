// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_81bf20;
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_8198c0(const Unk_819600_Self*, u8);
u32 Unk_81bf20_call(const Unk_81bf20*, u32, u32);
u16 Unk_819690_call(const Unk_819690*);
bool Unk_81a400(const Unk_819600_Self*, const Unk_857340_Arg&);

// 0x71008738f0
void Unk_8738f0(void* a0, u8 a1, u8 a2) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 1)) {
        return;
    }
    u32 r0 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), a1);
    Unk_857340_Arg l0;
    u32 v0;
    if (a2 == 5) {
        u32 r1 = Unk_81bf20_call(static_cast<const Unk_81bf20*>(a0), r0, 0);
        Unk_819640_call(static_cast<const Unk_819640*>(a0), 0xd, static_cast<u8>(r1));
        v0 = r1;
        l0.field_c = false;
        l0.field_4 = 3;
        l0.field_0 = a1;
        l0.field_1 = v0;
        l0.field_8 = 0x20000 | Unk_819690_call(static_cast<const Unk_819690*>(a0));
        if (!Unk_81a400(static_cast<const Unk_819600_Self*>(a0), l0)) {
            return;
        }
        Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
        return;
    }
    v0 = a2;
    l0.field_c = false;
    l0.field_4 = 3;
    l0.field_0 = a1;
    l0.field_1 = v0;
    l0.field_8 = 0x20000 | Unk_819690_call(static_cast<const Unk_819690*>(a0));
    if (!Unk_81a400(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}
