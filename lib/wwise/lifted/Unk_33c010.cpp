// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_35f4e0_Item;
struct Unk_33c010_Self_28;
struct Unk_33c010_Self {
    u8 _0[0x28];
    Unk_33c010_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_33c010_Self, field_28, 0x28);
struct Unk_33c010_Self_28_10_8;
struct Unk_33c010_Self_28_10 {
    u8 _0[0x8];
    Unk_33c010_Self_28_10_8* field_8;
    u8 _10[0x20];
    u32 field_30;
    u8 _34[0xc];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33c010_Self_28_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33c010_Self_28_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_33c010_Self_28_10, field_40, 0x40);
struct Unk_33c010_Self_28_10_8 {
    u8 _0[0x34];
    u16 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33c010_Self_28_10_8, field_34, 0x34);
struct Unk_33c010_Self_28 {
    Unk_33c010_Self_28* field_0;
    u8 _8[0x8];
    Unk_33c010_Self_28_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_33c010_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33c010_Self_28, field_10, 0x10);
struct Unk_33c510_Self_28_10_8 {
    u8 _0[0x34];
    u16 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self_28_10_8, field_34, 0x34);
struct Unk_33c510_Self_28_10 {
    u8 _0[0x8];
    Unk_33c510_Self_28_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self_28_10, field_8, 0x8);
struct Unk_33c510_Self_50_10_8 {
    u8 _0[0x34];
    u16 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self_50_10_8, field_34, 0x34);
struct Unk_33c510_Self_50_10 {
    u8 _0[0x8];
    Unk_33c510_Self_50_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self_50_10, field_8, 0x8);
struct Unk_33c510_Self_28;
struct Unk_33c510_Self_50;
struct Unk_33c510_Self {
    u8 _0[0x28];
    Unk_33c510_Self_28* field_28;
    u8 _30[0x20];
    Unk_33c510_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_33c510_Self, field_50, 0x50);
struct Unk_33c510_Self_28 {
    Unk_33c510_Self_28* field_0;
    u8 _8[0x8];
    Unk_33c510_Self_28_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33c510_Self_28, field_10, 0x10);
struct Unk_33c510_Self_50 {
    Unk_33c510_Self_50* field_0;
    u8 _8[0x8];
    Unk_33c510_Self_50_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_33c510_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33c510_Self_50, field_10, 0x10);
struct Unk_334a10_T {
    void Unk_334b70();
};
struct Unk_24bbc30_Data {
    u8 _0[0x45];
    u8 field_45;
};
PKMN_OFFSET_ASSERT(Unk_24bbc30_Data, field_45, 0x45);
struct Unk_33c6b0_Self {
    u8 _0[0x80];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_33c6b0_Self, field_80, 0x80);
struct Unk_33c6d0_Arg1;
struct Unk_33c6d0_Self {
    u8 _0[0x38];
    u32 field_38;
    u8 _3c[0x4];
    Unk_33c6d0_Arg1* field_40;
};
PKMN_OFFSET_ASSERT(Unk_33c6d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33c6d0_Self, field_40, 0x40);
struct Unk_33c6d0_Arg1 {
    u8 _0[0x50];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_33c6d0_Arg1, field_50, 0x50);
struct Unk_237e960 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_237e960() {}
};
struct Unk_33cf90_Arg1 {
    u8 _0[0x23];
    bool field_23;
    bool field_24;
};
PKMN_OFFSET_ASSERT(Unk_33cf90_Arg1, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_33cf90_Arg1, field_24, 0x24);
struct Unk_33cf90_Self {
    u8 _0[0x48];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_33cf90_Self, field_48, 0x48);
struct Unk_33d000_Self {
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
    virtual u32 vf10();
    u8 _8[0x2e];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33d000_Self, field_36, 0x36);
struct Unk_33d080_Local70 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
    u32 field_20;
    bool field_24;
    u8 _25[0x3];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_33d080_Local70, field_28, 0x28);
