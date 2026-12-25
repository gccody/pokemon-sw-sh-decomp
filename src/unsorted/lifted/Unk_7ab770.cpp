// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Type;
struct Unk_7ab770_Self_68_60_48;
struct Unk_7ab770_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ab770_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60, field_48, 0x48);
struct Unk_7ab770_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7ab770_Local60 {
    u64 field_0;
    u64 field_8;
    u8 field_10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_7ab770_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7ab770_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7ab770_Local60, field_10, 0x10);
struct Unk_7ab770_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ab770_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x10];
    u8 field_30[0x4];
    u8 field_34[0x18];
    u8 field_4c;
    u8 _4d[0x7];
    bool field_54;
};
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60_48, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60_48, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60_48, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68_60_48, field_54, 0x54);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ab770_Self_68;
struct Unk_7ab770_Self {
    u64 _0[0xd];
    Unk_7ab770_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x8];
    u8 field_90;
    u8 field_91;
};
PKMN_OFFSET_ASSERT(Unk_7ab770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ab770_Self, field_91, 0x91);
struct Unk_7ab770_Self_68 {
    u64 _0[0xc];
    Unk_7ab770_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ab770_Self_68, field_60, 0x60);
struct Unk_7ab770_S0 {
    u8 _0[0x55];
    bool field_55;
};
PKMN_OFFSET_ASSERT(Unk_7ab770_S0, field_55, 0x55);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_764b40(Unk_239a418*);
void Unk_7a33c0(void*);
void Unk_7a3180(void*, u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
u32 Unk_7a21c0(void*);
void Unk_12ffe00(void*, void*, bool, u32);
u32 Unk_d63270();
bool Unk_767dd0(void*, u64, u64, void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba5a8;

// 0x71007ab770
bool Unk_7ab770(void* a0) {
    Unk_7ab770_Self* self = static_cast<Unk_7ab770_Self*>(a0);
    Unk_7ab770_Local60 l0;
    u32 v0;
    Unk_7ab770_Self_68_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_7ab770_Self_68_60* p3;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p4;
    Unk_239a418_Type* p5;
    Unk_7ab770_Self_68_60_48* p6;
    u32 v1;
    Unk_7ab770_S0* p7;
    bool v2;
    Unk_24ba4e0_Data_0_1d8* p8;
    void* p9;
    bool* p10;
    void* p11;
    bool v3;
    Unk_24ba4e0_Data_0_1d8* p12;
    void* p13;
label0:;
    v0 = self->field_78;
    if (v0 == 0) {
    label1:;
        p0 = self->field_68->field_60;
        r0 = p0->vf0();
        r1 = Unk_23a8358::Unk_GetType();
        p1 = r0;
        for (;;) {
        label2:;
            if (p1 == r1) {
                break;
            }
        label3:;
            p2 = p1->field_0;
            p1 = p2;
        }
    label4:;
        p0->field_48->field_4c = 1;
        self->field_78 = 1;
    label5:;
        return false;
    }
label6:;
    if (v0 == 1) {
    label7:;
        p3 = self->field_68->field_60;
        r2 = p3->vf0();
        r3 = Unk_23a8358::Unk_GetType();
        p4 = r2;
        for (;;) {
        label8:;
            if (p4 == r3) {
                break;
            }
        label9:;
            p5 = p4->field_0;
            p4 = p5;
        }
    label10:;
        p6 = p3->field_48;
        if (p6->field_4c == 0) {
        label11:;
            v1 = p6->field_1c;
            p7 = reinterpret_cast<Unk_7ab770_S0*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(v1));
            if (!p7->field_55) {
            label12:;
                if (Unk_764b40(static_cast<Unk_239a418*>(p6->field_10->vf10(v1))) != 0x64) {
                label13:;
                    v2 = false;
                label14:;
                    if (v2) {
                    label15:;
                        self->field_90 = 1;
                    label16:;
                        return true;
                    }
                label17:;
                    Unk_7a33c0(self->field_80);
                    if (self->field_91 != 0) {
                    label18:;
                        p8 = Unk_24ba4e0->field_1d8;
                        if (p8 != nullptr) {
                        label19:;
                            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p8->field_48)->vf2();
                        }
                    label20:;
                        p9 = self->field_80;
                        Unk_7a3180(p9, Unk_1367a30(reinterpret_cast<Unk_2432458*>(p8),
                                                   static_cast<u16>(Unk_7a21c0(p9))));
                        if (p8 != nullptr) {
                        label21:;
                            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p8->field_48)->vf3();
                        }
                    }
                label22:;
                    return true;
                }
            label23:;
                p10 =
                    reinterpret_cast<bool*>(reinterpret_cast<u64>(reinterpret_cast<u8*>(p6) +
                                                                  static_cast<u64>(p6->field_1c)) +
                                            0x55);
            } else {
            label24:;
                p10 = reinterpret_cast<bool*>(reinterpret_cast<u8*>(p7) + 0x55);
            }
        label25:;
            *p10 = false;
            memset(l0.field_10, 0, 0x1c);
            p11 = Unk_24ba5a8;
            l0.field_0 = 0;
            l0.field_8 = 0;
            v3 = p6->field_54;
            Unk_12ffe00(&l0, p11, v3, Unk_d63270());
            v2 = Unk_767dd0(p6->field_10->vf10(p6->field_1c), reinterpret_cast<u64>(&l0),
                            reinterpret_cast<u64>(p6->field_10), p6->field_30, p6->field_34);
            if (v2) {
                self->field_90 = 1;
                return true;
            }
            Unk_7a33c0(self->field_80);
            if (self->field_91 != 0) {
                p12 = Unk_24ba4e0->field_1d8;
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p12->field_48)->vf2();
                }
                p13 = self->field_80;
                Unk_7a3180(p13, Unk_1367a30(reinterpret_cast<Unk_2432458*>(p12),
                                            static_cast<u16>(Unk_7a21c0(p13))));
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p12->field_48)->vf3();
                }
            }
            return true;
        }
    }
label26:;
    return false;
}
