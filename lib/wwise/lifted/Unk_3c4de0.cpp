// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2384a98_T;
struct Unk_368a60_T;
struct Unk_38d310;
struct Unk_3dabb0;
struct Unk_3dd7b0_Ctx;
struct Unk_3e0020_Plugin;
struct Unk_3c4de0_Local70_28;
struct Unk_3c4de0_Local70 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8;
    u8 _9[0x2];
    u8 field_b;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    Unk_3c4de0_Local70_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70, field_28, 0x28);
struct Unk_3c4de0_Local70_28_160 {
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
    virtual void vf41(void*, void*, u64);
};
struct Unk_3c4de0_Self_10;
struct Unk_3c4de0_Self {
    u8 _0[0x10];
    Unk_3c4de0_Self_10* field_10;
    u8 _18[0x8];
    void* field_20;
    u8 field_28;
    u8 _29[0x2];
    u8 field_2b;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self, field_2c, 0x2c);
struct Unk_3c4de0_Self_10_18;
struct Unk_3c4de0_Self_10_40;
struct Unk_3c4de0_Self_10 {
    u8 _0[0x18];
    Unk_3c4de0_Self_10_18* field_18;
    u8 _20[0x20];
    Unk_3c4de0_Self_10_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10, field_40, 0x40);
struct Unk_3c4de0_Self_10_18 {
    Unk_3c4de0_Self_10_18* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_18, field_19, 0x19);
struct Unk_3c4de0_Self_10_40 {
    Unk_3c4de0_Self_10_40* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_3c4de0_Local70_28* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Self_10_40, field_10, 0x10);
struct Unk_3c4de0_Local70_28 {
    u8 _0[0x38];
    u32 field_38;
    u8 _3c[0x2c];
    u8 field_68[0xf8];
    Unk_3c4de0_Local70_28_160* field_160;
    u8 _168[0x138];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70_28, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70_28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70_28, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_3c4de0_Local70_28, field_2a0, 0x2a0);
struct Unk_3c4de0_Arg2 {
    u8 _0[0x14];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_3c4de0_Arg2, field_14, 0x14);
struct Unk_2384a98 {
    Unk_2384a98();
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2384a98, field_68, 0x68);
struct Unk_3c6710_Self_0;
struct Unk_3c6710_Self {
    Unk_3c6710_Self_0* field_0;
    u8 _8[0x4];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3c6710_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c6710_Self, field_c, 0xc);
struct Unk_24bcb38_Data {
    Unk_2384a98* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24bcb38_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcb38_Data, field_8, 0x8);
struct Unk_3c6710_Self_0 {
    u8 _0[0x278];
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_3c6710_Self_0, field_278, 0x278);
struct Unk_3c6710_S0 {
    u8 _0[0x278];
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_3c6710_S0, field_278, 0x278);
struct Unk_24df158_Data_10;
struct Unk_24df158_Data {
    u8 _0[0x10];
    Unk_24df158_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df158_Data, field_10, 0x10);
struct Unk_24df158_Data_10 {
    u8 _0[0x20];
    u64 field_20;
    u8 _28[0x40];
    Unk_24df158_Data_10* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10, field_68, 0x68);
struct Unk_3c99e0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual u32 vf6(u64, u64);
};
struct Unk_3c99e0_Arg1_10 {
    virtual void vf0(u32);
};
struct Unk_3c99e0_Arg1 {
    u64 field_0;
    u8 _8[0x4];
    u32 field_c;
    Unk_3c99e0_Arg1_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c99e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c99e0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3c99e0_Arg1, field_10, 0x10);
struct Unk_3e2cc0_Self {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x7];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x6];
    bool field_4a;
    u8 _4b[0x5];
    u32 field_50;
    u8 _54[0x18];
    u8 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3e2cc0_Self, field_6c, 0x6c);
struct Unk_2385800 {
    virtual ~Unk_2385800();
    Unk_2385800() {}
};
struct Unk_3e6310_Arg1_70_0 {
    virtual void vf0(f64);
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3e6310_Arg1_70_0, field_50, 0x50);
struct Unk_3e6310_Arg1 {
    u8 _0[0x68];
    u8 field_68;
    u8 _69[0x7];
    Unk_3e6310_Arg1_70_0** field_70;
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3e6310_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3e6310_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3e6310_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3e6310_Arg1, field_80, 0x80);
struct Unk_3e6310_Self {
    u8 _0[0x8];
    u32 field_8;
    u32 field_c;
    u8 _10[0x8];
    u8 field_18[0xc0];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_3e6310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e6310_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3e6310_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e6310_Self, field_d8, 0xd8);
