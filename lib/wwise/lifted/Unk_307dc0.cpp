// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3162b0;
struct Unk_3bd6b0;
struct Unk_3bdca0;
struct Unk_307dc0_Self_118_0 {
    virtual void vf0(f64);
};
struct Unk_307dc0_Self {
    u8 _0[0xf8];
    u8 field_f8[0x10];
    u32 field_108;
    u32 field_10c;
    u16 field_110;
    u8 _112[0x2];
    u32 field_114;
    Unk_307dc0_Self_118_0** field_118;
    u32 field_120;
    u8 _124[0x4];
    u32 field_128;
    u8 _12c[0xc];
    bool field_138;
    u8 field_139;
    u8 _13a[0x2];
    u16 field_13c;
};
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_139, 0x139);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_13c, 0x13c);
struct Unk_307dc0_Arg1 {
    u8 _0[0x4];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u16 field_14;
    u8 _16[0x2];
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x1];
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_1f, 0x1f);
struct Unk_308690_Self_m30 {
    u8 _0[0x188];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_308690_Self_m30, field_188, 0x188);
struct Unk_308690_Self {
};
struct Unk_3086a0_Self_m30 {
    u8 _0[0x190];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_3086a0_Self_m30, field_190, 0x190);
struct Unk_3086a0_Self {
};
struct Unk_237c100 {
    Unk_237c100(u64);
    u8 _0[0x20];
    u32 field_20;
    u8 _24[0xc];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u16 field_58;
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_237c100, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_237c100, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237c100, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237c100, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_237c100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_237c100, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_237c100, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_237c100, field_5a, 0x5a);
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
struct Unk_308970_Self {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_308970_Self, field_10, 0x10);
struct Unk_308980_Arg1;
struct Unk_308980_Self {
    u8 _0[0x30];
    Unk_308980_Arg1* field_30;
    u8 _38[0x10];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_308980_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_308980_Self, field_48, 0x48);
struct Unk_308980_Arg1 {
    u8 _0[0x8];
    Unk_308980_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_308980_Arg1, field_8, 0x8);
struct Unk_308eb0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_308eb0_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_308eb0_Self_30, field_8, 0x8);
struct Unk_308eb0_Self {
    u8 _0[0x30];
    Unk_308eb0_Self_30* field_30;
    void* field_38;
    u8 _40[0x1a];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_308eb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_308eb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_308eb0_Self, field_5a, 0x5a);
struct Unk_308f20_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_308f20_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_308f20_Self_30, field_8, 0x8);
struct Unk_308f20_Self {
    u8 _0[0x30];
    Unk_308f20_Self_30* field_30;
    void* field_38;
    u8 _40[0x1a];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_308f20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_308f20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_308f20_Self, field_5a, 0x5a);
struct Unk_309970_Self_b8_0 {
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
};
struct Unk_309970_Self {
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
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    u8 _8[0xb0];
    Unk_309970_Self_b8_0** field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_309970_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_309970_Self, field_c0, 0xc0);
f64 Unk_3047c0(s32, void*);
void Unk_3162b0_call(Unk_3162b0*);
u64 Unk_3081f0(u64, void*, void*, u32);
extern u32 Unk_237e820;
void Unk_309730(void*);
void Unk_3be230(Unk_3bdca0*, Unk_3bd6b0*);
extern void* Unk_24bbbe8;
void Unk_3be260(Unk_3bdca0*, Unk_3bd6b0*);

// 0x7100307dc0
u64 Unk_307dc0(void* a0, void* a1, f64 a2) {
    Unk_307dc0_Self* self = static_cast<Unk_307dc0_Self*>(a0);
    Unk_307dc0_Arg1* p1_ = static_cast<Unk_307dc0_Arg1*>(a1);
    Unk_307dc0_Arg1* l0;
    l0 = p1_;
    u32 v0 = self->field_120;
    void* p0 = self->field_f8;
    if (v0 != 0) {
        Unk_307dc0_Self_118_0** p1 = self->field_118;
        f64 v1 = a2;
        Unk_307dc0_Self_118_0** p2 = p1;
        Unk_307dc0_Self_118_0** p3 = p1;
        u32 v2 = v0;
        do {
            Unk_307dc0_Self_118_0* p4 = *p2;
            f64 v5;
            Unk_307dc0_Self_118_0** p6;
            u32 v6;
            if (p4 != nullptr) {
                u32 v3 = Unk_237e820;
                p4->vf0(v1);
                f64 r0 = Unk_3047c0(v3, p4);
                Unk_307dc0_Self_118_0** p5 = self->field_118;
                u32 v4 = self->field_120;
                v5 = r0;
                p6 = p5;
                v6 = v4;
            } else {
                v5 = v1;
                p6 = p3;
                v6 = v2;
            }
            v1 = v5;
            p2 = p2 + 1;
            p3 = p6;
            v2 = v6;
        } while (p2 != &p3[v2]);
    }
    self->field_120 = 0;
    Unk_3162b0_call(static_cast<Unk_3162b0*>(p0));
    l0 = p1_ + 1;
    self->field_13c = p1_->field_1c;
    u32 v7 = p1_->field_10;
    u16 v8 = p1_->field_14;
    self->field_10c = v7;
    self->field_110 = v8;
    self->field_114 = p1_->field_18;
    self->field_128 = p1_->field_c;
    self->field_138 = false;
    self->field_139 = p1_->field_1f;
    self->field_108 = p1_->field_4;
    u32 v9 = p1_->field_8;
    u64 v10;
    if (v9 != 0) {
        u64 r1 = Unk_3081f0(reinterpret_cast<u64>(self), p0, &l0, v9);
        v10 = r1;
    } else {
        v10 = 1;
    }
    return v10;
}

