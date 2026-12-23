// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cf31e0_Self_78;
struct Unk_cf31e0_Self_80;
struct Unk_23e4a40_0 {
    virtual ~Unk_23e4a40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_23e4a40_48 {
    virtual ~Unk_23e4a40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf13();
};
struct Unk_23e4a40_50 {
    virtual void vf6();
    virtual ~Unk_23e4a40_50() {}
};
struct Unk_23e4a40 : Unk_23e4a40_0, Unk_23e4a40_48, Unk_23e4a40_50 {
    virtual void vf13();
    ~Unk_23e4a40();
    u8 _58[0x20];
    Unk_cf31e0_Self_78* field_78;
    Unk_cf31e0_Self_80* field_80;
    f32 field_88;
    u8 field_8c;
    u8 _8d[0x3];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_90, 0x90);
struct Unk_cf31e0_Self_80 {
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
    virtual void vf10();
    virtual void vf11(u64, f32);
    virtual void vf12(void*);
};
struct Unk_cf31e0_Self_78 {
    u64 _0[0x6a];
    u64 field_350;
};
PKMN_OFFSET_ASSERT(Unk_cf31e0_Self_78, field_350, 0x350);

// 0x7100cf31e0
void Unk_23e4a40::vf13() {
    if (field_8c == 0) {
        return;
    }
    if (field_78 == nullptr) {
        return;
    }
    field_80->vf12(field_90);
    field_80->vf11(field_78->field_350, field_88);
}
