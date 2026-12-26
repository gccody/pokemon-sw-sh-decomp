// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11361a0;
struct Unk_1137070;
struct Unk_1139710;
struct Unk_113a1a0;
struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_11fb220_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11fb220_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11fb220_Local40, field_8, 0x8);
struct Unk_11fb220_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fb220_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fb220_Arg1_0, field_48, 0x48);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
u32 Unk_113a1a0_getField508(const Unk_113a1a0*);
void Unk_116c300(void*);
void* Unk_11361a0_getField370Ptr(Unk_11361a0*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_11383d0(void*, u32);
bool Unk_1136450(void*);
bool Unk_1139710_check(const Unk_1139710*);
void Unk_1137070_call(Unk_1137070*);

// 0x71011fb220
bool Unk_11fb220(void* a0, void* a1) {
    u8** self = static_cast<u8**>(a0);
    Unk_11fb220_Arg1_0** p1_ = static_cast<Unk_11fb220_Arg1_0**>(a1);
    Unk_11fb220_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_11fb220_Local40 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    if (Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(r0)) == 3) {
        u8* p1 = *self;
        if (*p1 != 0) {
            Unk_116c300(Unk_11361a0_getField370Ptr(static_cast<Unk_11361a0*>(r0)));
            l0.field_0 = 0x12835107bdaf3e07;
            l0.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r0),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 2);
            Unk_11383d0(r0, 1);
        } else {
            *p1 = 1;
        }
    }
    bool r1 = Unk_1136450(r0);
    if (r1 && !Unk_1139710_check(static_cast<const Unk_1139710*>(r0))) {
        Unk_1137070_call(static_cast<Unk_1137070*>(r0));
    }
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_11fb220_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
