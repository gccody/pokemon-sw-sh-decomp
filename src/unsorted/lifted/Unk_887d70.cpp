// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_819600;
struct Unk_819600_Self;
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_81be40(const Unk_819600_Self*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_82d990_call(u32);
bool Unk_7eb230(u16);
u32 Unk_7f7ff0(u32);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
u64 Unk_7f87c0(u8, u8, u16);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);

// 0x7100887d70
void Unk_887d70(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_81be40(static_cast<const Unk_819600_Self*>(a0))) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 0xd)) {
        return;
    }
    if (Unk_82d990_call(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12))) {
        return;
    }
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x14);
    if (r2 == 0) {
        return;
    }
    if (r2 == 0xa5) {
        return;
    }
    if (Unk_7eb230(static_cast<u16>(r2))) {
        return;
    }
    if (Unk_7f7ff0(0x1e) == 0) {
        return;
    }
    u8 v0 = Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r1), 1) ? 5 : 4;
    Unk_836520_Arg l0;
    l0.field_0 = a1;
    l0.field_4 = 0xd;
    u64 r3 = Unk_7f87c0(a1, v0, static_cast<u16>(r2));
    l0.field_1 = r0;
    l0.field_8 = r3;
    l0.field_12 = 1;
    Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l0);
}
