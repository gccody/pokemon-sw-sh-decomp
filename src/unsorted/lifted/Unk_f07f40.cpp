// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f07f40_Self_60;
struct Unk_f07f40_Self_68;
struct Unk_f07f40_Self_70;
struct Unk_f07f40_Self_78;
struct Unk_f07f40_Self_80;
struct Unk_f07f40_Self_88;
struct Unk_f07f40_Self_90;
struct Unk_23fa428_0 {
    virtual ~Unk_23fa428_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23fa428_48 {
    virtual ~Unk_23fa428_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23fa428 : Unk_23fa428_0, Unk_23fa428_48 {
    ~Unk_23fa428();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_f07f40_Self_60* field_60;
    Unk_f07f40_Self_68* field_68;
    Unk_f07f40_Self_70* field_70;
    Unk_f07f40_Self_78* field_78;
    Unk_f07f40_Self_80* field_80;
    Unk_f07f40_Self_88* field_88;
    Unk_f07f40_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23fa428, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_90, 0x90);
struct Unk_f07f40_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f07f40_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f07f40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f07f40_Self_78_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_78_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_78_58, field_60, 0x60);
struct Unk_f07f40_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_f07f40_Self_78_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_78, field_58, 0x58);
struct Unk_f07f40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f07f40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f07f40_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f07f40_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_90, field_48, 0x48);
struct Unk_f07f40_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_88, field_48, 0x48);
struct Unk_f07f40_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_80, field_48, 0x48);
struct Unk_f07f40_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_70, field_48, 0x48);
struct Unk_f07f40_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_68, field_48, 0x48);
struct Unk_f07f40_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07f40_Self_60, field_48, 0x48);

// 0x7100f07f40
Unk_23fa428::~Unk_23fa428() {
    Unk_f07f40_Self_90* p0 = field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f07f40_Self_90_48*>(&p0->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_f07f40_Self_88* p1 = field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f07f40_Self_88_48*>(&p1->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_f07f40_Self_80* p2 = field_80;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f07f40_Self_80_48*>(&p2->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_f07f40_Self_78* p3 = field_78;
    if (p3 != nullptr) {
        Unk_f07f40_Self_78_58* p4 = p3->field_58;
        if (__atomic_fetch_sub(&p4->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p4->field_60 = 0;
            p3->vf3();
        }
        field_78 = nullptr;
    }
    Unk_f07f40_Self_70* p5 = field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f07f40_Self_70_48*>(&p5->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_f07f40_Self_68* p6 = field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f07f40_Self_68_48*>(&p6->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_f07f40_Self_60* p7 = field_60;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_f07f40_Self_60_48*>(&p7->field_48)->vf3();
        field_60 = nullptr;
    }
}