struct Unk_33d080_Self {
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
    virtual void vf14(void*);
    u8 _8[0x2e];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33d080_Self, field_36, 0x36);
struct Unk_33e810_Result {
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
    virtual void vf18();
    virtual void vf19(void*);
};
struct Unk_33d330_Self {
    u8 _0[0x38];
    void* field_38;
    u32 field_40;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_33d330_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33d330_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_33d330_Self, field_44, 0x44);
struct Unk_237ea98 {
    virtual ~Unk_237ea98();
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
    Unk_237ea98() {}
};
struct Unk_33e890_Arg1 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u64, s32, u32);
};
struct Unk_33e890_Self {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33e890_Self, field_36, 0x36);
struct Unk_33e8e0_Arg1 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u64, s32, u32);
};
struct Unk_33e8e0_Self {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33e8e0_Self, field_36, 0x36);
struct Unk_33e940_Arg1 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46(u64, s32, u32);
};
struct Unk_33e940_Self {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33e940_Self, field_36, 0x36);
struct Unk_33e990_Arg1 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46(u64, s32, u32);
};
struct Unk_33e990_Self {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33e990_Self, field_36, 0x36);
struct Unk_33efe0_Self {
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
    virtual u32 vf10();
    u8 _8[0x2e];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33efe0_Self, field_36, 0x36);
Unk_33c010_Self* Unk_33b390(void*, void*, void*);
Unk_33c010_Self* Unk_341d10(void*);
void Unk_341ce0(void*, u64);
void Unk_3689e0_update();
extern Unk_24bbc30_Data Unk_24bbc30;
void Unk_33d630(void*, void*, u64);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
u32 Unk_33e2d0(void*);
void Unk_3047c0(s32, void*);
void Unk_33d8a0(void*);
extern u32 Unk_237e820;

// 0x710033c010
void Unk_33c010(void* a0, u64 a1, void* a2, u32, u32 a4) {
    Unk_33c010_Self* self = static_cast<Unk_33c010_Self*>(a0);
    Unk_33c010_Self_28* p0 = self->field_28;
    if (p0 == nullptr) {
        return;
    }
    if (a1 != 0) {
        if (a4 != 0) {
            Unk_33c010_Self* p1 = self;
            Unk_33c010_Self_28* p2 = p0;
            do {
                Unk_33c010_Self_28_10* p3 = p2->field_10;
                Unk_33c010_Self* p5;
                if (p3->field_40 == a1 && p3->field_30 == a4) {
                    Unk_33c010_Self_28_10_8* p4 = p3->field_8;
                    Unk_33c010_Self* r0 = Unk_33b390(p1, p4, a2);
                    if (!(static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) && p4->field_34 == 0x503) {
                        Unk_33c010_Self* r1 = Unk_341d10(p4);
                        p5 = r1;
                    } else {
                        p5 = r0;
                    }
                } else {
                    p5 = p1;
                }
                Unk_33c010_Self_28* p6 = p2->field_0;
                p1 = p5;
                p2 = p6;
            } while (p2 != nullptr);
            return;
        }
        Unk_33c010_Self* p7 = self;
        Unk_33c010_Self_28* p8 = p0;
        do {
            Unk_33c010_Self_28_10* p9 = p8->field_10;
            Unk_33c010_Self* p11;
            if (p9->field_40 == a1) {
                Unk_33c010_Self_28_10_8* p10 = p9->field_8;
                Unk_33c010_Self* r2 = Unk_33b390(p7, p10, a2);
                if (!(static_cast<u32>(reinterpret_cast<u64>(r2)) & 1) && p10->field_34 == 0x503) {
                    Unk_33c010_Self* r3 = Unk_341d10(p10);
                    p11 = r3;
                } else {
                    p11 = r2;
                }
            } else {
                p11 = p7;
            }
            Unk_33c010_Self_28* p12 = p8->field_0;
            p7 = p11;
            p8 = p12;
        } while (p8 != nullptr);
        return;
    }
    if (a4 != 0) {
        Unk_33c010_Self* p13 = self;
        Unk_33c010_Self_28* p14 = p0;
        do {
            Unk_33c010_Self_28_10* p15 = p14->field_10;
            Unk_33c010_Self* p17;
            if (p15->field_30 == a4) {
                Unk_33c010_Self_28_10_8* p16 = p15->field_8;
                Unk_33c010_Self* r4 = Unk_33b390(p13, p16, a2);
                if (!(static_cast<u32>(reinterpret_cast<u64>(r4)) & 1) && p16->field_34 == 0x503) {
                    Unk_33c010_Self* r5 = Unk_341d10(p16);
                    p17 = r5;
                } else {
                    p17 = r4;
                }
            } else {
                p17 = p13;
            }
            Unk_33c010_Self_28* p18 = p14->field_0;
            p13 = p17;
            p14 = p18;
        } while (p14 != nullptr);
        return;
    }
    Unk_33c010_Self* p19 = self;
    Unk_33c010_Self_28* p20 = p0;
    do {
        Unk_33c010_Self_28_10_8* p21 = p20->field_10->field_8;
        Unk_33c010_Self* r6 = Unk_33b390(p19, p21, a2);
        Unk_33c010_Self* p22;
        if (!(static_cast<u32>(reinterpret_cast<u64>(r6)) & 1) && p21->field_34 == 0x503) {
            Unk_33c010_Self* r7 = Unk_341d10(p21);
            p22 = r7;
        } else {
            p22 = r6;
        }
        Unk_33c010_Self_28* p23 = p20->field_0;
        p19 = p22;
        p20 = p23;
    } while (p20 != nullptr);
}

