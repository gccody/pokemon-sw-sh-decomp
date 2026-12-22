// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ee2510_Local40_18;
struct Unk_ee2510_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ee2510_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee2510_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee2510_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee2510_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee2510_Local40, field_18, 0x18);
struct Unk_ee2510_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ee2510_Local40_18* vf3();
};
struct Unk_ee2510_Self_268;
struct Unk_ee2510_Self {
    u8 _0[0x268];
    Unk_ee2510_Self_268* field_268;
    u32 field_270;
};
PKMN_OFFSET_ASSERT(Unk_ee2510_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ee2510_Self, field_270, 0x270);
struct Unk_ee2510_Self_268 {
    u8 _0[0xfc];
    u32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_ee2510_Self_268, field_fc, 0xfc);
struct Unk_ee2510_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2510_Local40_18, field_48, 0x48);
void Unk_60e2c0(void*, void*, void*, u32);

// 0x7100ee2510
Unk_ee2510_Local40_18* Unk_ee2510(void* a0, void* a1, u32 a2) {
    Unk_ee2510_Self* self = static_cast<Unk_ee2510_Self*>(a0);
    Unk_ee2510_Self_268* p0 = self->field_268;
    Unk_ee2510_Local40 l0;
    l0.field_0 = 0xfcb987ee48bbde97;
    l0.field_8 = reinterpret_cast<u64>("u_MaskBuffer");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_60e2c0(p0, &l0, a1, 4);
    Unk_ee2510_Local40_18* p1 = l0.field_18;
    Unk_ee2510_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_ee2510_Local40_18* r0 =
            reinterpret_cast<Unk_ee2510_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_270 = a2;
    self->field_268->field_fc = a2;
    return p2;
}
