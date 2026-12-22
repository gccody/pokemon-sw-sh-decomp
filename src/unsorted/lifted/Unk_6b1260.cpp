// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ac040;
struct Unk_6b1260_Localb0 {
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
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_6b1260_Localb0, field_88, 0x88);
struct Unk_6b1260_Self {
    u64 _0[0x13];
    u64 field_98;
    u8 _a0[0x58];
    u64 field_f8;
    u8 _100[0xf0];
    u64 field_1f0;
    u16 field_1f8;
    u8 _1fa[0x7e];
    u32 field_278;
    u8 _27c[0x277];
    u8 field_4f3;
};
PKMN_OFFSET_ASSERT(Unk_6b1260_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6b1260_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_6b1260_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6b1260_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6b1260_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6b1260_Self, field_4f3, 0x4f3);
struct Unk_6b1260_S0 {
    u64 _0[0x40];
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_6b1260_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6b1260_S0, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6b1260_S0, field_208, 0x208);
struct Unk_6b1260_S2 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6b1260_S2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6b1260_S2, field_18, 0x18);
struct Unk_6b1260_S1 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6b1260_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6b1260_S1, field_18, 0x18);
struct Unk_6b1260_S3 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_6b1260_S3, field_24, 0x24);
void Unk_6ac040_call(Unk_6ac040*, bool);
extern void* Unk_24ba160;

// 0x71006b1260
void Unk_6b1260(void* a0) {
    Unk_6b1260_Self* self = static_cast<Unk_6b1260_Self*>(a0);
    Unk_6b1260_Localb0 l0;
    u64 v0;
    u32 v1;
    u64 v2;
    Unk_6b1260_S0* p0;
    Unk_6b1260_S1* p1;
    u8 v3;
    u8 v4;
    Unk_6b1260_S2* p2;
    u8 v5;
label0:;
    l0.field_8 = 0;
    l0.field_c = 0;
    v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
    l0.field_0 = 0;
    l0.field_10 = false;
    l0.field_24 = false;
    l0.field_38 = false;
    l0.field_4c = false;
    l0.field_60 = false;
    l0.field_74 = false;
    l0.field_88 = false;
    self->field_1f0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1f8) = v0;
    v1 = 0;
    v2 = 0;
    for (;;) {
    label1:;
        p0 = reinterpret_cast<Unk_6b1260_S0*>(reinterpret_cast<u8*>(self) + v2);
        if (p0->field_200 != 0) {
        label2:;
            if (static_cast<u8>(v1) != 0) {
            label3:;
                p1 = reinterpret_cast<Unk_6b1260_S1*>(reinterpret_cast<u8*>(&l0) + v2);
                p0->field_204 = p1->field_14;
                v3 = p0->field_208;
                v4 = p1->field_18;
                if (v3 != 0) {
                label4:;
                    if (v4 != 0) {
                    label5:;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                    } else {
                    label6:;
                        p0->field_208 = 0;
                    }
                } else {
                label7:;
                    if (v4 != 0) {
                    label8:;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                        p0->field_208 = 1;
                    }
                }
            } else {
            label9:;
                if (p0->field_208 != 0) {
                label10:;
                    p0->field_208 = 0;
                }
            label11:;
                p0->field_200 = 0;
            }
        } else {
        label12:;
            if (static_cast<u8>(v1) != 0) {
            label13:;
                p2 = reinterpret_cast<Unk_6b1260_S2*>(reinterpret_cast<u8*>(&l0) + v2);
                p0->field_204 = p2->field_14;
                p0->field_208 = 0;
                if (p2->field_18 != 0) {
                label14:;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x1c);
                    p0->field_208 = 1;
                }
            label15:;
                p0->field_200 = 1;
            }
        }
    label16:;
        if (v2 == 0x64) {
            break;
        }
    label17:;
        v5 = reinterpret_cast<Unk_6b1260_S3*>(reinterpret_cast<u8*>(&l0) + v2)->field_24;
        v1 = v5;
        v2 = v2 + 0x14;
    }
label18:;
    self->field_278 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x88);
    self->field_1f8 = -1;
    self->field_4f3 = 1;
    Unk_6ac040_call(static_cast<Unk_6ac040*>(Unk_24ba160), true);
    self->field_98 = 0;
    self->field_f8 = 0;
}
