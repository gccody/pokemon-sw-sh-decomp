// Scope: common
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"
struct Unk_7efe00;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819a10;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u16 Unk_7f0130(const Unk_7ee6b0*, u8);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);

static inline u8 Find(void* r0) {
    u32 n = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0));
    for (u32 i = 0; i < n; ++i) {
        if (!Unk_7f0130(static_cast<const Unk_7ee6b0*>(r0), i)) {
            return i;
        }
    }
    return 4;
}
// 0x71008598e0
void Unk_8598e0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Find(r0) != 4) {
        Unk_819a10_call(static_cast<const Unk_819a10*>(a0));
        Unk_850fb0_Arg l0;
        l0.field_0 = a1;
        Unk_81a5c0(static_cast<const Unk_819600_Self*>(a0), l0);
    }
}
