// Scope: common
#include <types.h>
struct Unk_14e1b40_Self;
struct Unk_14f5b60;
struct Unk_14f5fb0;
struct Unk_14f5fb0_Pair {
    u32 field_0;
    u32 field_4;
};
struct Unk_14f7960;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_14f0cb0_Local40 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Local40, field_8, 0x8);
struct Unk_14f0cb0_Self_698;
struct Unk_14f0cb0_Self_750;
struct Unk_14f0cb0_Self {
    u64 _0[0xa8];
    u64 field_540;
    u8 _548[0x18];
    u8 field_560[0xe0];
    u32 field_640;
    u8 _644[0x54];
    Unk_14f0cb0_Self_698* field_698;
    u8 _6a0[0x38];
    u8 field_6d8[0x24];
    u8 field_6fc[0x54];
    Unk_14f0cb0_Self_750* field_750;
    u8 _758[0xc0];
    u8 field_818[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_6fc, 0x6fc);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self, field_818, 0x818);
struct Unk_14f0cb0_Self_750 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self_750, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self_750, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self_750, field_14, 0x14);
struct Unk_14f0cb0_Self_698 {
    u64 _0[0x34];
    f32 field_1a0;
    f32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self_698, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14f0cb0_Self_698, field_1a4, 0x1a4);
