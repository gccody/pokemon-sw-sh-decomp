// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_12ae680_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ae680_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x71012ae680
void Unk_12ae680(u64 a0, u32 a1) {
    void* p0 = reinterpret_cast<Unk_12ae680_Self*>(a0)->field_100;
    u64 l0;
    switch (a1) {
        case 0:
            l0 = 0xf81e7bf3cb040083;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            l0 = 0x52efb4342c059e3d;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            return;
        case 1:
            l0 = 0xf81e7cf3cb040236;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            break;
        case 2:
            l0 = 0xf81e7df3cb0403e9;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            break;
        case 3:
            l0 = 0x58380bef0218fb26;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            return;
        case 4:
            l0 = 0x58380aef0218f973;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            return;
        default:
            return;
    }
    l0 = 0x52efb1342c059924;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}