// 0x710033c510
void Unk_33c510(void* a0, u64 a1) {
    Unk_33c510_Self* self = static_cast<Unk_33c510_Self*>(a0);
    Unk_33c510_Self_28* p0 = self->field_28;
    Unk_33c510_Self_28* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        Unk_33c510_Self_28_10_8* p2 = p1->field_10->field_8;
        if (p2->field_34 == 0x503) {
            Unk_341ce0(p2, a1);
        }
        Unk_33c510_Self_28* p3 = p1->field_0;
        p1 = p3;
    }
    Unk_33c510_Self_50* p4 = self->field_50;
    Unk_33c510_Self_50* p5 = p4;
    for (;;) {
        if (p5 == nullptr) {
            break;
        }
        Unk_33c510_Self_50_10_8* p6 = p5->field_10->field_8;
        if (p6->field_34 == 0x503) {
            Unk_341ce0(p6, a1);
        }
        Unk_33c510_Self_50* p7 = p5->field_0;
        p5 = p7;
    }
}

// 0x710033c6b0
void Unk_33c6b0(void* a0) {
    Unk_33c6b0_Self* self = static_cast<Unk_33c6b0_Self*>(a0);
    if (Unk_24bbc30.field_45 != 0) {
        reinterpret_cast<Unk_334a10_T*>(self->field_80)->Unk_334b70();
        return;
    }
    Unk_3689e0_update();
}

// 0x710033c6d0
void Unk_33c6d0(void* a0, void* a1) {
    Unk_33c6d0_Self* self = static_cast<Unk_33c6d0_Self*>(a0);
    Unk_33c6d0_Arg1* p1_ = static_cast<Unk_33c6d0_Arg1*>(a1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24) = 0;
    new (self) Unk_237e960;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) = 0;
    self->field_38 = 0;
    self->field_40 = p1_;
    if (p1_ == nullptr) {
        return;
    }
    ++p1_->field_50;
}

// 0x710033cf90
void Unk_33cf90(void* a0, void* a1) {
    Unk_33cf90_Self* self = static_cast<Unk_33cf90_Self*>(a0);
    Unk_33cf90_Arg1* p1_ = static_cast<Unk_33cf90_Arg1*>(a1);
    p1_->field_23 = (self->field_48 & 1) != 0;
    p1_->field_24 = (self->field_48 >> 1 & 1) != 0;
}

