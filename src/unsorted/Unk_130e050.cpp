// Scope: common
#include <types.h>
struct Unk_1310150;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
void Unk_1310150_getField60Ptr(Unk_1310150*);
extern const u64 Unk_1f336b0[] __attribute__((visibility("hidden")));

// 0x710130e050
void Unk_130e050(u64 a0, u32 a1, u32 a2) {
    u32 v0 = a2 - 2;
    s64 v1 = 0;
    if (v0 <= 7) {
        v1 = Unk_1f336b0[static_cast<s32>(v0)];
    }
    Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(reinterpret_cast<void**>(
        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x20>*>(reinterpret_cast<void*>(a0)) + v1) +
        0x1c0)[static_cast<s32>(a1)]));
}
