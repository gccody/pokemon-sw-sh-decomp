// Scope: common
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196b0;
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_7f7ff0(u32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
void Unk_81aab0(const Unk_819600_Self*, const Unk_8643c0_Arg&);

// 0x7100870f70
void Unk_870f70(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) == a1) {
        bool v =
            Unk_7f7ff0(0x14) != 0 && Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 1);
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, v);
        Unk_8643c0_Arg l0;
        l0.field_0 = v;
        Unk_81aab0(static_cast<const Unk_819600_Self*>(a0), l0);
    }
}
