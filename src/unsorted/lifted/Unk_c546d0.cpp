// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_c546d0_Self_a008;
struct Unk_c546d0_Self_a118;
struct Unk_c546d0_Self {
    u64 _0[0x1400];
    u8 field_a000[0x8];
    Unk_c546d0_Self_a008* field_a008;
    u8 _a010[0x100];
    u8 field_a110[0x8];
    Unk_c546d0_Self_a118* field_a118;
};
PKMN_OFFSET_ASSERT(Unk_c546d0_Self, field_a000, 0xa000);
PKMN_OFFSET_ASSERT(Unk_c546d0_Self, field_a008, 0xa008);
PKMN_OFFSET_ASSERT(Unk_c546d0_Self, field_a110, 0xa110);
PKMN_OFFSET_ASSERT(Unk_c546d0_Self, field_a118, 0xa118);
struct Unk_c546d0_Self_a118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c546d0_Self_a008_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c546d0_Self_a118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c546d0_Self_a118, field_48, 0x48);
struct Unk_c546d0_Self_a008 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c546d0_Self_a008, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100c546d0
void Unk_c546d0(u64 a0) {
    Unk_c546d0_Self_a118* p0 = reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a118;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0),
                   reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a110);
        Unk_c546d0_Self_a118* p1 = reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a118;
        reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a118 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c546d0_Self_a118_48*>(&p1->field_48)->vf3();
        }
    } else {
        reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a118 = nullptr;
    }
    Unk_c546d0_Self_a008* p2 = reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a008;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2),
                   reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a000);
        Unk_c546d0_Self_a008* p3 = reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a008;
        reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a008 = nullptr;
        if (p3 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_c546d0_Self_a008_48*>(&p3->field_48)->vf3();
        return;
    }
    reinterpret_cast<Unk_c546d0_Self*>(a0)->field_a008 = nullptr;
}
