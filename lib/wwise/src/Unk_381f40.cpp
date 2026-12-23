// Scope: common
#include <types.h>
struct Unk_24bcfd0_Data {
    Unk_24bcfd0_Data* field_0;
    u8 _8[0x4ff8];
    Unk_24bcfd0_Data* field_5000;
    u32 field_5008;
    u8 _500c[0x4];
    Unk_24bcfd0_Data* field_5010;
};
PKMN_OFFSET_ASSERT(Unk_24bcfd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcfd0_Data, field_5000, 0x5000);
PKMN_OFFSET_ASSERT(Unk_24bcfd0_Data, field_5008, 0x5008);
PKMN_OFFSET_ASSERT(Unk_24bcfd0_Data, field_5010, 0x5010);
struct Unk_381f40_Self_78;
struct Unk_381f40_Self_80;
struct Unk_381f40_Self {
    u64 _0[0xe];
    Unk_24bcfd0_Data* field_70;
    Unk_381f40_Self_78* field_78;
    Unk_381f40_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_381f40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_381f40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_381f40_Self, field_80, 0x80);
struct Unk_381f40_Self_78_70;
struct Unk_381f40_Self_78 {
    u64 _0[0xe];
    Unk_381f40_Self_78_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78, field_70, 0x70);
struct Unk_381f40_Self_78_70 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u8 _18[0x70];
    u16 field_88;
    u16 field_8a;
    u8 _8c[0x4];
    s16 field_90;
    u8 _92[0x2];
    s16 field_94;
};
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78_70, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78_70, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78_70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_78_70, field_94, 0x94);
struct Unk_381f40_Self_80_70;
struct Unk_381f40_Self_80 {
    u64 _0[0xe];
    Unk_381f40_Self_80_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80, field_70, 0x70);
struct Unk_381f40_Self_80_70 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u8 _18[0x70];
    u16 field_88;
    u16 field_8a;
    u8 _8c[0x4];
    s16 field_90;
    u8 _92[0x2];
    s16 field_94;
};
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80_70, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80_70, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80_70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_381f40_Self_80_70, field_94, 0x94);
void Unk_388f00(void*);
void Unk_3047c0(s32, void*);
extern Unk_24bcfd0_Data Unk_24bcfd0 __attribute__((visibility("hidden")));
extern u32 Unk_237e820;

// 0x7100381f40
void Unk_381f40(void* a0) {
    Unk_381f40_Self* self = static_cast<Unk_381f40_Self*>(a0);
    Unk_24bcfd0_Data* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_381f40_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            Unk_381f40_Self_78_70* p2 = p1->field_70;
            if (p2 != nullptr && p2->field_90 <= 0 && p2->field_94 <= 0 && p2->field_88 == 0 && p2->field_8a == 0 && p2->field_10 == 0 && p2->field_8 == 0) {
                Unk_381f40(p1);
            }
        }
        Unk_381f40_Self_80* p3 = self->field_80;
        if (p3 != nullptr) {
            Unk_381f40_Self_80_70* p4 = p3->field_70;
            if (p4 != nullptr && p4->field_90 <= 0 && p4->field_94 <= 0 && p4->field_88 == 0 && p4->field_8a == 0 && p4->field_10 == 0 && p4->field_8 == 0) {
                Unk_381f40(p3);
            }
        }
    }
    Unk_24bcfd0_Data* p5 = self->field_70;
    Unk_388f00(p5);
    Unk_24bcfd0_Data* p6 = Unk_24bcfd0.field_0;
    Unk_24bcfd0_Data* p7 = p6;
    Unk_24bcfd0_Data* p8 = nullptr;
    Unk_24bcfd0_Data* p9;
    for (;;) {
        if (p7 == nullptr) {
            p9 = nullptr;
            break;
        }
        if (p7 <= p5 && reinterpret_cast<u64>(p7) + 0x5000 > reinterpret_cast<u64>(p5)) {
            p9 = p7;
            break;
        }
        Unk_24bcfd0_Data* p10 = p7->field_5000;
        p8 = p7;
        p7 = p10;
    }
    Unk_24bcfd0_Data* p11 = p9->field_5010;
    if (p11 != nullptr) {
        p5->field_0 = p11;
        p9->field_5010 = p5;
    } else {
        p9->field_5010 = p5;
        p5->field_0 = nullptr;
    }
    u32 v0 = p9->field_5008;
    u32 v1 = v0 + 1;
    p9->field_5008 = v1;
    if (v1 == 0x80) {
        Unk_24bcfd0_Data* p12 = Unk_24bcfd0.field_0;
        Unk_24bcfd0_Data* p13 = p9->field_5000;
        (p12 == p9 ? &Unk_24bcfd0 : reinterpret_cast<Unk_24bcfd0_Data*>(&p8->field_5000))->field_0 = p13;
        u32 v2 = Unk_237e820;
        Unk_3047c0(v2, p9);
    }
    self->field_70 = nullptr;
}
