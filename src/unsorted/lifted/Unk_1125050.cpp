// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139e80;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_1125050_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1125050_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1125050_Arg1_0, field_48, 0x48);
struct Unk_1125050_S0 {
    u64 _0[0x1];
};
bool Unk_1139e80_check(const Unk_1139e80*);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);

// 0x7101125050
bool Unk_1125050(void* a0, void* a1) {
    u8** self = static_cast<u8**>(a0);
    Unk_1125050_Arg1_0** p1_ = static_cast<Unk_1125050_Arg1_0**>(a1);
    Unk_1125050_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1125050_S0 l0;
    bool r0 = Unk_1139e80_check(static_cast<const Unk_1139e80*>(
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0))));
    **self |= r0;
    u8* p1 = *self;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_1125050_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
