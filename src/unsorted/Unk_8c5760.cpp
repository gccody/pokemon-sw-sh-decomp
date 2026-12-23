// Scope: common
#include <types.h>

struct Unk_7ef2b0;
u64 Unk_7ef2b0_call(void*);
void* Unk_8c20a0(void*, u32);

// 0x71008c5760
u64 Unk_8c5760(void* a0, const u32& a1) {
    return ~Unk_7ef2b0_call(Unk_8c20a0(a0, a1)) & 1;
}