u32 Unk_14f5f10(void*, u32, u32);
u32 Unk_14f60c0(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
u32 Unk_14f5a10(const Unk_14f5fb0*);
void Unk_14f7d50(void*, f32);
void Unk_14ee480(void*, u32, u32);
bool Unk_14f5b60_check(const Unk_14f5b60*);
u64* Unk_14f7960_findUsed(Unk_14f7960*, s32);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1b40(Unk_14e1b40_Self*);
u32 Unk_14f5e30(const Unk_14f5fb0*);
Unk_14f5fb0_Pair Unk_14f5fb0_split(const Unk_14f5fb0*, s32);
u32 Unk_14f6320(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
u32 Unk_14f5c60(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);

// 0x71014f0cb0
void Unk_14f0cb0(void* a0) {
    Unk_14f0cb0_Self* self = static_cast<Unk_14f0cb0_Self*>(a0);
    void* l2;
    void* l1;
    Unk_14f0cb0_Local40 l0;
    if (self->field_540 != 0) {
        Unk_14f0cb0_Self_750* p0 = self->field_750;
        l0.field_0 = Unk_14f5f10(p0, p0->field_14, p0->field_10);
        void* p1 = self->field_6fc;
        if (!reinterpret_cast<bool (*)(void*, void*, void*)>(self->field_540)(self->field_560, &l0,
                                                                              p1)) {
            return;
        }
    }
    u32 v0;
    Unk_14f0cb0_Self_698* p4;
    u32 v2;
    f32 v3;
    u32 v5;
    s32 v6;
    bool v7;
    switch (Unk_14f60c0(reinterpret_cast<const Unk_14f5fb0*>(self->field_750),
                        reinterpret_cast<const Unk_14f5fb0_Pair*>(self->field_6fc))) {
        case 2:
        case 5: {
            Unk_14f0cb0_Self_750* p2 = self->field_750;
            p2->field_10 = p2->field_c;
            v0 = Unk_14f5a10(reinterpret_cast<const Unk_14f5fb0*>(self->field_750));
            Unk_14f0cb0_Self_698* p3 = self->field_698;
            f32 v1 = p3->field_1a4;
            p4 = p3;
            v2 = v0;
            v3 = v1;
            s32 v4 = static_cast<s32>(v3);
            Unk_14f7d50(p4, static_cast<f32>(v4));
            v5 = v2;
            v6 = v4;
            Unk_14ee480(self, v5, v6);
            v7 = Unk_14f5b60_check(reinterpret_cast<const Unk_14f5b60*>(self->field_750));
            break;
        }
        case 1: {
            Unk_14f0cb0_Self_750* p5 = self->field_750;
            u64 v8 = *Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8),
                                           Unk_14f5f10(p5, p5->field_14, p5->field_10));
            l1 = nullptr;
            *reinterpret_cast<void***>(&l0) = &l1;
            l0.field_8 = v8;
            Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l0, false);
            Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(l1));
            u32 r0 = Unk_14f5e30(reinterpret_cast<const Unk_14f5fb0*>(self->field_750));
            Unk_14f0cb0_Self_750* p6 = self->field_750;
            Unk_14f5fb0_Pair r1 =
                Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p6), p6->field_14);
            l0.field_0 = r0;
            l0.field_4 = r1.field_4;
            if (self->field_640 == 0) {
                Unk_14f0cb0_Self_750* p7 = self->field_750;
                l0.field_0 =
                    Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p7), p7->field_14)
                        .field_0;
                l0.field_4 = Unk_14f5e30(reinterpret_cast<const Unk_14f5fb0*>(self->field_750));
            }
            v0 = Unk_14f6320(reinterpret_cast<const Unk_14f5fb0*>(self->field_750),
                             reinterpret_cast<const Unk_14f5fb0_Pair*>(&l0));
            Unk_14f0cb0_Self_698* p8 = self->field_698;
            f32 v9 = p8->field_1a4;
            p4 = p8;
            v2 = v0;
            v3 = v9;
            s32 v10 = static_cast<s32>(v3);
            Unk_14f7d50(p4, static_cast<f32>(v10));
            v5 = v2;
            v6 = v10;
            Unk_14ee480(self, v5, v6);
            v7 = Unk_14f5b60_check(reinterpret_cast<const Unk_14f5b60*>(self->field_750));
            break;
        }
        case 3: {
            Unk_14f0cb0_Self_750* p9 = self->field_750;
            u64 v11 = *Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8),
                                            Unk_14f5f10(p9, p9->field_14, p9->field_10));
            l2 = nullptr;
            *reinterpret_cast<void***>(&l0) = &l2;
            l0.field_8 = v11;
            Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l0, false);
            Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(l2));
            u32 r2 = Unk_14f5c60(self->field_750);
            Unk_14f0cb0_Self_750* p10 = self->field_750;
            Unk_14f5fb0_Pair r3 =
                Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p10), p10->field_14);
            l0.field_0 = r2;
            l0.field_4 = r3.field_4;
            if (self->field_640 == 0) {
                Unk_14f0cb0_Self_750* p11 = self->field_750;
                l0.field_0 =
                    Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p11), p11->field_14)
                        .field_0;
                l0.field_4 = Unk_14f5c60(self->field_750);
            }
            u32 r4 = Unk_14f6320(reinterpret_cast<const Unk_14f5fb0*>(self->field_750),
                                 reinterpret_cast<const Unk_14f5fb0_Pair*>(&l0));
            Unk_14f0cb0_Self_698* p12 = self->field_698;
            f32 v12 = p12->field_1a0;
            p4 = p12;
            v2 = r4;
            v3 = v12;
            s32 v13 = static_cast<s32>(v3);
            Unk_14f7d50(p4, static_cast<f32>(v13));
            v5 = v2;
            v6 = v13;
            Unk_14ee480(self, v5, v6);
            v7 = Unk_14f5b60_check(reinterpret_cast<const Unk_14f5b60*>(self->field_750));
            break;
        }
        case 4: {
            Unk_14ee480(self, Unk_14f5a10(reinterpret_cast<const Unk_14f5fb0*>(self->field_750)),
                        self->field_750->field_10);
            v7 = false;
            break;
        }
        case 6: {
            Unk_14f7d50(self->field_698, 0.0f);
            v5 = 0;
            v6 = 0;
            Unk_14ee480(self, v5, v6);
            v7 = Unk_14f5b60_check(reinterpret_cast<const Unk_14f5b60*>(self->field_750));
            break;
        }
        default:
            return;
    }
    if (v7) {
        return;
    }
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(self->field_818));
}
