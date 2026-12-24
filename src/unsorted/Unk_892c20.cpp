// Scope: common
#include <types.h>

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x7100892c20
bool Unk_892c20(void* a0, u8 a1) {
    void** self = static_cast<void**>(a0);
    u32* p0 = &reinterpret_cast<Unk_Items<u32, 0xc>*>(self)->Unk_At(a1);
    u32 v0 = *p0;
    s8 v1 = static_cast<s8*>(*self)[v0];
    if ((v1 & 0x70) != 0x20) {
        return false;
    }
    *p0 = v0 + 1;
    return v1 < 0;
}
