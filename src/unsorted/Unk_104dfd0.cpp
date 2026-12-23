// Scope: common
#include <types.h>
struct Unk_104dfd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_104dfd0_S1;
struct Unk_104dfd0_S0 {
    Unk_104dfd0_S1* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104dfd0_S0, field_0, 0x0);
struct Unk_104dfd0_Self {
    u64 _0[0x24];
    void* field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_104dfd0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_104dfd0_Self, field_128, 0x128);
struct Unk_104dfd0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104dfd0_S1, field_48, 0x48);

// 0x710104dfd0
void Unk_104dfd0(u64 a0) {
    Unk_104dfd0_S0* p0 = &reinterpret_cast<Unk_104dfd0_S0*>(
        reinterpret_cast<Unk_104dfd0_Self*>(a0)
            ->field_120)[reinterpret_cast<Unk_104dfd0_Self*>(a0)->field_128];
    if (p0[-1].field_0 != nullptr) {
        reinterpret_cast<Unk_104dfd0_S2*>(&p0[-1].field_0->field_48)->vf3();
        p0[-1].field_0 = nullptr;
    }
    --reinterpret_cast<Unk_104dfd0_Self*>(a0)->field_128;
}
