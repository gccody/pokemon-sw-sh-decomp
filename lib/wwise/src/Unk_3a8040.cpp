// Scope: common
#include <types.h>

struct Unk_3a8040_A { u32 field_0; };
void Unk_3a83d0(Unk_3a8040_A a0, void* a1, void* a2, f32 a3);
void Unk_3a8060(Unk_3a8040_A a0, void* a1, void* a2);

// 0x71003a8040
void Unk_3a8040(Unk_3a8040_A a0, void* a1, void* a2, f32 a3) {
    if ((a0.field_0 & 0xff9c0000) != 0) {
        Unk_3a83d0(a0, a1, a2, a3);
        return;
    }
    Unk_3a8060(a0, a1, a2);
}
