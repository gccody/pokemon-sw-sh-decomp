// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_1272d00_Self {
    u8 _0[0x670];
    void* field_670;
    u8 _678[0x18];
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_1272d00_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_1272d00_Self, field_690, 0x690);
struct Unk_1273350_Local40_18;
struct Unk_1273350_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1273350_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1273350_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1273350_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1273350_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1273350_Local40, field_18, 0x18);
struct Unk_1273350_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1273350_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1273350_Self, field_2b0, 0x2b0);
struct Unk_1273350_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1273350_Local40_18, field_48, 0x48);
struct Unk_1273570_Self_5d8;
struct Unk_1273570_Self_670;
struct Unk_1273570_Self_678;
struct Unk_1273570_Self_690;
struct Unk_1273570_Self_698;
struct Unk_1273570_Self_690 {
    virtual void vf0();
};
struct Unk_1273570_Self_698 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1273570_Self_670 {
    virtual void vf0();
};
struct Unk_1273570_Self_678 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1273570_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1273570_Self_5d8, field_48, 0x48);
struct Unk_1273ac0_Result;
struct Unk_1273ac0_Self_68_60 {
    virtual Unk_1273ac0_Result* vf0();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1273ac0_Self_68_60, field_20, 0x20);
struct Unk_1273ac0_Self_68 {
    u8 _0[0x60];
    Unk_1273ac0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1273ac0_Self_68, field_60, 0x60);
struct Unk_1273ac0_Self {
    u8 _0[0x68];
    Unk_1273ac0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1273ac0_Self, field_68, 0x68);
struct Unk_1273ac0_Result {
    Unk_1273ac0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1273ac0_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_1273ac0_Result* Unk_GetType();
};
struct Unk_14ba820_Icon;
void* Unk_14bacd0(Unk_14ba820_Icon*);
void Unk_14d56d0(void*, u64);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1128e40(void*);

// 0x7101272d00
void* Unk_1272d00(void* a0) {
    Unk_1272d00_Self* self = static_cast<Unk_1272d00_Self*>(a0);
    void* p0 = self->field_670;
    if (p0 != nullptr) {
        Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(p0));
    }
    void* p1 = self->field_690;
    if (p1 != nullptr) {
        return Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(p1));
    }
    return p1;
}

// 0x7101273350
Unk_1273350_Local40_18* Unk_1273350(void* a0, void* a1) {
    Unk_1273350_Self* self = static_cast<Unk_1273350_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_1273350_Local40 l0;
    l0.field_0 = 0x80a8e808288e407;
    Unk_14d56d0(p0, Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                *reinterpret_cast<u64*>(&l0)));
    l0.field_0 = 0xea4ea6c0f1e3e00c;
    l0.field_8 = reinterpret_cast<u64>("Play_Camp_Eating_Curry_Introduce_Efx_Birthday");
    l0.field_10 = 0x2d;
    l0.field_18 = nullptr;
    Unk_1128e40(&l0);
    Unk_1273350_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1273350_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_1273350_Local40_18*>(r0);
    }
    return p1;
}

// 0x7101273ac0
void Unk_1273ac0(void* a0) {
    Unk_1273ac0_Self* self = static_cast<Unk_1273ac0_Self*>(a0);
    Unk_1273ac0_Self_68_60* p0 = self->field_68->field_60;
    Unk_1273ac0_Result* r0 = p0->vf0();
    Unk_1273ac0_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_1273ac0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_1273ac0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_20 = 2;
}
