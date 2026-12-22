// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a53a0_Self_8_10_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32, u32);
};
struct Unk_3a53a0_Self_8_10;
struct Unk_3a53a0_Self_8 {
    u8 _0[0x10];
    Unk_3a53a0_Self_8_10* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a53a0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a53a0_Self_8, field_18, 0x18);
struct Unk_3a53a0_Self_8_10 {
    u8 _0[0x38];
    Unk_3a53a0_Self_8_10_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_3a53a0_Self_8_10, field_38, 0x38);
struct Unk_NodeC {
    void c_vf1(bool, u32);
    u8 _0[0x8];
    Unk_3a53a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_NodeC, field_8, 0x8);
struct Unk_3a5ce0_Arg4 {
    u8 _0[0x4];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3a5ce0_Arg4, field_4, 0x4);

// 0x71003a53a0
void Unk_NodeC::c_vf1(bool a0, u32 a1) {
    Unk_3a53a0_Self_8* p0 = field_8;
    if (p0->field_18 == 0) {
        return;
    }
    Unk_3a53a0_Self_8_10* p1 = p0->field_10;
    Unk_3a53a0_Self_8_10* p2 = p1;
    Unk_3a53a0_Self_8* p3;
    do {
        p2->field_38->vf3(a0 & 1, a1);
        p3 = field_8;
        p2 = p2 + 1;
    } while (p2 != &p3->field_10[p3->field_18]);
}

// 0x71003a5ce0
bool Unk_3a5ce0(void*, u64 a1, u64, u64, void* a4) {
    Unk_3a5ce0_Arg4* p4_ = static_cast<Unk_3a5ce0_Arg4*>(a4);
    if (p4_->field_4 != 0) {
        return true;
    }
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4_) + 0x4) = 0x3102;
    return true;
}
