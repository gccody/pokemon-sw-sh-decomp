// Scope: common
#include <types.h>

extern s32 Unk_237e820;
void* Unk_3045e0(int a0, u64 a1);
class Unk_2382488 {
public:
    Unk_2382488(void* a0, void* a1, u64 a2, void* a3, u32 a4);
    u8 _0[0x2c0];
};
inline void* operator new(decltype(sizeof(0)) size, s32 pool) noexcept { return Unk_3045e0(pool, size); }
// 0x710038e9a0
void* Unk_38e9a0(void*, void* a1, u64 a2, void* a3, void* a4) {
    return new (Unk_237e820) Unk_2382488(a3, a1, a2, a4, 0);
}
