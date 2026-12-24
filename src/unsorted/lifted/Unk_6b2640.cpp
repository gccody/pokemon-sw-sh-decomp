// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_23a24f0_Error;
struct Unk_6b2640_Localc0 {
    bool field_0;
    u8 _1[0x3];
    u8 field_4[0x4];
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
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_6b2640_Localc0, field_88, 0x88);
struct Unk_6b2640_Self {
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
PKMN_OFFSET_ASSERT(Unk_6b2640_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6b2640_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_6b2640_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6b2640_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6b2640_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6b2640_Self, field_4f3, 0x4f3);
struct Unk_6b2640_S0 {
    u64 _0[0x40];
    bool field_200;
    u8 _201[0x3];
    u32 field_204;
    bool field_208;
};
PKMN_OFFSET_ASSERT(Unk_6b2640_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6b2640_S0, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6b2640_S0, field_208, 0x208);
struct Unk_23a24f0 {
    void Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_6b2640_S2 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6b2640_S2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6b2640_S2, field_18, 0x18);
struct Unk_6b2640_S1 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6b2640_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6b2640_S1, field_18, 0x18);
struct Unk_6b2640_S3 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_6b2640_S3, field_24, 0x24);
extern Unk_23a24f0* Unk_24ba160;

// 0x71006b2640
void Unk_6b2640(void* a0, void* a1) {
    Unk_6b2640_Self* self = static_cast<Unk_6b2640_Self*>(a0);
    Unk_6b2640_Localc0 l0;
    l0.field_8 = 0;
    l0.field_c = 0;
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_10 = false;
    l0.field_24 = false;
    l0.field_38 = false;
    l0.field_4c = false;
    l0.field_60 = false;
    l0.field_74 = false;
    l0.field_88 = false;
    self->field_1f0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1f8) = v0;
    u8 v1 = 0;
    u64 v2 = 0;
    for (;;) {
        Unk_6b2640_S0* p0 = reinterpret_cast<Unk_6b2640_S0*>(reinterpret_cast<u8*>(self) + v2);
        if (p0->field_200) {
            if (v1 != 0) {
                Unk_6b2640_S1* p1 =
                    reinterpret_cast<Unk_6b2640_S1*>(reinterpret_cast<u8*>(&l0) + v2);
                p0->field_204 = p1->field_14;
                bool v3 = p0->field_208;
                u8 v4 = p1->field_18;
                if (v3) {
                    if (v4 != 0) {
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                    } else {
                        p0->field_208 = false;
                    }
                } else {
                    if (v4 != 0) {
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                        p0->field_208 = 1 != 0;
                    }
                }
            } else {
                if (p0->field_208) {
                    p0->field_208 = false;
                }
                p0->field_200 = false;
            }
        } else {
            if (v1 != 0) {
                Unk_6b2640_S2* p2 =
                    reinterpret_cast<Unk_6b2640_S2*>(reinterpret_cast<u8*>(&l0) + v2);
                p0->field_204 = p2->field_14;
                p0->field_208 = false;
                if (p2->field_18 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x1c);
                    p0->field_208 = 1 != 0;
                }
                p0->field_200 = 1 != 0;
            }
        }
        if (v2 == 0x64) {
            break;
        }
        u8 v5 = reinterpret_cast<Unk_6b2640_S3*>(reinterpret_cast<u8*>(&l0) + v2)->field_24;
        v1 = v5;
        v2 = v2 + 0x14;
    }
    self->field_278 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x88);
    self->field_1f8 = -1;
    self->field_4f3 = 1;
    Unk_23a24f0* p3 = Unk_24ba160;
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l0.field_4);
    l0.field_0 = false;
    new (p4) nn::pia::Unk_165e060(*static_cast<nn::pia::Unk_165e060*>(a1));
    l0.field_0 = true;
    p3->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l0));
    if (l0.field_0) {
        l0.field_0 = false;
    }
    self->field_98 = 0;
    self->field_f8 = 0;
}
