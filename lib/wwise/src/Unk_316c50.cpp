// Scope: common
#include <types.h>
struct Unk_3168a0_T;
struct Unk_316c50_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_316c50_Self_10;
struct Unk_316c50_Self_30;
struct Unk_316c50_Self {
    u64 _0[0x2];
    Unk_316c50_Self_10* field_10;
    u32 field_18;
    u32 field_1c;
    u8 _20[0x10];
    Unk_316c50_Self_30* field_30;
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_316c50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_316c50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_316c50_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_316c50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_316c50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_316c50_Self, field_3c, 0x3c);
struct Unk_316c50_Self_30_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_316c50_Self_10_0;
struct Unk_316c50_Self_10 {
    Unk_316c50_Self_10_0* field_0;
    u8 _8[0x8];
    Unk_316c50_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_316c50_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_316c50_Self_10, field_10, 0x10);
struct Unk_316c50_Self_30 {
    u64 _0[0x1];
    Unk_316c50_Self_30_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_316c50_Self_30, field_8, 0x8);
struct Unk_316c50_Self_10_0 {
    u64 _0[0x6];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_316c50_Self_10_0, field_30, 0x30);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x7100316c50
void Unk_316c50(Unk_3168a0_T* a0) {
    Unk_316c50_Self* self = reinterpret_cast<Unk_316c50_Self*>(a0);
    u32 v0 = self->field_18;
    Unk_316c50_Self_10* p0 = self->field_10;
    Unk_316c50_Self_10* p6;
    if (v0 != 0) {
        Unk_316c50_Self_10* p1 = p0;
        u32 v1 = v0;
        for (Unk_316c50_Self_10* p2 = p0; p2 != reinterpret_cast<Unk_316c50_Self_10*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v1) * static_cast<u64>(static_cast<u32>(0x18))); ++p2) {
            Unk_316c50_Self_10* p5;
            u32 v3;
            if ((p2->field_0->field_30 | 2) == 2) {
                Unk_316c50_Self_10_10* p3 = p2->field_10;
                if (p3 != nullptr) {
                    p3->vf2(p1);
                    Unk_316c50_Self_10* p4 = self->field_10;
                    u32 v2 = self->field_18;
                    p5 = p4;
                    v3 = v2;
                } else {
                    p5 = p1;
                    v3 = v1;
                }
            } else {
                p5 = p1;
                v3 = v1;
            }
            p1 = p5;
            v1 = v3;
        }
        p6 = p1;
    } else {
        p6 = p0;
    }
    self->field_18 = 0;
    if (p6 != nullptr) {
        self->field_18 = 0;
        Unk_3047c0(Unk_237e820, p6);
        self->field_10 = nullptr;
        self->field_1c = 0;
    }
    for (Unk_316c50_Self_30* p8 = self->field_30; p8 != &self->field_30[self->field_38]; ++p8)
        p8->field_8->vf2();
    if (self->field_30 != nullptr) {
        self->field_38 = 0;
        Unk_3047c0(Unk_237e820, self->field_30);
        self->field_30 = nullptr;
        self->field_3c = 0;
    }
}
