// Scope: common
#include <types.h>
struct Unk_7f2510;
struct Unk_7f2520;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
u16 Unk_819690_call(const Unk_819690*);
u32 Unk_7f2510_getField348(const Unk_7f2510*);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x710086db30
void Unk_86db30(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u32 r1 = Unk_7f2520_getField34c(static_cast<const Unk_7f2520*>(r0));
    if (r1 != Unk_819690_call(static_cast<const Unk_819690*>(a0))) {
        return;
    }
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x33);
    u32 r3 = Unk_7f2510_getField348(static_cast<const Unk_7f2510*>(r0));
    for (u32 i = 0; i < r3; ++i) {
        r2 *= 2;
        if (r2 > 0xa0) {
            r2 = 0xa0;
            break;
        }
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, r2);
}
