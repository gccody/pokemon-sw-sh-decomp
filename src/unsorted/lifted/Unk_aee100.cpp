// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_ec3340_Name;
struct Unk_aee100_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aee100_Self_5f8;
struct Unk_23c9ec8 {
    void Unk_adaea0(const Unk_ec3340_Name&);
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_aee100_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_23c9ec8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c9ec8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c9ec8, field_5f8, 0x5f8);
struct Unk_aee100_Self_5f8_2e8;
struct Unk_aee100_Self_5f8 {
    u64 _0[0x5d];
    Unk_aee100_Self_5f8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_aee100_Self_5f8, field_2e8, 0x2e8);
struct Unk_aee100_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aee100_Self_5f8_2e8, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x7100aee100
void Unk_aee100(void* a0) {
    void* p0 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    if (p0 == nullptr) {
        return;
    }
    u64 l0;
    l0 = 0xcfb45f7f00dd6fc4;
    Unk_aee100_Self_5f8_2e8* p1 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p2 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    void* p3 = static_cast<Unk_23c9ec8*>(a0)->field_100;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_L_rankmatch_button_00_T_button_l_00",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p2)), 0xa);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p2->field_48)->vf3();
    }
    void* p4 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0xcfb4627f00dd74dd;
    Unk_aee100_Self_5f8_2e8* p5 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p5->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p5));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p5->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p6 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p6->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_L_rankmatch_button_01_T_button_l_00",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p6)), 0xa);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p6->field_48)->vf3();
    }
    void* p7 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0x40865424ba805bc0;
    Unk_aee100_Self_5f8_2e8* p8 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p8->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p7), &l0, reinterpret_cast<Unk_239a418*>(p8));
    if (p8 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p8->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p9 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p9->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_L_rankmatch_rank_00_T_rank_02",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p9)), 0xa);
    if (p9 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p9->field_48)->vf3();
    }
    void* p10 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0xdf290e6647987eef;
    Unk_aee100_Self_5f8_2e8* p11 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p11->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p10), &l0, reinterpret_cast<Unk_239a418*>(p11));
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p11->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p12 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p12->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_L_rankmatch_rank_00_T_rank_number_01",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p12)), 0xa);
    if (p12 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p12->field_48)->vf3();
    }
    void* p13 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0x5d2b75804f5709f9;
    Unk_aee100_Self_5f8_2e8* p14 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p14->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p13), &l0, reinterpret_cast<Unk_239a418*>(p14));
    if (p14 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p14->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p15 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p15->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_T_rank_detail_00",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p15)), 0xa);
    if (p15 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p15->field_48)->vf3();
    }
    void* p16 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0x5d2b73804f570693;
    Unk_aee100_Self_5f8_2e8* p17 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p17->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p16), &l0, reinterpret_cast<Unk_239a418*>(p17));
    if (p17 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p17->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p18 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p18->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_T_rank_detail_02",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p18)), 0xa);
    if (p18 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p18->field_48)->vf3();
    }
    void* p19 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0x5d2b79804f5710c5;
    Unk_aee100_Self_5f8_2e8* p20 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p20->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p19), &l0, reinterpret_cast<Unk_239a418*>(p20));
    if (p20 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p20->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p21 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p21->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_T_rank_detail_04",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p21)), 0xa);
    if (p21 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p21->field_48)->vf3();
    }
    void* p22 = static_cast<Unk_23c9ec8*>(a0)->field_5e0;
    l0 = 0x5688c4f0953483c6;
    Unk_aee100_Self_5f8_2e8* p23 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p23->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p22), &l0, reinterpret_cast<Unk_239a418*>(p23));
    if (p23 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p23->field_48)->vf3();
    }
    Unk_aee100_Self_5f8_2e8* p24 = static_cast<Unk_23c9ec8*>(a0)->field_5f8->field_2e8;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p24->field_48)->vf2();
    }
    Unk_e83ac0(p3, "pane_T_x_button_00",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p24)), 0xa);
    if (p24 != nullptr) {
        reinterpret_cast<Unk_aee100_Self_5f8_2e8_48*>(&p24->field_48)->vf3();
    }
    char l1[100] = {};
    strcpy(l1, "L_rankmatch_rank_00");
    static_cast<Unk_23c9ec8*>(a0)->Unk_adaea0(*reinterpret_cast<Unk_ec3340_Name*>(&l1));
}
