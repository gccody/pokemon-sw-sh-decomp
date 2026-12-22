// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1725c00_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1725c00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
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
    virtual nn::pia::Unk_165e060 vf14(u32, u32, u64, u16, u64);
    u8 _8[0x88];
    u32 field_90;
    u8 _94[0xc];
    u64 field_a0;
    u8 _a8[0x38];
    u32 field_e0;
    u8 _e4[0x10];
    bool field_f4;
    u8 _f5[0x1];
    bool field_f6;
    u8 _f7[0x3];
    u16 field_fa;
    bool field_fc;
    u8 _fd[0x3];
    u8 field_100[0x20];
    u64 field_120;
    u8 _128[0x8];
    bool field_130;
};
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1725c00_Self, field_130, 0x130);
struct Unk_27fc0a8_Data_0 {
    u32 _0[0x35];
    u32 field_d4;
    u8 _d8[0x18];
    u64 field_f0;
    u8 _f8[0x18];
    s32 field_110;
    u8 _114[0x4e];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x7101725c00
nn::pia::Unk_165e060 Unk_1725c00(void* a0, u32 a1, u32 a2, u64 a3, u16 a4, u64 a5) {
    Unk_1725c00_Self* self = static_cast<Unk_1725c00_Self*>(a0);
    u32 v0;
    u32 v1;
    Unk_27fc0a8_Data_0* p0;
    u32 v2;
    u32 v3;
    label0:;
    v0 = a1;
    if (v0 != 0) {
        label1:;
        v1 = a1;
        if (static_cast<s32>(v1) >= 0xb) {
            label2:;
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        label3:;
        if (a3 != 0) {
            label4:;
            if (a4 != 0) {
                label5:;
                if (self->field_e0 >= a4) {
                    label6:;
                    if (a5 != 0) {
                        label7:;
                        p0 = Unk_27fc0a8;
                        if (p0->field_f0 == a5) {
                            label8:;
                            return nn::pia::Unk_165e060Value<0x10c08>();
                        }
                        label9:;
                        v2 = p0->field_d4;
                        if (a1 - 9 <= 1) {
                            label10:;
                            if (v2 != 4) {
                                label11:;
                                return nn::pia::Unk_165e060Value<0x10c08>();
                            }
                            label12:;
                            if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[p0->field_162] == 0) {
                                label13:;
                                return nn::pia::Unk_165e060Value<0x10c08>();
                            }
                            label14:;
                            self->field_fc = true;
                            if (p0->field_110 == 1) {
                                label15:;
                                return nn::pia::Unk_165e060Value<0x10c08>();
                            }
                            label16:;
                        } else {
                            label17:;
                            if (v2 != 2) {
                                label18:;
                                return nn::pia::Unk_165e060Value<0x10c08>();
                            }
                            label19:;
                            v3 = p0->field_162 == 0;
                            if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[v3] != 0) {
                                label20:;
                                return nn::pia::Unk_165e060Value<0x10c08>();
                            }
                            label21:;
                            reinterpret_cast<Unk_1725c00_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[v3]->vf2();
                            self->field_fc = false;
                            if (Unk_27fc0a8->field_110 == 1) {
                                label22:;
                                return nn::pia::Unk_165e060Value<0x10c08>();
                            }
                        }
                        label23:;
                        nn::pia::Unk_165e060 l0 = self->vf14(a1, a2, a3, a4, a5);
                        if (l0.m_Value == 0) {
                            label24:;
                            self->field_a0 = a2 == 8 && a1 == 9 ? 0 : a5;
                            self->field_f4 = false;
                            self->field_f6 = false;
                            self->field_90 = a1;
                            self->field_fa = 0;
                            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100) = nn::pia::Unk_165e060Value<0>();
                            self->field_120 = Unk_27fa890->field_30;
                            self->field_130 = false;
                            self->vf2(1);
                            return nn::pia::Unk_165e060Value<0>();
                        }
                        label25:;
                        return l0;
                    }
                    label26:;
                    return nn::pia::Unk_165e060Value<0x10c07>();
                }
                label27:;
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            label28:;
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        label29:;
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    label30:;
    return nn::pia::Unk_165e060Value<0x10c07>();
}
