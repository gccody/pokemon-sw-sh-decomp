// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1db8;

struct Unk_239a418;
struct Unk_1133b10_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_1133b10_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_1133b10_Local28_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1133b10_Local28_0* field_0;
};
using Unk_1133b10_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_1133b10_Local28, field_0, 0x0);
struct Unk_1133b10_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1133b10_Self_0_48;
struct Unk_1133b10_Self_0 {
    u64 _0[0x1];
    u8 field_8[0x40];
    Unk_1133b10_Self_0_48* field_48;
    u8 _50[0x100];
    u8 field_150[0x8];
    Unk_1133b10_Local28_0* field_158;
    u64 field_160;
    u8 _168[0x78];
    u64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0, field_1e0, 0x1e0);
struct Unk_1133b10_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1133b10_Self_0_48 {
    u64 _0[0x32];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1133b10_Self_0_48, field_190, 0x190);
struct Unk_1133b10_Self {
    Unk_1133b10_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1133b10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1133b10_Self, field_8, 0x8);
struct Unk_1133b10_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133b10_Local28_0, field_48, 0x48);
struct Unk_1133b10_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133b10_Local40_8, field_48, 0x48);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x7101133b10
u64 Unk_1133b10(void* a0) {
    Unk_1133b10_Self* self = static_cast<Unk_1133b10_Self*>(a0);
    Unk_1133b10_Self_0_48* p0 = self->field_0->field_48;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p0), static_cast<const u8*>(p0->field_190));
    Unk_1133b10_Self_0* p1 = self->field_0;
    void* p2 = p1->field_8;
    Unk_1133b10_Local28 l1 = Unk_239a528_Load<Unk_23a1db8>(Unk_24ba738, 1, p2, 0, self->field_8,
                                                           reinterpret_cast<u64>(&l0));
    Unk_1133b10_Local28_0* p3 = p1->field_158;
    void* p4 = Unk_24ba738;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1133b10_Local28_0_48*>(&p3->field_48)->vf3();
        p1->field_158 = nullptr;
    }
    Unk_1133b10_Local28_0* p5 = l1.field_0;
    p1->field_158 = p5;
    if (p5 != nullptr) {
        Unk_1133b10_Local28_0_48* p6 = reinterpret_cast<Unk_1133b10_Local28_0_48*>(&p5->field_48);
        p6->vf2();
        if (p1->field_160 != 0 || p1->field_1e0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), p1->field_150, true);
        }
        p6->vf3();
    }
    Unk_1133b10_Local40_8* p7 = l0.field_8;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1133b10_Local40_8_48*>(&p7->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}