// 0x7100308690
void Unk_308690(void* a0, u32 a1, u64 a2) {
    Unk_308690_Self* self = static_cast<Unk_308690_Self*>(a0);
    reinterpret_cast<void (*)(void*, u32, u64)>((*reinterpret_cast<Unk_308690_Self_m30**>(reinterpret_cast<u8*>(self) - 0x30))->field_188)(reinterpret_cast<u8*>(self) - 0x30, a1 & 1, a2);
}

// 0x71003086a0
void Unk_3086a0(void* a0, u32 a1, u64 a2) {
    Unk_3086a0_Self* self = static_cast<Unk_3086a0_Self*>(a0);
    reinterpret_cast<void (*)(void*, u32, u64)>((*reinterpret_cast<Unk_3086a0_Self_m30**>(reinterpret_cast<u8*>(self) - 0x30))->field_190)(reinterpret_cast<u8*>(self) - 0x30, a1 & 1, a2);
}

// 0x71003086e0
void Unk_3086e0(void* a0, u64 a1) {
    new (a0) Unk_237c100(a1);
    static_cast<Unk_237c100*>(a0)->field_20 = 0;
    static_cast<Unk_237c100*>(a0)->field_38 = 0;
    static_cast<Unk_237c100*>(a0)->field_40 = 0;
    new (a0) Unk_237c030;
    static_cast<Unk_237c100*>(a0)->field_30 = 0;
    static_cast<Unk_237c100*>(a0)->field_48 = 0;
    static_cast<Unk_237c100*>(a0)->field_50 = 0xffffffff3f800000;
    static_cast<Unk_237c100*>(a0)->field_58 = 0;
    static_cast<Unk_237c100*>(a0)->field_5a &= 0xe0;
}

// 0x7100308970
void Unk_308970(void* a0, u64 a1, u64, u32) {
    Unk_308970_Self* self = static_cast<Unk_308970_Self*>(a0);
    if (self->field_10 == 0) {
        return;
    }
    Unk_309730(self);
}

// 0x7100308980
void Unk_308980(void* a0, void* a1) {
    Unk_308980_Self* self = static_cast<Unk_308980_Self*>(a0);
    Unk_308980_Arg1* p1_ = static_cast<Unk_308980_Arg1*>(a1);
    Unk_308980_Arg1* p0 = self->field_30;
    if (p0 != nullptr) {
        p1_->field_8 = p0;
        self->field_30 = p1_;
        ++self->field_48;
        return;
    }
    self->field_30 = p1_;
    p1_->field_8 = nullptr;
    ++self->field_48;
}

// 0x7100308eb0
void Unk_308eb0(void* a0) {
    Unk_308eb0_Self* self = static_cast<Unk_308eb0_Self*>(a0);
    Unk_308eb0_Self_30* p0 = self->field_30;
    Unk_308eb0_Self_30* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        p1->vf3();
        Unk_308eb0_Self_30* p2 = p1->field_8;
        p1 = p2;
    }
    u8 v0 = self->field_5a;
    void* p3 = self->field_38;
    self->field_5a = v0 | 0x10;
    if (p3 == nullptr) {
        return;
    }
    Unk_3be230(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(p3));
}

// 0x7100308f20
void Unk_308f20(void* a0) {
    Unk_308f20_Self* self = static_cast<Unk_308f20_Self*>(a0);
    Unk_308f20_Self_30* p0 = self->field_30;
    Unk_308f20_Self_30* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        p1->vf4();
        Unk_308f20_Self_30* p2 = p1->field_8;
        p1 = p2;
    }
    u8 v0 = self->field_5a;
    void* p3 = self->field_38;
    self->field_5a = v0 & -17;
    if (p3 == nullptr) {
        return;
    }
    Unk_3be260(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(p3));
}

// 0x7100309970
void Unk_309970(void* a0) {
    Unk_309970_Self* self = static_cast<Unk_309970_Self*>(a0);
    if (self->field_c0 != 0) {
        Unk_309970_Self_b8_0** p0 = self->field_b8;
        Unk_309970_Self_b8_0** p1 = p0;
        do {
            (*p1)->vf40();
            p1 = p1 + 1;
        } while (p1 != &self->field_b8[self->field_c0]);
    }
    self->vf82();
}
