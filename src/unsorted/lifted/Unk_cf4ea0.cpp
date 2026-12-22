// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cf4ea0_Self_78_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4ea0_Self_78_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4ea0_Self_78_68, field_48, 0x48);
struct Unk_cf4ea0_Self_78 {
    u8 _0[0x68];
    Unk_cf4ea0_Self_78_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cf4ea0_Self_78, field_68, 0x68);
struct Unk_23e4ba0 {
    void Unk_cf4ea0();
    u8 _0[0x78];
    Unk_cf4ea0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23e4ba0, field_78, 0x78);

// 0x7100cf4ea0
void Unk_23e4ba0::Unk_cf4ea0() {
    Unk_cf4ea0_Self_78_68* p0 = field_78->field_68;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf4ea0_Self_78_68_48*>(&p0->field_48)->vf2();
    p0->vf9();
    reinterpret_cast<Unk_cf4ea0_Self_78_68_48*>(&p0->field_48)->vf3();
}
