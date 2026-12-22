// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
};
struct Unk_33cd60_Self {
    u8 _0[0x94];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_33cd60_Self, field_94, 0x94);
struct Unk_33cd60_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_33cd60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33cd60_Arg1, field_8, 0x8);
struct Unk_237eb18 {
    virtual ~Unk_237eb18();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    Unk_237eb18();
    u8 _8[0x30];
};
struct Unk_237ea98 : Unk_237eb18 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_237ea98();
    Unk_237ea98();
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_237ea98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237ea98, field_40, 0x40);
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
extern void* Unk_24bbbc0;

// 0x710033cd60
void Unk_33cd60(u64 a0, void* a1) {
    Unk_33cd60_Arg1* p1_ = static_cast<Unk_33cd60_Arg1*>(a1);
    Unk_336100_Result* r0 = Unk_336100(static_cast<Unk_3358b0_T*>(Unk_24bbbc0), 0x35, 0x14);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x4) = p1_->field_0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xc) = p1_->field_8;
    __atomic_fetch_sub(&reinterpret_cast<Unk_33cd60_Self*>(a0)->field_94, 1, __ATOMIC_ACQ_REL);
}

// 0x710033d2f0
Unk_237ea98::Unk_237ea98() : Unk_237eb18() {
    field_38 = 0;
    field_40 = 0;
}
