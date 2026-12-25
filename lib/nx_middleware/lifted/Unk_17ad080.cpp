// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_179cc10_ListNode;
struct Unk_17ad400_Self;
struct Unk_17ad080_Self_120_Links {
    Unk_17ad080_Self_120_Links* field_0;
    Unk_17ad080_Self_120_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ad080_Self_120_Links, 0x10);
struct Unk_17ad080_Self_30_Links {
    Unk_17ad080_Self_30_Links* field_0;
    Unk_17ad080_Self_30_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ad080_Self_30_Links, 0x10);
struct Unk_17ad080_Self_40_Links {
    Unk_17ad080_Self_40_Links* field_0;
    Unk_17ad080_Self_40_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ad080_Self_40_Links, 0x10);
struct Unk_17ad080_Self_70_Links {
    Unk_17ad080_Self_70_Links* field_0;
    Unk_17ad080_Self_70_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ad080_Self_70_Links, 0x10);
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17ad080_Self_48;
struct Unk_17ad080_Self_50;
struct Unk_17ad080_Self_60;
struct Unk_17ad080_Self {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    Unk_17ad080_Self_30_Links field_28;
    Unk_17ad080_Self_40_Links field_38;
    Unk_17ad080_Self_48* field_48;
    Unk_17ad080_Self_50* field_50;
    u64 field_58;
    Unk_17ad080_Self_60* field_60;
    Unk_17ad080_Self_70_Links field_68;
    u64 field_78;
    u8 _80[0x98];
    Unk_17ad080_Self_120_Links field_118;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self, field_118, 0x118);
struct Unk_17ad080_Self_120;
struct Unk_17ad080_Self_120_0 {
    u64 _0[0x1];
    Unk_17ad080_Self_120* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_120_0, field_8, 0x8);
struct Unk_17ad080_Self_120 {
    Unk_17ad080_Self_120_Links field_0;
    s32 field_10;
    u8 _14[0x4];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_120, field_18, 0x18);
struct Unk_17ad080_Self_40 {
    Unk_17ad080_Self_40_Links field_0;
    u64 field_10;
    u8 _18[0x8];
    s32 field_20;
    u8 _24[0x4];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_40, field_28, 0x28);
struct Unk_17ad080_Self_40_0 {
    u64 _0[0x1];
    Unk_17ad080_Self_40* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_40_0, field_8, 0x8);
struct Unk_17ad080_Self_70;
struct Unk_17ad080_Self_70_0 {
    u64 _0[0x1];
    Unk_17ad080_Self_70* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_70_0, field_8, 0x8);
struct Unk_17ad080_Self_70 {
    Unk_17ad080_Self_70_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_70, field_0, 0x0);
struct Unk_17ad080_Self_30;
struct Unk_17ad080_Self_30_0 {
    u64 _0[0x1];
    Unk_17ad080_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_30_0, field_8, 0x8);
struct Unk_17ad080_Self_30 {
    Unk_17ad080_Self_30_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17ad080_Self_30, field_0, 0x0);
struct Unk_17ad080_Self_60 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
};
struct Unk_17ad080_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_17ad080_Self_48 {
    virtual void vf0();
};
void Unk_179cd30(u64);
void Unk_17ad320(void*);
void Unk_17ad400(Unk_17ad400_Self*);

