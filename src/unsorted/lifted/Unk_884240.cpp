// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_819600_Self;
u16 Unk_7f05d0(void*);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u32 Unk_7efef0(void*, u8);
u32 Unk_780da0(u32);
bool Unk_780ec0(u32);
u32 Unk_81b7a0(const Unk_819600_Self*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_780d40(u32);
s32 Unk_7f7150(u32, u16);

// 0x7100884240
bool Unk_884240(void* a0, void* a1, void* a2) {
    u16 r0 = Unk_7f05d0(a1);
    u8 r1 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(a2));
    if (static_cast<bool>(r1)) {
        u8 v0 = 0;
        for (;;) {
            u32 r2 = Unk_7efef0(a2, v0);
            if (Unk_780da0(r2) == 9) {
                return true;
            }
            if (Unk_780ec0(r2)) {
                u32 v1;
                if (r2 == 0xed) {
                    v1 = Unk_81b7a0(static_cast<const Unk_819600_Self*>(a0),
                                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
                } else {
                    v1 = Unk_780d40(r2);
                }
                if (Unk_7f7150(v1, r0) > 7) {
                    return true;
                }
            }
            u8 v2 = v0 + 1;
            if (v2 >= r1) {
                break;
            }
            v0 = v2;
            continue;
        }
    }
    return false;
}
