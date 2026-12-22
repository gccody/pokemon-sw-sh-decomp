// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139e80;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_1205490_Self_0 {
    u8 _0[0xa8];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1205490_Self_0, field_a8, 0xa8);
struct Unk_1205490_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1205490_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1205490_Arg1_0, field_48, 0x48);
struct Unk_1205490_S0 {
    u8 _0[0x8];
};
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
bool Unk_1139e80_check(const Unk_1139e80*);

// 0x7101205490
bool Unk_1205490(void* a0, void* a1) {
    Unk_1205490_Self_0** self = static_cast<Unk_1205490_Self_0**>(a0);
    Unk_1205490_Arg1_0** p1_ = static_cast<Unk_1205490_Arg1_0**>(a1);
    Unk_1205490_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1205490_Self_0* p1 = *self;
    Unk_1205490_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    bool v0;
    if (Unk_1139e80_check(static_cast<const Unk_1139e80*>(r0))) {
        p1->field_a8 = r0;
        v0 = true;
    } else {
        v0 = false;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_1205490_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}