struct Unk_380dd0_User;
struct Unk_380dd0_Midi;
void Unk_3c4f40(void*, void*, void*, u64, const Unk_380dd0_User&, const Unk_380dd0_Midi&);
u32 Unk_3dc0c0(Unk_2384a98_T*, Unk_3dd7b0_Ctx*, bool);
void Unk_38d310_set(Unk_38d310*);
Unk_2384a98* Unk_3045e0(s32, u64);
void Unk_3dabb0_set(Unk_3dabb0*, u32);
void Unk_368a60(Unk_368a60_T*, u32);
u32 Unk_3c61c0(Unk_2384a98_T*);
void Unk_38d280(Unk_3dd7b0_Ctx*, u32);
extern Unk_24df158_Data Unk_24df158;
extern u32 Unk_2381488;
extern u32 Unk_2382e68;
extern Unk_24bcb38_Data Unk_24bcb38;
u64 Unk_348f10(void*, u32, void*);
void Unk_3490d0(u64, u32);
extern void* Unk_24bbbe0;
f64 Unk_3047c0(s32, void*);
void* Unk_3e67c0(u64, void*, void*);
void Unk_3e8b40(void*, void*, u32);
void Unk_3edf30(void*, void*, u32);
extern u32 Unk_237e820;

// 0x71003c4de0
void Unk_3c4de0(void* a0, u64 a1, void* a2) {
    Unk_3c4de0_Self* self = static_cast<Unk_3c4de0_Self*>(a0);
    Unk_3c4de0_Arg2* p2_ = static_cast<Unk_3c4de0_Arg2*>(a2);
    if (self->field_28 == 0x90 && self->field_2b != 0) {
        void* p0 = self->field_20;
        Unk_3c4f40(self, p0, p0, a1, *reinterpret_cast<const Unk_380dd0_User*>(p2_),
                   *reinterpret_cast<const Unk_380dd0_Midi*>(&self->field_28));
        return;
    }
    Unk_3c4de0_Self_10_18* p1 = self->field_10->field_18;
    Unk_3c4de0_Self_10_18* p2 = p1;
    Unk_3c4de0_Local70 l0;
    while (p2 != nullptr) {
        if (p2->field_8 == 1) {
            l0.field_0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x28);
            *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x1) = p2->field_19;
            *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2) = p2->field_18;
            Unk_3c4f40(self, p2->field_10, self->field_20, a1, *reinterpret_cast<const Unk_380dd0_User*>(p2_),
                       *reinterpret_cast<const Unk_380dd0_Midi*>(&l0));
        }
        Unk_3c4de0_Self_10_18* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_3c4de0_Self_10_40* p4 = self->field_10->field_40;
    if (p4 == nullptr) {
        return;
    }
    Unk_3c4de0_Self_10_40* p5 = p4;
    do {
        if (p5->field_8 != 1) {
            Unk_3c4de0_Local70_28* p6 = p5->field_10;
            Unk_3c4de0_Local70_28_160* p7 = p6->field_160;
            if (p7 != nullptr) {
                u8 v0 = self->field_28;
                u8 v1 = self->field_2b;
                u16 v2 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p6) + 0x29d);
                l0.field_8 = v0;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x9) = v2;
                l0.field_b = v1;
                l0.field_10 = p6->field_2a0;
                l0.field_18 = p6->field_38;
                *reinterpret_cast<u64*>(&l0) = a1;
                l0.field_20 = self->field_2c;
                l0.field_24 = 3;
                l0.field_1c = p2_->field_14;
                l0.field_28 = p6;
                p7->vf41(&l0, p6->field_68, 1);
            }
        }
        Unk_3c4de0_Self_10_40* p8 = p5->field_0;
        p5 = p8;
    } while (p5 != nullptr);
}

