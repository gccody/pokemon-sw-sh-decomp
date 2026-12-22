// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b0760;
struct Unk_6b0780;
struct Unk_6b0b50;
struct Unk_6c6720_Self {
    u64 _0[0x22];
    u8 field_110[0x20];
    u8 field_130[0x20];
    u8 field_150[0xa0];
    u64 field_1f0;
    u16 field_1f8;
    u8 _1fa[0x7e];
    u32 field_278;
    u8 _27c[0x29c];
    u8 field_518[0x68];
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_6c6720_Self, field_580, 0x580);
struct Unk_6c6720_Localb0 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    bool field_10;
    u8 _11[0x13];
    bool field_24;
    u8 _25[0x13];
    bool field_38;
    u8 _39[0x13];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x13];
    bool field_74;
    u8 _75[0x13];
    bool field_88;
    u8 _89[0x7];
};
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_6c6720_Localb0, field_88, 0x88);
struct Unk_6c6720_S0 {
    u64 _0[0x40];
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_6c6720_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6c6720_S0, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6c6720_S0, field_208, 0x208);
struct Unk_6c6720_S2 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6c6720_S2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6c6720_S2, field_18, 0x18);
struct Unk_6c6720_S1 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6c6720_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6c6720_S1, field_18, 0x18);
struct Unk_6c6720_S3 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_6c6720_S3, field_24, 0x24);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b0760_set(Unk_6b0760*);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);

// 0x71006c6720
bool Unk_6c6720(void* a0) {
    Unk_6c6720_Self* self = static_cast<Unk_6c6720_Self*>(a0);
    Unk_6c6720_Localb0 l0;
    bool v0;
    u64 v1;
    u32 v2;
    u64 v3;
    Unk_6c6720_S0* p0;
    Unk_6c6720_S1* p1;
    u8 v4;
    u8 v5;
    Unk_6c6720_S2* p2;
    u8 v6;
label0:;
    if (Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self))) {
    label1:;
        v0 = false;
    } else {
    label2:;
        self->field_580 = false;
        l0.field_8 = 0;
        l0.field_c = 0;
        v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
        l0.field_0 = 0;
        l0.field_10 = false;
        l0.field_24 = false;
        l0.field_38 = false;
        l0.field_4c = false;
        l0.field_60 = false;
        l0.field_74 = false;
        l0.field_88 = false;
        self->field_1f0 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1f8) = v1;
        v2 = 0;
        v3 = 0;
        for (;;) {
        label3:;
            p0 = reinterpret_cast<Unk_6c6720_S0*>(reinterpret_cast<u8*>(self) + v3);
            if (p0->field_200 != 0) {
            label4:;
                if (static_cast<u8>(v2) != 0) {
                label5:;
                    p1 = reinterpret_cast<Unk_6c6720_S1*>(reinterpret_cast<u8*>(&l0) + v3);
                    p0->field_204 = p1->field_14;
                    v4 = p0->field_208;
                    v5 = p1->field_18;
                    if (v4 != 0) {
                    label6:;
                        if (v5 != 0) {
                        label7:;
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                        } else {
                        label8:;
                            p0->field_208 = 0;
                        }
                    } else {
                    label9:;
                        if (v5 != 0) {
                        label10:;
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                            p0->field_208 = 1;
                        }
                    }
                } else {
                label11:;
                    if (p0->field_208 != 0) {
                    label12:;
                        p0->field_208 = 0;
                    }
                label13:;
                    p0->field_200 = 0;
                }
            } else {
            label14:;
                if (static_cast<u8>(v2) != 0) {
                label15:;
                    p2 = reinterpret_cast<Unk_6c6720_S2*>(reinterpret_cast<u8*>(&l0) + v3);
                    p0->field_204 = p2->field_14;
                    p0->field_208 = 0;
                    if (p2->field_18 != 0) {
                    label16:;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x1c);
                        p0->field_208 = 1;
                    }
                label17:;
                    p0->field_200 = 1;
                }
            }
        label18:;
            if (v3 == 0x64) {
                break;
            }
        label19:;
            v6 = reinterpret_cast<Unk_6c6720_S3*>(reinterpret_cast<u8*>(&l0) + v3)->field_24;
            v2 = v6;
            v3 = v3 + 0x14;
        }
    label20:;
        self->field_278 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x88);
        self->field_1f8 = -1;
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
        Unk_6b0760_set(reinterpret_cast<Unk_6b0760*>(self));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_110));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_130));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_518));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
        v0 = Unk_6b0cd0(self);
    }
label21:;
    return v0;
}
