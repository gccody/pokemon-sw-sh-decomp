// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_35f4e0_Item;
struct Unk_33a8a0_Arg1;
struct Unk_33a8a0_Self_50_10 {
    u64 _0[0x1];
    Unk_33a8a0_Arg1* field_8;
    u8 _10[0x24];
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_50_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_50_10, field_34, 0x34);
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_33a8a0_Self_28_10;
struct Unk_33a8a0_Self_28 {
    Unk_33a8a0_Self_28* field_0;
    u8 _8[0x8];
    Unk_33a8a0_Self_28_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_28, field_10, 0x10);
struct Unk_33a8a0_Self_50;
struct Unk_33a8a0_Self {
    u64 _0[0x5];
    Unk_33a8a0_Self_28* field_28;
    Unk_33a8a0_Self_28* field_30;
    Unk_33a8a0_Self_28* field_38;
    u8 _40[0xc];
    u32 field_4c;
    Unk_33a8a0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self, field_50, 0x50);
struct Unk_33a8a0_Self_50 {
    Unk_33a8a0_Self_50* field_0;
    u8 _8[0x8];
    Unk_33a8a0_Self_50_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_50, field_10, 0x10);
struct Unk_33a8a0_Self_28_10 {
    u64 _0[0x1];
    Unk_33a8a0_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_33a8a0_Self_28_10, field_8, 0x8);
struct Unk_33a8a0_Arg1 {
    u64 _0[0x6];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_33a8a0_Arg1, field_30, 0x30);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
void Unk_33a710(void*, u32, void*, u32);

// 0x710033a8a0
void Unk_33a8a0(void* a0, void* a1) {
    Unk_33a8a0_Self* self = static_cast<Unk_33a8a0_Self*>(a0);
    Unk_33a8a0_Arg1* p1_ = static_cast<Unk_33a8a0_Arg1*>(a1);
    Unk_33a8a0_Self_50* p0 = self->field_50;
    Unk_33a8a0_Self_50* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        Unk_33a8a0_Self_50_10* p2 = p1->field_10;
        Unk_33a8a0_Arg1* p3 = p2->field_8;
        Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(p3));
        if (p3 == p1_) {
            u32 v0 = p2->field_34;
            p2->field_34 = v0 + 1;
        }
        Unk_33a8a0_Self_50* p4 = p1->field_0;
        if (r0 != nullptr) {
            r0->vf3();
            p1 = p4;
        } else {
            p1 = p4;
        }
    }
    Unk_33a8a0_Self_28* p5 = self->field_28;
    if (p5 == nullptr) {
        return;
    }
    Unk_33a8a0_Self_28* p6 = p5;
    Unk_33a8a0_Self_28* p7 = nullptr;
    do {
        Unk_33a8a0_Self_28_10* p8 = p6->field_10;
        Unk_33a8a0_Arg1* p9 = p8->field_8;
        Unk_33e810_Result* r1 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(p9));
        Unk_33a8a0_Self_28* p11;
        Unk_33a8a0_Self_28* p12;
        if (p9 != p1_) {
            Unk_33a8a0_Self_28* p10 = p6->field_0;
            p11 = p10;
            p12 = p6;
        } else {
            u32 v1 = p1_->field_30;
            Unk_33a710(self, v1, p8, 0);
            Unk_33a8a0_Self_28* p13 = self->field_28;
            Unk_33a8a0_Self_28* p14 = p6->field_0;
            (p13 == p6 ? reinterpret_cast<Unk_33a8a0_Self_28*>(&self->field_28) : p7)->field_0 = p14;
            Unk_33a8a0_Self_28* p15 = self->field_30;
            if (p15 == p6) {
                self->field_30 = p7;
            }
            Unk_33a8a0_Self_28* p16 = self->field_38;
            p6->field_0 = p16;
            --self->field_4c;
            u32 v2 = self->field_4c;
            self->field_38 = p6;
            p11 = p14;
            p12 = p7;
        }
        if (r1 != nullptr) {
            r1->vf3();
        }
        p6 = p11;
        p7 = p12;
    } while (p6 != nullptr);
}