// 0x71003c6710
u32 Unk_3c6710(void* a0) {
    Unk_3c6710_Self* self = static_cast<Unk_3c6710_Self*>(a0);
    Unk_3c6710_Self_0* p0 = self->field_0;
    u32 v0 = p0->field_278;
    if (v0 != 0) {
        Unk_24df158_Data_10* p1 = Unk_24df158.field_10;
        Unk_24df158_Data_10* p2 = p1;
        for (;;) {
            if (p2 == nullptr) {
                break;
            }
            u64 v1 = p2->field_20;
            Unk_3c6710_S0* p3 = v1 == 0 ? nullptr : reinterpret_cast<Unk_3c6710_S0*>(v1 - 0x18);
            u32 v2 = p3->field_278;
            if (v2 == v0) {
                Unk_3dc0c0(reinterpret_cast<Unk_2384a98_T*>(p2), reinterpret_cast<Unk_3dd7b0_Ctx*>(p0), false);
                Unk_38d310_set(reinterpret_cast<Unk_38d310*>(p0));
                return 5;
            }
            Unk_24df158_Data_10* p4 = p2->field_68;
            p2 = p4;
        }
    }
    u32 v3 = Unk_2381488;
    Unk_2384a98* r0 = Unk_3045e0(v3, 0x390);
    if (r0 != nullptr) {
        new (r0) Unk_2384a98();
        u32 v4 = Unk_2382e68;
        Unk_3dabb0_set(reinterpret_cast<Unk_3dabb0*>(r0), v4);
        u32 r1 = Unk_3dc0c0(reinterpret_cast<Unk_2384a98_T*>(r0), reinterpret_cast<Unk_3dd7b0_Ctx*>(p0), true);
        if (r1 != 1) {
            if (r1 == 0x3f) {
                r0->field_68 = 0;
                u64 v5 = Unk_24bcb38.field_8;
                Unk_2384a98* p5 = Unk_24bcb38.field_0;
                *(v5 == 0 ? reinterpret_cast<Unk_2384a98**>(&Unk_24bcb38.field_8) : reinterpret_cast<Unk_2384a98**>(&p5->field_68)) = r0;
                Unk_24bcb38.field_0 = r0;
                return 1;
            }
            Unk_368a60(reinterpret_cast<Unk_368a60_T*>(r0), r1 != 3);
            return r1;
        }
        u32 r2 = Unk_3c61c0(reinterpret_cast<Unk_2384a98_T*>(r0));
        self->field_c = (r2 == 1) << 8 | self->field_c & -257;
        u16 v6 = self->field_c;
        return r2;
    }
    Unk_38d280(reinterpret_cast<Unk_3dd7b0_Ctx*>(p0), 1);
    return 2;
}

// 0x71003c99e0
bool Unk_3c99e0(void*, void** a1, Unk_3e0020_Plugin* a2) {
    Unk_3c99e0_Arg1* p1_ = reinterpret_cast<Unk_3c99e0_Arg1*>(a1);
    Unk_3c99e0_Arg2* p2_ = reinterpret_cast<Unk_3c99e0_Arg2*>(a2);
    if (p2_->vf5()) {
        Unk_3c99e0_Arg1_10* l0;
        l0 = nullptr;
        u64 r0 = Unk_348f10(Unk_24bbbe0, p1_->field_c, &l0);
        if (r0 != 0) {
            if (p2_->vf6(r0, p1_->field_0) == 1) {
                if (p1_->field_0 != 0) {
                    u32 v0 = p1_->field_c;
                    if (v0 != static_cast<u32>(-1)) {
                        Unk_3490d0(reinterpret_cast<u64>(Unk_24bbbe0), v0);
                        Unk_3c99e0_Arg1_10* p0 = p1_->field_10;
                        if (p0 != nullptr) {
                            p0->vf0(0);
                        }
                    }
                }
                p1_->field_0 = r0;
                p1_->field_10 = l0;
                return true;
            }
            Unk_3490d0(reinterpret_cast<u64>(Unk_24bbbe0), p1_->field_c);
            Unk_3c99e0_Arg1_10* p1 = l0;
            if (p1 != nullptr) {
                p1->vf0(0);
            }
        }
    }
    return false;
}

// 0x71003e2cc0
void Unk_3e2cc0(void* a0) {
    Unk_3e2cc0_Self* self = static_cast<Unk_3e2cc0_Self*>(a0);
    self->field_4a = false;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    new (self) Unk_2385800;
    self->field_8 = 0;
    self->field_28 = 0;
    self->field_50 = 0;
    self->field_20 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) = 0;
    self->field_6c = self->field_6c & 0xf8 | 4;
}

// 0x71003e6310
void Unk_3e6310(void* a0, void* a1, f64 a2) {
    Unk_3e6310_Self* self = static_cast<Unk_3e6310_Self*>(a0);
    Unk_3e6310_Arg1* p1_ = static_cast<Unk_3e6310_Arg1*>(a1);
    if (p1_->field_78 != 0) {
        Unk_3e6310_Arg1_70_0** p0 = p1_->field_70;
        f64 v0 = a2;
        Unk_3e6310_Arg1_70_0** p1 = p0;
        do {
            Unk_3e6310_Arg1_70_0* p2 = *p1;
            u32 v1 = p2->field_50;
            p2->field_50 = v1 - 1;
            f64 v3;
            if (v1 == 1) {
                u32 v2 = Unk_237e820;
                p2->vf0(v0);
                f64 r0 = Unk_3047c0(v2, p2);
                v3 = r0;
            } else {
                v3 = v0;
            }
            v0 = v3;
            p1 = p1 + 1;
        } while (p1 != &p1_->field_70[p1_->field_78]);
    }
    p1_->field_78 = 0;
    void* r1 = Unk_3e67c0(reinterpret_cast<u64>(self), p1_, p1_->field_80);
    if (r1 != nullptr && (p1_->field_68 != 0 || self->field_d8 != 0)) {
        u32 v4 = self->field_8;
        Unk_3e8b40(r1, p1_, static_cast<u64>(v4 < 8 ? v4 : 8));
    }
    Unk_3edf30(self->field_18, p1_, self->field_c);
}
