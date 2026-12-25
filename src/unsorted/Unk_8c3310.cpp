// Scope: common
#include <types.h>

void* Unk_8c20a0(void* a0, u32 a1);
bool Unk_7ef630(void* self);

// 0x71008c3310
u64 Unk_8c3310(void* a0, u32* a1) {
    return !Unk_7ef630(Unk_8c20a0(a0, *a1));
}
