// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_dcd4f0_Local38_0;
struct Unk_dcd4f0_Local38 {
    Unk_dcd4f0_Local38() {}
    Unk_dcd4f0_Local38(const Unk_dcd4f0_Local38&);
    Unk_dcd4f0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38, field_0, 0x0);
struct Unk_dcd4f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcd4f0_Local38_0_68 {
    u64 _0[0x2];
    u8 field_10[0x4d0];
    f32 field_4e0;
    f32 field_4e4;
    f32 field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38_0_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38_0_68, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38_0_68, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38_0_68, field_4e8, 0x4e8);
struct Unk_dcd4f0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dcd4f0_Local38_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcd4f0_Local38_0, field_68, 0x68);
Unk_dcd4f0_Local38 Unk_dcaa80();
f32 Unk_dd6f50(void*, void*, void*);

// 0x7100dcd4f0
u32 Unk_dcd4f0(void* a0, void* a1) {
    Unk_dcd4f0_Local38_0* p0;
    {
        Unk_dcd4f0_Local38 l0 = Unk_dcaa80();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        return static_cast<u32>(-1);
    }
    reinterpret_cast<Unk_dcd4f0_Local38_0_48*>(&p0->field_48)->vf3();
    Unk_dcd4f0_Local38 l1 = Unk_dcaa80();
    Unk_dcd4f0_Local38_0* p1 = l1.field_0;
    Unk_dcd4f0_Local38_0_68* p2 = p1->field_68;
    f32 r0 = Unk_dd6f50(p2->field_10, a0, a1);
    u32 v0;
    if (!(r0 <= p2->field_4e0)) {
        if (!(r0 <= p2->field_4e4)) {
            v0 = !(r0 <= p2->field_4e8) ? 3 : 2;
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    if (p1 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_dcd4f0_Local38_0_48*>(&p1->field_48)->vf3();
    l1.field_0 = nullptr;
    return v0;
}
