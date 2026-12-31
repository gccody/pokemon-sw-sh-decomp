// Scope: common
#include <types.h>
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u16 Unk_780d10(u32);
u16 Unk_819690_call(const Unk_819690*);
void Unk_819640_call(const Unk_819640*, u32, u32);

#include <algorithm>
// 0x710086d990
void Unk_86d990(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) == a1) {
        void* p = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
        u32 num = Unk_7eef50(static_cast<const Unk_7ee6b0*>(p), 0xd);
        u32 den = Unk_7eef50(static_cast<const Unk_7ee6b0*>(p), 0xf);
        u32 v = num * Unk_780d10(Unk_819690_call(static_cast<const Unk_819690*>(a0))) / den;
        if (v == 0) {
            v = 1;
        }
        Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, v);
    }
}
