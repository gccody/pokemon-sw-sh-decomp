// Scope: common
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
u32 Unk_81a350(const Unk_819600_Self*, u8);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_7f7db0(u8);
bool Unk_7f7dd0(u8);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x71008822f0
void Unk_8822f0(void* a0, u32 a1, u8 a2) {
    u32 r0 = Unk_81a350(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x3e);
    if (Unk_7f7db0(r0))
        r1 = 1;
    if (Unk_7f7dd0(r0))
        r1 = 2;
    if ((u8)r1 != a2) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != static_cast<u8>(a1)) {
        return;
    }
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    Unk_82ec20_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r3), 0x10, true);
    l0.field_6 = 1;
    Unk_819b00(static_cast<const Unk_819600_Self*>(a0), l0);
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x48, 1);
}
