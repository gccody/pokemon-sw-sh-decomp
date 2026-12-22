// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_305720_Ctx;
struct Unk_305720_Obj;
struct Unk_308850_Self;
struct Unk_237c100 {
    void vf10();
    u64 _0[0x5];
    u8 field_28[0x8];
    u64 field_30;
    void* field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_237c100, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_237c100, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237c100, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237c100, field_40, 0x40);
struct Unk_237c030_0 {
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
    u8 _8[0x10];
};
struct Unk_237c030_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237c030_28 {
    virtual void vf28_0();
};
struct Unk_237c030 : Unk_237c030_0, Unk_237c030_18, Unk_237c030_28 {
    void vf0();
    Unk_237c030() {}
};
struct Unk_30a390_Self_b8_0_70;
struct Unk_30a390_Self_b8_0 {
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(bool);
    u8 _8[0x68];
    Unk_30a390_Self_b8_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_30a390_Self_b8_0, field_70, 0x70);
struct Unk_30a390_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x40];
    Unk_30a390_Self_b8_0** field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_30a390_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_30a390_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_30a390_Self, field_c0, 0xc0);
struct Unk_30a390_Self_b8_0_70 {
    u64 _0[0x12];
    s16 field_90;
};
PKMN_OFFSET_ASSERT(Unk_30a390_Self_b8_0_70, field_90, 0x90);
struct Unk_30a430_Self_b8_0_70;
struct Unk_30a430_Self_b8_0 {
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(bool);
    u8 _8[0x68];
    Unk_30a430_Self_b8_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_30a430_Self_b8_0, field_70, 0x70);
struct Unk_30a430_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x40];
    Unk_30a430_Self_b8_0** field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_30a430_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_30a430_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_30a430_Self, field_c0, 0xc0);
struct Unk_30a430_Self_b8_0_70 {
    u64 _0[0x12];
    s16 field_90;
};
PKMN_OFFSET_ASSERT(Unk_30a430_Self_b8_0_70, field_90, 0x90);
struct Unk_30bc20_Arg3;
struct Unk_30bc20_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32* field_18;
    u64 field_20;
    u32 field_28;
    u32 field_2c;
    Unk_30bc20_Arg3* field_30;
    bool field_38;
    u8 _39[0x7];
    u64 field_40;
    u64 field_48;
    u16 field_50;
    u8 _52[0x6];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_30bc20_Self, field_58, 0x58);
struct Unk_2385670 {
    Unk_2385670();
};
struct Unk_30bc20_Arg3 {
    u64 _0[0xa];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_30bc20_Arg3, field_50, 0x50);
struct Unk_30bc20_Arg2 {
    u32* field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_30bc20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_30bc20_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30bc20_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30bc20_Arg2, field_14, 0x14);
struct Unk_237c610 {
    virtual void vf0();
    Unk_237c610() {}
};
void Unk_3be1a0(u64, void*, void*);
extern u64 Unk_24bbbe8;
void Unk_306990_set(bool);
void Unk_331150(void*);
void Unk_3b58e0(void*, u64, u64);
extern void* Unk_24bbbd0;

// 0x7100308850
void Unk_308850(Unk_308850_Self* a0) {
    new (a0) Unk_237c030;
    void* p0 = reinterpret_cast<Unk_237c100*>(a0)->field_28;
    void* p1 = reinterpret_cast<Unk_237c100*>(a0)->field_38;
    if (p1 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p1, p0);
    }
    void* p2 = reinterpret_cast<Unk_237c100*>(a0)->field_40;
    if (p2 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p2, p0);
    }
    reinterpret_cast<Unk_237c100*>(a0)->field_30 = 0;
    reinterpret_cast<Unk_237c100*>(a0)->Unk_237c100::vf10();
    operator delete(a0);
}

