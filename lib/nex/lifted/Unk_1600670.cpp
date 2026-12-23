// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1600670_Self_8;
struct Unk_1600670_Self {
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
    virtual bool vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u32 vf21();
    virtual void vf22(u32);
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(u32, u32);
    Unk_1600670_Self_8* field_8;
    u8 _10[0x380];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_1600670_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1600670_Self, field_390, 0x390);
struct Unk_1600670_S0 {
    u64 _0[0x15];
    u64 field_a8;
    u8 _b0[0x98];
};
PKMN_OFFSET_ASSERT(Unk_1600670_S0, field_a8, 0xa8);
struct Unk_1600670_Arg1_1f0;
struct Unk_1600670_Arg1 {
    u64 _0[0xc];
    u16 field_60;
    u8 _62[0x18e];
    Unk_1600670_Arg1_1f0* field_1f0;
    u8 _1f8[0x8];
    u16 field_200;
};
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1, field_200, 0x200);
struct Unk_1600670_Arg1_1f0_28;
struct Unk_1600670_Arg1_1f0 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x8];
    Unk_1600670_Arg1_1f0_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1_1f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1_1f0, field_28, 0x28);
struct Unk_1600670_Arg1_1f0_28 {
    u64 _0[0xa];
    u8 field_50;
    u8 _51[0x7];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1_1f0_28, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1600670_Arg1_1f0_28, field_58, 0x58);
struct Unk_1600670_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1600670_S1, field_10, 0x10);
struct Unk_1600670_Self_8 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1600670_Self_8, field_8, 0x8);
void Unk_1600890(void*);
u32* Unk_6a5230(void*);
void Unk_15f99f0(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;

// 0x7101600670
void Unk_1600670(void* a0, void* a1, void* a2) {
    Unk_1600670_Self* self = static_cast<Unk_1600670_Self*>(a0);
    Unk_1600670_Arg1* p1_ = static_cast<Unk_1600670_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    if ((p1_->field_60 & 0xf) == 4) {
        Unk_1600890(self);
        return;
    }
    u32 v0 = self->field_8->field_8;
    u16 v1 = p1_->field_200;
    Unk_1600670_S0* p0;
    if (Unk_27f3838 != 0) {
        u32 v2 = *Unk_6a5230(Unk_27f3830);
        if (v2 != 0) {
            p0 = &static_cast<Unk_1600670_S0*>(reinterpret_cast<Unk_1600670_S1*>(&Unk_27f3b38)[v0].field_10)[v2];
        } else {
            p0 = reinterpret_cast<Unk_1600670_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
        }
    } else {
        p0 = reinterpret_cast<Unk_1600670_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
    }
    if (p0->field_a8 > static_cast<u64>(v1)) {
        Unk_1600670_Arg1_1f0* p1 = p1_->field_1f0;
        u64 v3 = p1->field_18;
        if (v3 == 0 || v3 >= *p2_) {
            Unk_1600670_Arg1_1f0_28* p2 = p1->field_28;
            if (p2->field_50 == 0 || p2->field_58 >= *p2_) {
                Unk_15f99f0(self, p1_);
                return;
            }
        }
    }
    s32 v4 = p1_->field_60 & 0xf;
    u32 v5;
    u32 v7;
    if (!(static_cast<u32>(v4) < 2)) {
        if (v4 != 3 || self->vf21() != 3) {
            v5 = 0;
            if (v5 == 1) {
                self->vf22(0);
            }
            Unk_1600670_Arg1_1f0* p3 = p1_->field_1f0;
            u64 v6 = p3->field_18;
            if (v6 == 0 || v6 >= *p2_) {
                Unk_1600670_Arg1_1f0_28* p4 = p3->field_28;
                if (p4->field_50 == 0 || p4->field_58 >= *p2_) {
                    self->vf10();
                    if (self->vf10()) {
                        return;
                    }
                    self->vf34(7, 0);
                    return;
                }
            }
            ++self->field_390;
            self->vf10();
            if (self->vf10()) {
                return;
            }
            self->vf34(7, 0);
            return;
        }
        v7 = 1;
    } else {
        v7 = self->vf21();
    }
    v5 = v7;
    if (v5 == 1) {
        self->vf22(0);
    }
    Unk_1600670_Arg1_1f0* p5 = p1_->field_1f0;
    u64 v8 = p5->field_18;
    if (v8 == 0 || v8 >= *p2_) {
        Unk_1600670_Arg1_1f0_28* p6 = p5->field_28;
        if (p6->field_50 == 0 || p6->field_58 >= *p2_) {
            self->vf10();
            if (self->vf10()) {
                return;
            }
            self->vf34(7, 0);
            return;
        }
    }
    ++self->field_390;
    self->vf10();
    if (self->vf10()) {
        return;
    }
    self->vf34(7, 0);
}
