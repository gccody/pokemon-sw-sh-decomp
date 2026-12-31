// Scope: common
#include <types.h>
struct Unk_7f09c0;
struct Unk_7f2580;
u32 Unk_7f05d0(void*);
struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
u16 Unk_7f2580_getField33a(const Unk_7f2580*);

// 0x71012fa050
u32 Unk_12fa050(void* a0) {
    u32 r0 = Unk_7f05d0(a0);
    if ((r0 & 0x1f) == 2) {
        return 4;
    }
    if ((r0 & 0x3e0) == 0x40) {
        return 4;
    }
    if ((r0 & 0x7c00) == 0x800) {
        return 4;
    }
    if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(a0), 0x13) == 0x1a) {
        return 4;
    }
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a0)) == 0x21d) {
        return 4;
    }
    u16 r1 = Unk_7f2580_getField33a(static_cast<const Unk_7f2580*>(a0));
    u32 v0 = r1;
    if (!(v0 > 0x7cf)) {
        if (!(v0 > 0x3e7)) {
            return r1 > 0x1f3 ? 2 : 3;
        }
        return 1;
    }
    return 0;
}
