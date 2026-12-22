// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_abfcf0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abfcf0_Arg2 {
    u8 _0[0x2a0];
    u32 field_2a0;
    u8 _2a4[0x30];
    u32 field_2d4;
    u32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_abfcf0_Arg2, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_abfcf0_Arg2, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_abfcf0_Arg2, field_2d8, 0x2d8);
struct Unk_abfcf0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abfcf0_Arg1_0, field_48, 0x48);
bool Unk_abfdc0(void*, void*, void*);
u32 Unk_8dfba0(u64, u32);

// 0x7100abfcf0
bool Unk_abfcf0(void* a0, void* a1, void* a2) {
    Unk_abfcf0_Arg1_0** p1_ = static_cast<Unk_abfcf0_Arg1_0**>(a1);
    Unk_abfcf0_Arg2* p2_ = static_cast<Unk_abfcf0_Arg2*>(a2);
    Unk_abfcf0_Arg1_0* p0 = *p1_;
    Unk_abfcf0_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abfcf0_Arg1_0_48*>(&p0->field_48)->vf2();
        bool r0 = Unk_abfdc0(a0, &l0, p2_);
        reinterpret_cast<Unk_abfcf0_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        if (r0) {
            p2_->field_2a0 = Unk_8dfba0(reinterpret_cast<u64>(*p1_), 0x10);
            p2_->field_2d8 = Unk_8dfba0(reinterpret_cast<u64>(*p1_), 0x11);
            p2_->field_2d4 = 0x3b;
            return true;
        }
    } else {
        if (Unk_abfdc0(a0, &l0, p2_)) {
            p2_->field_2a0 = Unk_8dfba0(reinterpret_cast<u64>(*p1_), 0x10);
            p2_->field_2d8 = Unk_8dfba0(reinterpret_cast<u64>(*p1_), 0x11);
            p2_->field_2d4 = 0x3b;
            return true;
        }
    }
    return false;
}
