// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_804630_Flow;
u32 Unk_7f05d0(void*);
u32 Unk_806030(Unk_804630_Flow*, void*, void*, u8, u8, bool);
u32 Unk_7f7140_call(u32, u32);

// 0x7100805ee0
u32 Unk_805ee0(void* a0, void* a1, void* a2, u8 a3, bool a4) {
    if (a3 == 0x12) {
        return 7;
    }
    u32 r0 = Unk_7f05d0(a2);
    u32 v0 = Unk_Flag<0, 0x1f>(r0);
    u32 r1 = Unk_806030(static_cast<Unk_804630_Flow*>(a0), a1, a2, a3, static_cast<u8>(v0), a4);
    u32 v2;
    if (((r0 ^ r0 >> 5) & 0x1f) != 0 || (r0 & 0x7c00) != 0x4800) {
        u32 v1 = r0 >> 5 & 0x1f;
        if (v1 != 0x12 && v1 != v0) {
            v2 = Unk_7f7140_call(r1, Unk_806030(static_cast<Unk_804630_Flow*>(a0), a1, a2, a3,
                                                static_cast<u8>(v1), a4));
        } else {
            v2 = r1;
        }
        if ((r0 >> 0xa & 0x1f) != v1) {
            if ((r0 >> 0xa & 0x1f) != 0x12) {
                if ((r0 >> 0xa & 0x1f) != v0) {
                    return Unk_7f7140_call(v2,
                                           Unk_806030(static_cast<Unk_804630_Flow*>(a0), a1, a2, a3,
                                                      static_cast<u8>(r0 >> 0xa & 0x1f), a4));
                }
            }
        }
    } else {
        return r1;
    }
    return v2;
}
