// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_ca7390_Local40_;
struct Unk_5cfad0_Literal {
    Unk_ca7390_Local40_ Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_ca7390_Local40_ {
    u64 _0[0x4];
};
struct Unk_ca7390_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f64 vf3();
};
struct Unk_ca7390_Local40_18;
struct Unk_ca7390_Local40 {
    u64 _0[0x3];
    Unk_ca7390_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ca7390_Local40, field_18, 0x18);
struct Unk_ca7390_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca7390_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
f64 Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100ca7390
f64 Unk_ca7390(u64, bool a1) {
    void* p0 = Unk_24ba4f0->field_108;
    Unk_ca7390_Local40 l4;
    if (a1) {
        Unk_5cfad0_Literal l0;
        l0.field_0 = 0x21617f453b3afcfb;
        l0.field_8 = "Set_State_On";
        l0.field_10 = 0xc;
        Unk_ca7390_Local40_ l1 = (&l0)->Unk_5cfad0();
    } else {
        Unk_5cfad0_Literal l2;
        l2.field_0 = 0xf38cafa3a524257f;
        l2.field_8 = "Set_State_Off";
        l2.field_10 = 0xd;
        Unk_ca7390_Local40_ l3 = (&l2)->Unk_5cfad0();
    }
    f64 r0 = Unk_794330(static_cast<Unk_23a8100_Self*>(p0), reinterpret_cast<const void*>(&l4));
    Unk_ca7390_Local40_18* p1 = l4.field_18;
    if (p1 != nullptr) {
        f64 r1 = reinterpret_cast<Unk_ca7390_Local40_18_48*>(&p1->field_48)->vf3();
        l4.field_18 = nullptr;
        return r1;
    }
    return r0;
}