// 0x710033d000
void Unk_33d000(void* a0, void* a1, u64 a2) {
    Unk_33d000_Self* self = static_cast<Unk_33d000_Self*>(a0);
    u8** p1_ = static_cast<u8**>(a1);
    u8* p0 = *p1_;
    u8 v0 = *p0;
    *p1_ = p0 + 1;
    self->field_36 = self->field_36 & -32 | v0 & 0x1f;
    if (self->vf10() != 1) {
        return;
    }
    Unk_33d630(self, p1_, a2);
}

// 0x710033d080
u32 Unk_33d080(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_33d080_Self* self = static_cast<Unk_33d080_Self*>(a0);
    Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
    if (r0 == nullptr) {
        return 0xf;
    }
    Unk_33d080_Local70 l0;
    l0.field_1c = false;
    l0.field_28 = 0;
    l0.field_24 = false;
    l0.field_20 = 0;
    l0.field_18 = self->field_36 & 0x1f;
    l0.field_0 = a1;
    l0.field_8 = a2;
    l0.field_10 = a3;
    l0.field_14 = Unk_33e2d0(self);
    self->vf14(&l0);
    r0->vf19(&l0);
    r0->vf3();
    return 1;
}

// 0x710033d330
void Unk_33d330(void* a0) {
    Unk_33d330_Self* self = static_cast<Unk_33d330_Self*>(a0);
    void* p0 = self->field_38;
    new (self) Unk_237ea98;
    if (p0 != nullptr) {
        self->field_40 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_38 = nullptr;
        self->field_44 = 0;
    }
    Unk_33d8a0(self);
}

// 0x710033e890
void Unk_33e890(void* a0, void* a1) {
    Unk_33e890_Self* self = static_cast<Unk_33e890_Self*>(a0);
    Unk_33e890_Arg1* p1_ = static_cast<Unk_33e890_Arg1*>(a1);
    p1_->vf45(0, self->field_36 & 0x1f, Unk_33e2d0(self));
}

// 0x710033e8e0
void Unk_33e8e0(void* a0, void* a1, u64 a2) {
    Unk_33e8e0_Self* self = static_cast<Unk_33e8e0_Self*>(a0);
    Unk_33e8e0_Arg1* p1_ = static_cast<Unk_33e8e0_Arg1*>(a1);
    p1_->vf45(a2, self->field_36 & 0x1f, Unk_33e2d0(self));
}

// 0x710033e940
void Unk_33e940(void* a0, void* a1) {
    Unk_33e940_Self* self = static_cast<Unk_33e940_Self*>(a0);
    Unk_33e940_Arg1* p1_ = static_cast<Unk_33e940_Arg1*>(a1);
    p1_->vf46(0, self->field_36 & 0x1f, Unk_33e2d0(self));
}

// 0x710033e990
void Unk_33e990(void* a0, void* a1, u64 a2) {
    Unk_33e990_Self* self = static_cast<Unk_33e990_Self*>(a0);
    Unk_33e990_Arg1* p1_ = static_cast<Unk_33e990_Arg1*>(a1);
    p1_->vf46(a2, self->field_36 & 0x1f, Unk_33e2d0(self));
}

// 0x710033efe0
void Unk_33efe0(void* a0, void* a1, u64 a2) {
    Unk_33efe0_Self* self = static_cast<Unk_33efe0_Self*>(a0);
    u8** p1_ = static_cast<u8**>(a1);
    u8* p0 = *p1_;
    u8 v0 = *p0;
    *p1_ = p0 + 1;
    self->field_36 = self->field_36 & -32 | v0 & 0x1f;
    if (self->vf10() != 1) {
        return;
    }
    Unk_33d630(self, p1_, a2);
}
