// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a3a80;
struct Unk_6be8b0_Target;
struct Unk_6be8b0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6be8b0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6be8b0_Arg1_0, field_48, 0x48);
struct Unk_2778c08_Type {
    void Unk_6bee70(u8);
};
void Unk_6be940(void*, void*, u8, u32);

// 0x71006be8b0
void Unk_6be8b0(Unk_23a3a80* a0, const Unk_6be8b0_Target& a1, bool a2) {
    Unk_6be8b0_Arg1_0* p0 =
        *reinterpret_cast<Unk_6be8b0_Arg1_0**>(const_cast<Unk_6be8b0_Target*>(&a1));
    Unk_6be8b0_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6be8b0_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_6be940(a0, &l0, 0, a2 & 1);
        reinterpret_cast<Unk_6be8b0_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return;
    }
    Unk_6be940(a0, &l0, 0, a2 & 1);
}

// 0x71006bee70
void Unk_2778c08_Type::Unk_6bee70(u8 a0) {
    reinterpret_cast<u8*>(this)[0x480f0] = a0;
}
