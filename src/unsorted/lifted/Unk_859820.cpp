// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819a10;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u16 Unk_7f0130(const Unk_7ee6b0*, u8);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
bool Unk_85b420(void*, u8, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f7990(Unk_7ee6b0*, u32, bool);

// 0x7100859820
void Unk_859820(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    if (!(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x31) & 2)) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u8 r1 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0));
    u32 v0 = r1;
    if (!r1) {
        return;
    }
    u32 v1 = 0;
    for (;;) {
        if (!Unk_7f0130(static_cast<const Unk_7ee6b0*>(r0), static_cast<u8>(v1))) {
            break;
        }
        u32 v2 = v1 + 1;
        if (v2 >= v0) {
            return;
        }
        v1 = v2;
    }
    if (Unk_Flag<0, 0xff>(v1) == 4) {
        return;
    }
    Unk_819a10_call(static_cast<const Unk_819a10*>(a0));
    Unk_850fb0_Arg l0;
    l0.field_0 = a1;
    Unk_81a5c0(static_cast<const Unk_819600_Self*>(a0), l0);
}

// 0x7100859e60
void Unk_859e60(void* a0, u8 a1, u32 a2, bool a3) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) == a1) {
        if (a3) {
            if (!Unk_85b420(a0, a1, a2)) {
                return;
            }
        } else {
            void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
            u32 v0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x13) == 0x52;
            u32 v1 = a2 > 2;
            u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xf);
            u32 v2 = a2 >> (v1 & v0);
            u32 v3 = v2 != 0 ? v2 : 1;
            if (r1 < 2 || Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xd) >
                              Unk_7f7990(static_cast<Unk_7ee6b0*>(r0), v3, false)) {
                return;
            }
        }
        Unk_819a10_call(static_cast<const Unk_819a10*>(a0));
        Unk_850fb0_Arg l0;
        l0.field_0 = a1;
        Unk_81a5c0(static_cast<const Unk_819600_Self*>(a0), l0);
    }
}