// 0x710030a390
void Unk_30a390(void* a0, bool a1, u32 a2) {
    Unk_30a390_Self* self = static_cast<Unk_30a390_Self*>(a0);
    if (a2 == 0xd) {
        Unk_306990_set(a1);
        return;
    }
    if (self->field_70 == 0) {
        return;
    }
    u32 v0 = self->field_c0;
    if (v0 == 0) {
        return;
    }
    Unk_30a390_Self_b8_0** p0 = self->field_b8;
    Unk_30a390_Self_b8_0** p1 = p0;
    Unk_30a390_Self_b8_0** p2 = p0;
    u32 v1 = v0;
    do {
        Unk_30a390_Self_b8_0* p3 = *p1;
        Unk_30a390_Self_b8_0_70* p4 = p3->field_70;
        Unk_30a390_Self_b8_0** p6;
        u32 v3;
        if (p4 != nullptr && p4->field_90 >= 1) {
            p3->vf48(a1);
            Unk_30a390_Self_b8_0** p5 = self->field_b8;
            u32 v2 = self->field_c0;
            p6 = p5;
            v3 = v2;
        } else {
            p6 = p2;
            v3 = v1;
        }
        p1 = p1 + 1;
        p2 = p6;
        v1 = v3;
    } while (p1 != &p2[v1]);
}

// 0x710030a430
void Unk_30a430(void* a0, bool a1, void* a2) {
    Unk_30a430_Self* self = static_cast<Unk_30a430_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    if (static_cast<u32>(*p2_) & 0x2000) {
        Unk_306990_set(a1);
    }
    if ((*p2_ & -14) == 0) {
        return;
    }
    if (self->field_70 == 0) {
        return;
    }
    u32 v0 = self->field_c0;
    if (v0 == 0) {
        return;
    }
    Unk_30a430_Self_b8_0** p0 = self->field_b8;
    Unk_30a430_Self_b8_0** p1 = p0;
    Unk_30a430_Self_b8_0** p2 = p0;
    u32 v1 = v0;
    do {
        Unk_30a430_Self_b8_0* p3 = *p1;
        Unk_30a430_Self_b8_0_70* p4 = p3->field_70;
        Unk_30a430_Self_b8_0** p6;
        u32 v3;
        if (p4 != nullptr && p4->field_90 >= 1) {
            p3->vf48(a1);
            Unk_30a430_Self_b8_0** p5 = self->field_b8;
            u32 v2 = self->field_c0;
            p6 = p5;
            v3 = v2;
        } else {
            p6 = p2;
            v3 = v1;
        }
        p1 = p1 + 1;
        p2 = p6;
        v1 = v3;
    } while (p1 != &p2[v1]);
}

// 0x710030bc20
void Unk_30bc20(Unk_305720_Ctx* a0, Unk_305720_Obj* a1, void* a2, void* a3, bool a4) {
    Unk_30bc20_Self* self = reinterpret_cast<Unk_30bc20_Self*>(a0);
    Unk_30bc20_Arg2* p2_ = static_cast<Unk_30bc20_Arg2*>(a2);
    Unk_30bc20_Arg3* p3_ = static_cast<Unk_30bc20_Arg3*>(a3);
    Unk_2385670* p0 = reinterpret_cast<Unk_2385670*>(self->field_58);
    self->field_40 = 0;
    self->field_48 = 0x3f80000000000000;
    self->field_20 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x28) = 0;
    new (self) Unk_237c610;
    self->field_10 = reinterpret_cast<u64>(a1);
    self->field_18 = nullptr;
    bool v0 = a4;
    self->field_8 = 0;
    self->field_30 = nullptr;
    self->field_50 = 0;
    new (p0) Unk_2385670();
    self->field_2c = p2_->field_14;
    self->field_20 = p2_->field_8;
    self->field_28 = p2_->field_10;
    u32* p1 = p2_->field_0;
    u32* p2 = self->field_18;
    if (p2 != nullptr) {
        Unk_331150(p2);
    }
    if (p1 != nullptr) {
        ++*p1;
    }
    self->field_18 = p1;
    self->field_30 = p3_;
    self->field_38 = v0;
    ++p3_->field_50;
    Unk_3b58e0(Unk_24bbbd0, reinterpret_cast<u64>(self), reinterpret_cast<u64>(self->field_30));
}
