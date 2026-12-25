// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_803d20;
struct Unk_819600_Self;
struct Unk_819690;
u8 Unk_859c10(void*, u8, bool);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u16 Unk_819690_call(const Unk_819690*);
u32 Unk_7efef0(void*, u8);
void Unk_819c00(const Unk_819600_Self*, const Unk_84a7a0_Arg&);

// 0x7100859b00
bool Unk_859b00(void* a0, u16 a1, bool a2, bool a3) {
    u8 r0 = Unk_859c10(a0, static_cast<u8>(a1), a3);
    if (r0 == 4) {
        return false;
    }
    u8 v0 = a2 ? 0x14 : 0xa;
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    Unk_84a7a0_Arg l0;
    l0.field_2 = v0;
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_3 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_8), 2, 0x4d4);
    Unk_803d60(&l0.field_8, static_cast<u8>(a1));
    Unk_803d60(&l0.field_8, Unk_819690_call(static_cast<const Unk_819690*>(a0)));
    Unk_803d60(&l0.field_8, Unk_7efef0(r1, r0));
    Unk_819c00(static_cast<const Unk_819600_Self*>(a0), l0);
    return true;
}
