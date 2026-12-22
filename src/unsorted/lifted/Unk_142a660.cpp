// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
struct Unk_142a660_Self_68;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_142a660_Self_68* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, m_ptr, 0x0);
struct Unk_142a660_Self_58;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0xb];
    Unk_142a660_Self_58* field_58;
    u32 field_60;
    u8 _64[0x4];
    Unk_142a660_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_68, 0x68);
struct Unk_142a660_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a660_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a660_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_142a660_Self_68* field_60;
    Unk_142a660_Self_68* field_68;
    u32 field_70;
    u8 _74[0x4];
    Unk_142a660_Self_58* field_78;
};
PKMN_OFFSET_ASSERT(Unk_142a660_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_142a660_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_142a660_Self_68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_142a660_Self_68, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_142a660_Self_68, field_78, 0x78);
struct Unk_142a660_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a660_Self_58, field_48, 0x48);

// 0x710142a660
void Unk_23c4ef0_List::Unk_142a660(Unk_239a418_Ref<Unk_239a418> a0, u32 a1) {
    Unk_142a660_Self_68* p0;
    Unk_142a660_Self_58* p1;
    Unk_142a660_Self_68* p2;
    Unk_142a660_Self_58* p3;
    Unk_142a660_Self_68* p4;
    Unk_142a660_Self_68* p5;
    Unk_142a660_Self_68* p6;
    Unk_142a660_Self_68* p7;
    Unk_142a660_Self_68* p8;
    Unk_142a660_Self_68* p9;
    Unk_142a660_Self_68* p10;
    Unk_142a660_Self_68* p11;
    Unk_142a660_Self_68* p12;
    Unk_142a660_Self_68* p13;
    Unk_142a660_Self_68* p14;
    Unk_142a660_Self_68* p15;
    Unk_142a660_Self_68* p16;
    Unk_142a660_Self_68* p17;
    Unk_142a660_Self_68* p18;
    Unk_142a660_Self_68* p19;
    Unk_142a660_Self_68* p20;
    Unk_142a660_Self_68* p21;
    Unk_142a660_Self_68* p22;
    Unk_142a660_Self_68* p23;
    Unk_142a660_Self_68* p24;
    Unk_142a660_Self_68* p25;
    Unk_142a660_Self_68* p26;
    Unk_142a660_Self_68* p27;
    Unk_142a660_Self_68* p28;
    Unk_142a660_Self_68* p29;
    Unk_142a660_Self_68* p30;
    p0 = field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142a660_Self_68_48*>(&p0->field_48)->vf2();
    }
    p1 = field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_142a660_Self_58_48*>(&p1->field_48)->vf2();
    label0:;
        p2 = a0.m_ptr;
        p3 = p2->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_58_48*>(&p3->field_48)->vf3();
            p2->field_78 = nullptr;
        }
        p2->field_78 = p1;
        a0.m_ptr->field_70 = a1;
        p4 = p0->field_68;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p4->field_48)->vf2();
            p5 = p4;
        } else {
            p5 = p4;
        }
        while (p5 != p0) {
            p6 = a0.m_ptr;
            if (p5->field_70 > p6->field_70) {
                p7 = p5->field_60;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p7->field_48)->vf2();
                }
                p8 = p6->field_60;
                p6->field_60 = p7;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p8->field_48)->vf3();
                }
                p9 = a0.m_ptr;
                reinterpret_cast<Unk_142a660_Self_68_48*>(&p5->field_48)->vf2();
                p10 = p9->field_68;
                p9->field_68 = p5;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p10->field_48)->vf3();
                }
                p11 = p5->field_60;
                p12 = a0.m_ptr;
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p12->field_48)->vf2();
                }
                p13 = p11->field_68;
                p11->field_68 = p12;
                if (p13 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p13->field_48)->vf3();
                }
                p14 = a0.m_ptr;
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p14->field_48)->vf2();
                }
                p15 = p5->field_60;
                p5->field_60 = p14;
                if (p15 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p15->field_48)->vf3();
                    p16 = p5;
                } else {
                    p16 = p5;
                }
            label1:;
                ++field_60;
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p0->field_48)->vf3();
                }
                if (p16 != nullptr) {
                    reinterpret_cast<Unk_142a660_Self_68_48*>(&p16->field_48)->vf3();
                    return;
                }
                return;
            }
            p17 = p5->field_68;
            if (p17 != nullptr) {
                reinterpret_cast<Unk_142a660_Self_68_48*>(&p17->field_48)->vf2();
            }
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p5->field_48)->vf3();
            p5 = p17;
        }
        p18 = field_68;
        p19 = a0.m_ptr;
        p20 = p18->field_60;
        if (p20 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p20->field_48)->vf2();
        }
        p21 = p19->field_60;
        p19->field_60 = p20;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p21->field_48)->vf3();
        }
        p22 = a0.m_ptr;
        p23 = field_68;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p23->field_48)->vf2();
        }
        p24 = p22->field_68;
        p22->field_68 = p23;
        if (p24 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p24->field_48)->vf3();
        }
        p25 = field_68->field_60;
        p26 = a0.m_ptr;
        if (p26 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p26->field_48)->vf2();
        }
        p27 = p25->field_68;
        p25->field_68 = p26;
        if (p27 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p27->field_48)->vf3();
        }
        p28 = field_68;
        p29 = a0.m_ptr;
        if (p29 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p29->field_48)->vf2();
        }
        p30 = p28->field_60;
        p28->field_60 = p29;
        if (p30 != nullptr) {
            reinterpret_cast<Unk_142a660_Self_68_48*>(&p30->field_48)->vf3();
            p16 = p0;
        } else {
            p16 = p0;
        }
        goto label1;
    }
    goto label0;
}
