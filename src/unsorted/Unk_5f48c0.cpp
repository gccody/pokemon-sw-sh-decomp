// Scope: common
#include <types.h>
struct Unk_5f48c0_Self_88;
struct Unk_5f48c0_Arg2;
struct Unk_5f48c0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
    void* field_20;
    u8 _28[0x28];
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u8 field_80[0x8];
    Unk_5f48c0_Self_88* field_88;
    u64 field_90;
    void* field_98;
    Unk_5f48c0_Self_88* field_a0;
    u64 field_a8;
    Unk_5f48c0_Arg2* field_b0;
    u8 field_b8[0x8];
    Unk_5f48c0_Arg2* field_c0;
    u8 _c8[0x10];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_d8, 0xd8);
struct Unk_5f48c0_Self_88 {
    Unk_5f48c0_Self_88* field_0;
    Unk_5f48c0_Self_88* field_8;
    Unk_5f48c0_Arg2* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    Unk_5f48c0_Arg2* field_30;
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self_88, field_38, 0x38);
struct Unk_5f48c0_Arg2 {
    u64 _0[0x2];
    Unk_5f48c0_Arg2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_5f48c0_Arg2, field_10, 0x10);
void Unk_5f5c00(void*, void*, void*);
void Unk_5f5a50(void*, void*);

// 0x71005f48c0
void Unk_5f48c0(void* a0, u64 a1, void* a2) {
    Unk_5f48c0_Self* self = static_cast<Unk_5f48c0_Self*>(a0);
    Unk_5f48c0_Arg2* p2_ = static_cast<Unk_5f48c0_Arg2*>(a2);
    Unk_5f48c0_Arg2* l1;
    u64 l0;
    l0 = a1;
    self->field_d8 = a1;
    l1 = p2_;
    void* p0 = self->field_98;
    Unk_5f48c0_Self_88* p5;
    if (p0 != nullptr && p0 != &self->field_98) {
        Unk_5f48c0_Self_88* p1 = self->field_a0;
        p1->field_30 = p2_;
        p1->field_38 = a1;
        Unk_5f48c0_Self_88* p2 = self->field_a0;
        Unk_5f48c0_Self_88* p3 = p2->field_0;
        Unk_5f48c0_Self_88* p4 = p2->field_8;
        p4->field_0 = p3;
        p3->field_8 = p4;
        u64 v0 = self->field_90;
        self->field_90 = v0 - 1;
        p2->field_0 = nullptr;
        p2->field_8 = nullptr;
        p5 = p1;
    } else {
        Unk_5f5c00(self->field_18, &l1, &l0);
        u64 v1 = self->field_50;
        u64 v2 = self->field_58;
        u8* v3 = static_cast<u8*>(reinterpret_cast<void*>(v2)) + v1;
        void* p6 = self->field_20;
        void* p7 =
            reinterpret_cast<void*>(static_cast<u64*>(p6)[(reinterpret_cast<u64>(v3) - 1) / 56]);
        p5 = &static_cast<Unk_5f48c0_Self_88*>(p7)[(reinterpret_cast<u64>(v3) - 1) % 56];
    }
    Unk_5f48c0_Self_88* p80 = reinterpret_cast<Unk_5f48c0_Self_88*>(self->field_80);
    Unk_5f48c0_Self_88* p8 = p80->field_8;
    p5->field_0 = p80;
    p5->field_8 = p8;
    self->field_88 = p5;
    p8->field_0 = p5;
    u64 v4 = self->field_78;
    self->field_78 = v4 + 1;
    u64 v5 = self->field_a8;
    self->field_a8 = v5 + 1;
    l1 = reinterpret_cast<Unk_5f48c0_Arg2*>(&self->field_b0);
    Unk_5f48c0_Arg2* p9 = self->field_c0;
    Unk_5f48c0_Arg2* p10 = reinterpret_cast<Unk_5f48c0_Arg2*>(&p5->field_10);
    Unk_5f48c0_Arg2** p11;
    if (p9 == reinterpret_cast<Unk_5f48c0_Arg2*>(&self->field_b0)) {
        self->field_b0 = p10;
        self->field_c0 = p10;
        p11 = reinterpret_cast<Unk_5f48c0_Arg2**>(self->field_b8);
    } else {
        p9->field_10 = p10;
        Unk_5f48c0_Arg2* p12 = self->field_c0;
        if (p9 != p12) {
            p5->field_18 = 0;
            p5->field_20 = 0;
            p5->field_10 = p9;
            Unk_5f5a50(&l1, p10);
            return;
        }
        p11 = &self->field_c0;
    }
    *p11 = p10;
    p5->field_18 = 0;
    p5->field_20 = 0;
    p5->field_10 = p9;
    Unk_5f5a50(&l1, p10);
}
