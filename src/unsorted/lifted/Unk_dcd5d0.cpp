// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_dcd5d0_Local28_0;
struct Unk_dcd5d0_Local28 {
    Unk_dcd5d0_Local28() {}
    Unk_dcd5d0_Local28(const Unk_dcd5d0_Local28&);
    Unk_dcd5d0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcd5d0_Local28, field_0, 0x0);
struct Unk_dcd5d0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcd5d0_Local28_0_68;
struct Unk_dcd5d0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dcd5d0_Local28_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcd5d0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcd5d0_Local28_0, field_68, 0x68);
struct Unk_dcd5d0_Local28_0_68 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dcd5d0_Local28_0_68, field_10, 0x10);
Unk_dcd5d0_Local28 Unk_dcaa80();
u32 Unk_dd7130(void*, void*, void*);

// 0x7100dcd5d0
u32 Unk_dcd5d0(void* a0, void* a1) {
    Unk_dcd5d0_Local28_0* p0;
    {
        Unk_dcd5d0_Local28 l0 = Unk_dcaa80();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_dcd5d0_Local28_0_48*>(&p0->field_48)->vf3();
    Unk_dcd5d0_Local28 l1 = Unk_dcaa80();
    Unk_dcd5d0_Local28_0* p1 = l1.field_0;
    u32 r0 = Unk_dd7130(p1->field_68->field_10, a0, a1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dcd5d0_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        return r0;
    }
    return r0;
}
