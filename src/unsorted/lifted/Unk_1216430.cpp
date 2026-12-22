// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1216430_Self_78;
struct Unk_12164a0_Self_68;
struct Unk_1216430_Self_70;
struct Unk_2423ec8 {
    Unk_1216430_Self_78* vf9();
    u64 Unk_12164a0();
    u8 _0[0x68];
    Unk_12164a0_Self_68* field_68;
    Unk_1216430_Self_70* field_70;
    Unk_1216430_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_2423ec8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2423ec8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2423ec8, field_78, 0x78);
struct Unk_1216430_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1216430_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1216430_Self_78* vf3();
};
struct Unk_1216430_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1216430_Self_70, field_48, 0x48);
struct Unk_1216430_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1216430_Self_78, field_48, 0x48);
struct Unk_12164a0_Result;
struct Unk_12164a0_Self_68_68_60 {
    virtual Unk_12164a0_Result* vf0();
};
struct Unk_12164a0_Self_68_68;
struct Unk_12164a0_Self_68 {
    u8 _0[0x68];
    Unk_12164a0_Self_68_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12164a0_Self_68, field_68, 0x68);
struct Unk_12164a0_Self_68_68 {
    u8 _0[0x60];
    Unk_12164a0_Self_68_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12164a0_Self_68_68, field_60, 0x60);
struct Unk_12164a0_Result {
    Unk_12164a0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12164a0_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_12164a0_Result* Unk_GetType();
};

// 0x7101216430
Unk_1216430_Self_78* Unk_2423ec8::vf9() {
    Unk_1216430_Self_70* p0 = field_70;
    field_70 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1216430_Self_70_48*>(&p0->field_48)->vf3();
    }
    Unk_1216430_Self_78* p1 = field_78;
    field_78 = nullptr;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_1216430_Self_78_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71012164a0
u64 Unk_2423ec8::Unk_12164a0() {
    Unk_12164a0_Self_68_68* p0 = field_68->field_68;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_12164a0_Self_68_68_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_12164a0_Result* r0 = p1->vf0();
    Unk_12164a0_Result* r1 = Unk_241cb78::Unk_GetType();
    if (r0 == nullptr) {
        return 0;
    }
    Unk_12164a0_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_12164a0_Result* p3 = p2->field_0;
        if (p3 == nullptr) {
            return 0;
        }
        p2 = p3;
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) - 0x50);
}
