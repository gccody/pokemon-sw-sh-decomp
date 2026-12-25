// Scope: common
#include <types.h>
namespace pead { struct CriticalSection; }
namespace pead { struct ExpHeap; }
namespace pead { struct Unk_1716c20_block; }
struct pead::ExpHeap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    void Unk_1716c20(pead::Unk_1716c20_block*);
    u8 _8[0x88];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_90, 0x90);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_d0, 0xd0);
struct Unk_1718070_S0 {
    u8 _0[0x12];
    u16 field_12;
    u8 _14[0x4];
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1718070_S0, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1718070_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1718070_S0, field_20, 0x20);
struct Unk_1718070_S1 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1718070_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1718070_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1718070_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1718070_S1, field_18, 0x18);
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
};
struct Unk_1718070_Arg1;

// 0x7101718070
u64 Unk_1718070(void* a0, void* a1, u64 a2) {
    Unk_1718070_Arg1* p1_ = static_cast<Unk_1718070_Arg1*>(a1);
    if (!static_cast<pead::ExpHeap*>(a0)->vf17()) {
        return 0;
    }
    pead::CriticalSection* p0;
    if (!(static_cast<pead::ExpHeap*>(a0)->field_d0 & 1)) {
        p0 = nullptr;
    } else {
        reinterpret_cast<pead::CriticalSection*>(static_cast<pead::ExpHeap*>(a0)->field_90)->Unk_17215f0();
        p0 = reinterpret_cast<pead::CriticalSection*>(static_cast<pead::ExpHeap*>(a0)->field_90);
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) - 0x8);
    Unk_1718070_S0* p1 = v0 & 1 ? reinterpret_cast<Unk_1718070_S0*>(v0 - 1) : reinterpret_cast<Unk_1718070_S0*>(reinterpret_cast<u8*>(p1_) - 0x20);
    u64 v1 = a2 + 7 & -8;
    u64 v2 = p1->field_18;
    u64 v4;
    if (v2 < v1) {
        v4 = 0;
    } else {
        if (v2 == v1) {
            v4 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) + static_cast<u64>(p1->field_12)) + 0x20;
        } else if ((v2 - v1) <= 0x1f) {
            v4 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) + static_cast<u64>(p1->field_12)) + 0x20;
        } else {
            p1->field_18 = v1;
            Unk_1718070_S1* p2 = reinterpret_cast<Unk_1718070_S1*>(p1->field_20 + v1 + static_cast<u64>(p1->field_12));
            p2->field_0 = 0;
            p2->field_8 = 0;
            p2->field_10 = 0;
            p2->field_18 = (v2 - v1) - 0x20;
            static_cast<pead::ExpHeap*>(a0)->Unk_1716c20(reinterpret_cast<pead::Unk_1716c20_block*>(p2));
            v4 = reinterpret_cast<u64>(p1->field_20 + static_cast<u64>(p1->field_12));
        }
    }
    if (p0 == nullptr) {
        return v4;
    }
    p0->Unk_1721600();
    return v4;
}
