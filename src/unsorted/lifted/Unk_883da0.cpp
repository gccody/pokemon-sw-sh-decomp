// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_883da0_S0 {
    u64 _0[0x1];
};
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_81c100(const Unk_819600_Self*, u8, u8*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);

// 0x7100883da0
void Unk_883da0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (r0 != a1) {
        return;
    }
    Unk_883da0_S0 l0;
    u8 r1 = Unk_81c100(static_cast<const Unk_819600_Self*>(a0), a1, reinterpret_cast<u8*>(&l0));
    if (!r1) {
        return;
    }
    u32 v0 = 0;
    u32 v1 = 0;
    u32 v2 = 0;
    do {
        u8 v3 = *(reinterpret_cast<u8*>(&l0) + static_cast<u64>(v0));
        void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), v3);
        u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 9);
        u32 v4 = r3 + v1;
        u32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 0xb);
        u32 v5 = r4 + v2;
        u32 v6 = static_cast<u16>(v4);
        u32 v7 = static_cast<u16>(v5);
        u32 v8 = v0 + 1;
        v0 = v8;
        v1 = v6;
        v2 = v7;
    } while (v0 != r1);
    s32 v9 = v1 >= v2 ? 3 : 1;
    Unk_84a910_Arg l1;
    l1.field_0 = a1;
    l1.field_1 = 1;
    l1.field_2 = a1;
    l1.field_8 = v9;
    l1.field_c = 1;
    l1.field_14 = 1;
    Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l1);
}