// 0x71017ad080
void Unk_17ad080(Unk_179cc10_ListNode* a0) {
    Unk_17ad080_Self* self = reinterpret_cast<Unk_17ad080_Self*>(a0);
    Unk_179cd30(self->field_18);
    Unk_17ad080_Self_120* p0 = reinterpret_cast<Unk_17ad080_Self_120*>(self->field_118.field_8);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xf5) = 0;
    self->field_18 = 0;
    self->field_20 = 0;
    if (&self->field_118 != &p0->field_0) {
        Unk_17ad080_Self_120* p1 = p0;
        do {
            Unk_17ad080_Self_120* p2 = reinterpret_cast<Unk_17ad080_Self_120*>(p1->field_0.field_8);
            if (&self->field_118 != &p1->field_0) {
                Unk_17ad080_Self_120_0* p3 = reinterpret_cast<Unk_17ad080_Self_120_0*>(p2->field_0.field_0);
                reinterpret_cast<Unk_17ad080_Self_120_0*>(p1->field_0.field_0)->field_8 = p2;
                p2->field_0.field_0 = p1->field_0.field_0;
                p3->field_8 = p1;
                p1->field_0.field_0 = reinterpret_cast<Unk_17ad080_Self_120_Links*>(p3);
            }
            s32 v0 = p1->field_10;
            void* p4 = p1->field_18;
            void* p8;
            if (v0 >= 1) {
                void* p5 = p4;
                u64 v1 = 8;
                s64 v2 = 0;
                s32 v3 = v0;
                do {
                    u64 v4 = *reinterpret_cast<u64*>(static_cast<u8*>(p5) + v1);
                    s32 v6;
                    void* p7;
                    if (v4 != 0) {
                        Unk_179cd30(v4);
                        s32 v5 = p1->field_10;
                        void* p6 = p1->field_18;
                        v6 = v5;
                        p7 = p6;
                    } else {
                        v6 = v3;
                        p7 = p5;
                    }
                    p5 = p7;
                    v1 = v1 + 0x10;
                    v2 = v2 + 1;
                    v3 = v6;
                } while (v2 < static_cast<s64>(v3));
                p8 = p5;
            } else {
                p8 = p4;
            }
            if (p8 != nullptr) {
                Unk_179cd30(reinterpret_cast<u64>(p8));
            }
            Unk_179cd30(reinterpret_cast<u64>(p1));
            p1 = p2;
        } while (&self->field_118 != &p1->field_0);
    }
    Unk_17ad080_Self_40* p9 = reinterpret_cast<Unk_17ad080_Self_40*>(self->field_38.field_8);
    if (&self->field_38 != &p9->field_0) {
        Unk_17ad080_Self_40* p10 = p9;
        do {
            Unk_17ad080_Self_40* p11 = reinterpret_cast<Unk_17ad080_Self_40*>(p10->field_0.field_8);
            Unk_179cd30(p10->field_10);
            p10->field_10 = 0;
            void* p12 = p10->field_28;
            void* p16;
            if (p10->field_20 >= 1) {
                void* p13 = p12;
                s32 v7 = 8;
                s64 v8 = 0;
                do {
                    u64 v9 = *reinterpret_cast<u64*>(static_cast<u8*>(p13) + v7);
                    u64* p14;
                    if (v9 != 0) {
                        Unk_179cd30(v9);
                        p14 = reinterpret_cast<u64*>(static_cast<u8*>(p10->field_28) + v7);
                    } else {
                        p14 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x10>*>(p13) + v8) + 0x8);
                    }
                    *p14 = 0;
                    void* p15 = p10->field_28;
                    p13 = p15;
                    v7 = v7 + 0x10;
                    v8 = v8 + 1;
                } while (v8 < p10->field_20);
                p16 = p13;
            } else {
                p16 = p12;
            }
            if (p16 != nullptr) {
                Unk_179cd30(reinterpret_cast<u64>(p16));
            }
            p10->field_28 = nullptr;
            if (&self->field_38 != &p10->field_0) {
                Unk_17ad080_Self_40* p17 = reinterpret_cast<Unk_17ad080_Self_40*>(p10->field_0.field_8);
                Unk_17ad080_Self_40_0* p18 = reinterpret_cast<Unk_17ad080_Self_40_0*>(p17->field_0.field_0);
                reinterpret_cast<Unk_17ad080_Self_40_0*>(p10->field_0.field_0)->field_8 = p17;
                p17->field_0.field_0 = p10->field_0.field_0;
                p18->field_8 = p10;
                p10->field_0.field_0 = reinterpret_cast<Unk_17ad080_Self_40_Links*>(p18);
            }
            Unk_179cd30(reinterpret_cast<u64>(p10));
            p10 = p11;
        } while (&self->field_38 != &p10->field_0);
    }
    Unk_17ad080_Self_70* p19 = reinterpret_cast<Unk_17ad080_Self_70*>(self->field_68.field_8);
    if (&self->field_68 != &p19->field_0) {
        Unk_17ad080_Self_70* p20 = p19;
        do {
            Unk_17ad080_Self_70* p21 = reinterpret_cast<Unk_17ad080_Self_70*>(p20->field_0.field_8);
            Unk_17ad320(p20);
            if (&self->field_68 != &p20->field_0) {
                Unk_17ad080_Self_70* p22 = reinterpret_cast<Unk_17ad080_Self_70*>(p20->field_0.field_8);
                Unk_17ad080_Self_70_0* p23 = reinterpret_cast<Unk_17ad080_Self_70_0*>(p22->field_0.field_0);
                reinterpret_cast<Unk_17ad080_Self_70_0*>(p20->field_0.field_0)->field_8 = p22;
                p22->field_0.field_0 = p20->field_0.field_0;
                p23->field_8 = p20;
                p20->field_0.field_0 = reinterpret_cast<Unk_17ad080_Self_70_Links*>(p23);
            }
            Unk_179cd30(reinterpret_cast<u64>(p20));
            p20 = p21;
        } while (&self->field_68 != &p20->field_0);
    }
    Unk_17ad080_Self_30* p24 = reinterpret_cast<Unk_17ad080_Self_30*>(self->field_28.field_8);
    if (&self->field_28 != &p24->field_0) {
        Unk_17ad080_Self_30* p25 = p24;
        do {
            Unk_17ad080_Self_30* p26 = reinterpret_cast<Unk_17ad080_Self_30*>(p25->field_0.field_8);
            Unk_17ad400(reinterpret_cast<Unk_17ad400_Self*>(p25));
            if (&self->field_28 != &p25->field_0) {
                Unk_17ad080_Self_30* p27 = reinterpret_cast<Unk_17ad080_Self_30*>(p25->field_0.field_8);
                Unk_17ad080_Self_30_0* p28 = reinterpret_cast<Unk_17ad080_Self_30_0*>(p27->field_0.field_0);
                reinterpret_cast<Unk_17ad080_Self_30_0*>(p25->field_0.field_0)->field_8 = p27;
                p27->field_0.field_0 = p25->field_0.field_0;
                p28->field_8 = p25;
                p25->field_0.field_0 = reinterpret_cast<Unk_17ad080_Self_30_Links*>(p28);
            }
            Unk_179cd30(reinterpret_cast<u64>(p25));
            p25 = p26;
        } while (&self->field_28 != &p25->field_0);
    }
    Unk_17ad080_Self_60* p29 = self->field_60;
    if (p29 != nullptr) {
        p29->vf17();
        self->field_50->vf3(self->field_60);
        self->field_60 = nullptr;
    }
    u64 v10 = self->field_58;
    self->field_58 = 0;
    if (v10 != 0) {
        Unk_179cd30(v10);
    }
    Unk_17ad080_Self_48* p30 = self->field_48;
    self->field_78 = 0;
    if (p30 != nullptr) {
        p30->vf0();
        Unk_179cd30(reinterpret_cast<u64>(p30));
    }
    self->field_48 = nullptr;
    self->field_50 = nullptr;
}
