// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1790f10;
struct Unk_17b46e0_Self_40;
struct Unk_17b46e0_Self {
    u64 _0[0x7];
    u8 field_38[0x8];
    Unk_17b46e0_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_17b46e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17b46e0_Self, field_40, 0x40);
struct Unk_17b46e0_Arg1_20;
struct Unk_17b46e0_Arg1 {
    u64 _0[0x3];
    u8 field_18[0x8];
    Unk_17b46e0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17b46e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b46e0_Arg1, field_20, 0x20);
struct Unk_17b46e0_Arg1_20 {
    u64 _0[0x1];
    Unk_17b46e0_Arg1_20* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b46e0_Arg1_20, field_8, 0x8);
struct Unk_17b46e0_Self_40 {
    u64 _0[0x1];
    Unk_17b46e0_Self_40* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b46e0_Self_40, field_8, 0x8);
struct Unk_246b3c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_246b3c8(void*);
    u8 _8[0x10];
};
struct Unk_2494098_Base : Unk_246b3c8 {
    void vf0();
    Unk_2494098_Base(void*);
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2494098_Base, field_18, 0x18);
struct Unk_2494098 : Unk_2494098_Base {
    void vf0();
    Unk_2494098(void*);
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u8 field_58[0x48];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2494098, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2494098, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2494098, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2494098, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2494098, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2494098, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2494098, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2494098, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2494098, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2494098, field_a8, 0xa8);
struct Unk_17bc000_Self {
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
    u8 _8[0x101];
    s8 field_109;
    u8 _10a[0x6];
    void* field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_17bc000_Self, field_109, 0x109);
PKMN_OFFSET_ASSERT(Unk_17bc000_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17bc000_Self, field_118, 0x118);
struct Unk_17bc000_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17bc000_S0, field_8, 0x8);
void Unk_17b4170(void*, void*, void*);
void Unk_1790f10_set(Unk_1790f10*);
inline Unk_2494098_Base::Unk_2494098_Base(void* a0) : Unk_246b3c8(a0) {
    field_18 = 0;
}

// 0x71017b46e0
void Unk_17b46e0(void* a0, void* a1) {
    Unk_17b46e0_Self* self = static_cast<Unk_17b46e0_Self*>(a0);
    Unk_17b46e0_Arg1* p1_ = static_cast<Unk_17b46e0_Arg1*>(a1);
    Unk_17b46e0_Self_40* p0;
    u32 v0;
    Unk_17b46e0_Self_40* p1;
    Unk_17b46e0_Arg1_20* p2;
    u32 v1;
    Unk_17b46e0_Arg1_20* p3;
    Unk_17b46e0_Arg1_20* p4;
    Unk_17b46e0_Arg1_20* p5;
    Unk_17b46e0_Self_40* p6;
    label0:;
    p0 = self->field_40;
    if (static_cast<void*>(reinterpret_cast<Unk_17b46e0_Self_40*>(self->field_38)) != p0) {
        label1:;
        v0 = 0;
        p1 = p0;
        for (;;) {
            label2:;
            p2 = p1_->field_20;
            if (static_cast<void*>(reinterpret_cast<Unk_17b46e0_Arg1_20*>(p1_->field_18)) != p2) {
                label3:;
                label4:;
                v1 = 0;
                p3 = p2;
                for (;;) {
                    label5:;
                    if (v0 == v1) {
                        label6:;
                        p4 = p3;
                        break;
                    }
                    label7:;
                    p5 = p3->field_8;
                    if (static_cast<void*>(reinterpret_cast<Unk_17b46e0_Arg1_20*>(p1_->field_18)) == p5) {
                        label8:;
                        p4 = nullptr;
                        break;
                    }
                    label9:;
                    v1 = v1 + 1;
                    p3 = p5;
                }
            } else {
                label10:;
                p4 = nullptr;
            }
            label11:;
            Unk_17b4170(self, p1, p4);
            p6 = p1->field_8;
            if (static_cast<void*>(reinterpret_cast<Unk_17b46e0_Self_40*>(self->field_38)) == p6) {
                break;
            }
            label12:;
            v0 = v0 + 1;
            p1 = p6;
        }
        label13:;
        return;
    }
    label14:;
}

// 0x71017baf50
Unk_2494098::Unk_2494098(void* a0) : Unk_2494098_Base(a0) {
    field_40 = 0;
    field_38 = 1;
    field_48 = 0;
    field_50 = 0;
    field_30 = 0;
    Unk_1790f10_set(reinterpret_cast<Unk_1790f10*>(field_58));
    field_20 = 0;
    field_28 = 0;
    field_a0 = 0;
    field_a8 = 0;
}

// 0x71017bc000
u64 Unk_17bc000(void* a0, u32 a1) {
    Unk_17bc000_Self* self = static_cast<Unk_17bc000_Self*>(a0);
    self->vf10();
    if (a1 != 0) {
        if (self->field_109 < static_cast<s32>(a1)) {
            return 0;
        }
        u64 v0 = static_cast<u64>(a1 - 1);
        return static_cast<Unk_17bc000_S0*>(self->field_110)[v0].field_8;
    }
    return self->field_118;
}
