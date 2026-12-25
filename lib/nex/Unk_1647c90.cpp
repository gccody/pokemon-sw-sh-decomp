// Scope: common
#include <types.h>

void Unk_163f8a0(void* self, void* call);
bool Unk_163e5d0(void* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u32 a6, u64 a7, u64 a8, u64 a9, u64 a10);

// 0x7101647c90
bool Unk_1647c90(void* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, u64 a6, u64 a7, u64 a8) {
    Unk_163f8a0(self, reinterpret_cast<void*>(a1));
    return Unk_163e5d0(self, a1, 0, a2, a3, a4, a5, 0, a7, a8, a6);
}
