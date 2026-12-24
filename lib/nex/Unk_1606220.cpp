// Scope: common
#include <types.h>
struct Unk_1606220_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64, u64, u64, u64, u64);
};
struct Unk_1606220_Self {
    u64 _0[0x1];
    Unk_1606220_S0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_1606220_Self, field_8, 0x8);
struct Unk_1606220_Arg1 {
    u64 _0[0x8];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1606220_Arg1, field_40, 0x40);

// 0x7101606220
void Unk_1606220(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u8 v0 = static_cast<Unk_1606220_Arg1*>(a1)->field_40;
    static_cast<Unk_1606220_Self*>(a0)->field_8[v0]->vf3(a1, a2, a3, a4, a5, a6, a7);
}
