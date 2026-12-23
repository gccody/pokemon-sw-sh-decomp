// Scope: common
#include <types.h>

void Unk_3047c0(s32 a0, void* a1);
extern s32 Unk_2385a38;

// 0x71003ff1f0
void Unk_3ff1f0(void*, void* a1, void* a2) {
    if (a2 != a1) {
        Unk_3047c0(Unk_2385a38, a2);
    }
}
