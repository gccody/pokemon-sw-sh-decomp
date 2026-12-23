// Scope: common
#include <types.h>
struct Unk_3f09f0_Arg1 {
    s32 field_0;
    s32 field_4;
    u8 _8[0x18];
    u8 field_20[0xf40];
    Unk_3f09f0_Arg1* field_f60;
    u32 field_f68;
    u8 _f6c[0x4];
    Unk_3f09f0_Arg1* field_f70;
};
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1, field_f60, 0xf60);
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1, field_f68, 0xf68);
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1, field_f70, 0xf70);
struct Unk_3f09f0_Arg1_20 {
    void* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_3f09f0_Arg1_20, field_0, 0x0);
struct Unk_3f09f0_Self {
    u64 _0[0x3];
    Unk_3f09f0_Arg1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3f09f0_Self, field_18, 0x18);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385820;

// 0x71003f09f0
void Unk_3f09f0(void* a0, void* a1) {
    Unk_3f09f0_Self* self = static_cast<Unk_3f09f0_Self*>(a0);
    Unk_3f09f0_Arg1* p1_ = static_cast<Unk_3f09f0_Arg1*>(a1);
    s32 v0 = p1_->field_4;
    if (v0 >= 1 && p1_->field_0 >= 1) {
        Unk_3f09f0_Arg1_20* p0 = reinterpret_cast<Unk_3f09f0_Arg1_20*>(p1_->field_20);
        s64 v1 = 0;
        s32 v2;
        do {
            Unk_3f09f0_Arg1_20* p1 = p0 + 1;
            void* p2 = p0->field_0;
            Unk_3f09f0(self, p2);
            v2 = p1_->field_0;
            p0 = p1;
            v1 = v1 + 1;
        } while (v1 < v2);
    }
    Unk_3f09f0_Arg1* p3 = self->field_18;
    Unk_3f09f0_Arg1* p4 = p3;
    Unk_3f09f0_Arg1* p5 = nullptr;
    Unk_3f09f0_Arg1* p6;
    for (;;) {
        if (p4 == nullptr) {
            p6 = nullptr;
            break;
        }
        if (p4 <= p1_ && reinterpret_cast<u64>(p4) + 0xf60 > reinterpret_cast<u64>(p1_)) {
            p6 = p4;
            break;
        }
        Unk_3f09f0_Arg1* p7 = p4->field_f60;
        p5 = p4;
        p4 = p7;
    }
    Unk_3f09f0_Arg1* p8 = p6->field_f70;
    if (p8 != nullptr) {
        *reinterpret_cast<Unk_3f09f0_Arg1**>(p1_) = p8;
        p6->field_f70 = p1_;
    } else {
        p6->field_f70 = p1_;
        *reinterpret_cast<Unk_3f09f0_Arg1**>(p1_) = nullptr;
    }
    u32 v3 = p6->field_f68;
    u32 v4 = v3 + 1;
    p6->field_f68 = v4;
    if (v4 != 0xc) {
        return;
    }
    Unk_3f09f0_Arg1* p9 = self->field_18;
    Unk_3f09f0_Arg1* p10 = p6->field_f60;
    *reinterpret_cast<Unk_3f09f0_Arg1**>(p9 == p6 ? reinterpret_cast<Unk_3f09f0_Arg1*>(&self->field_18) : reinterpret_cast<Unk_3f09f0_Arg1*>(&p5->field_f60)) = p10;
    u32 v5 = Unk_2385820;
    Unk_3047c0(v5, p6);
}
