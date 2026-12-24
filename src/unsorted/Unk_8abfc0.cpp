// Scope: common
#include <types.h>
struct Unk_8abfc0_S0 {
    u32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_8abfc0_S0, field_0, 0x0);
struct Unk_8abfc0_S1 {
    u8 _0[0xe];
    u8 field_e;
    u8 _f[0x5];
};
PKMN_OFFSET_ASSERT(Unk_8abfc0_S1, field_e, 0xe);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71008abfc0
bool Unk_8abfc0(void* a0, u8 a1) {
    if (!(a1 > 5)) {
        u64 v0 = a1;
        if (reinterpret_cast<Unk_Items<Unk_8abfc0_S0, 0x64>*>(a0)->Unk_At(v0).field_0 != 0) {
            return reinterpret_cast<Unk_Items<Unk_8abfc0_S1, 0x64>*>(a0)->Unk_At(v0).field_e != 0;
        }
        return false;
    }
    return false;
}
