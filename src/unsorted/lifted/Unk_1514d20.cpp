// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1514d20_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_1514d20_Self, field_5cc, 0x5cc);
struct Unk_1515cc0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515cc0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515cc0_Self_2b0;
struct Unk_1515cc0_Self {
    u8 _0[0x2b0];
    Unk_1515cc0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1515cc0_Self, field_2b0, 0x2b0);
struct Unk_1515cc0_Self_2b0_2e0;
struct Unk_1515cc0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_1515cc0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1515cc0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1515cc0_Self_2b0, field_2e0, 0x2e0);
struct Unk_1515cc0_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1515cc0_Self_2b0_2e0, field_48, 0x48);
struct Unk_1516eb0_Self_0 {
    u8 _0[0x90];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1516eb0_Self_0, field_90, 0x90);
struct Unk_15180b0_Self_0 {
    u8 _0[0x90];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_15180b0_Self_0, field_90, 0x90);
struct Unk_a7bb80_Views;
struct Unk_1518430_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1518430_Self_60_60, field_4f8, 0x4f8);
struct Unk_1518430_Local40_18;
struct Unk_1518430_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1518430_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1518430_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1518430_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1518430_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1518430_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2447498 {};
struct Unk_1518430_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1518430_Local40_18* vf3();
};
struct Unk_1518430_Self_60;
struct Unk_1518430_Self {
    u8 _0[0x60];
    Unk_1518430_Self_60* field_60;
    u8 _68[0x10];
    Unk_2447498* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1518430_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1518430_Self, field_78, 0x78);
struct Unk_1518430_Self_60 {
    u8 _0[0x60];
    Unk_1518430_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1518430_Self_60, field_60, 0x60);
struct Unk_1518430_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1518430_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_151b940_Self_30;
struct Unk_151b940_Self_50;
struct Unk_151b940_Self_70;
struct Unk_151b940_Self_90;
struct Unk_151b940_Self_b0;
struct Unk_151b940_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    Unk_151b940_Self_30* field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    Unk_151b940_Self_50* field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    Unk_151b940_Self_70* field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 _88[0x8];
    Unk_151b940_Self_90* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_151b940_Self_b0* field_b0;
    u8 _b8[0x8];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_151b940_Self, field_c0, 0xc0);
struct Unk_151b940_Self_30 {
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
};
struct Unk_151b940_Self_50 {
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
};
struct Unk_151b940_Self_70 {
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
};
struct Unk_151b940_Self_90 {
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
};
struct Unk_151b940_Self_b0 {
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
};
struct Unk_236d228 {
    ~Unk_236d228();
};
struct Unk_2447a88 {
    virtual ~Unk_2447a88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2447a88() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_2447ac8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2447ac8() {}
};
struct Unk_151bbf0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0xc0];
    u8 field_d0[0x8];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_151bbf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_151bbf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_151bbf0_Self, field_d8, 0xd8);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1515020(void*, u64, u64);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_e80580(u64, u32, u32);
extern u8 Unk_1f365a8;
extern u64 Unk_27f1ce8;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_151be30(void*, void*, u64, void*);

// 0x7101514d20
void Unk_1514d20(void* a0, u64 a1, u64 a2) {
    Unk_1514d20_Self* self = static_cast<Unk_1514d20_Self*>(a0);
    u32 v0;
    if (a2 == 0xa1a242644ca807a0) {
        v0 = 2;
    } else {
        if (a2 != 0x6aaae3c0dadfae30) {
            return;
        }
        v0 = 3;
    }
    self->field_5cc = v0;
}

// 0x7101515cc0
void Unk_1515cc0(void* a0, u32 a1) {
    Unk_1515cc0_Self* self = static_cast<Unk_1515cc0_Self*>(a0);
    Unk_1515cc0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1515cc0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_1515cc0_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1515cc0_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_1515cc0_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_1315b90(p1, 0, a1, 3, 0, 1);
    Unk_1515020(self, 0x5d564f3ac1732124, 0x7fa65d89ae9bc1fb);
    Unk_1315b90(p1, 0, 0x64 - a1, 3, 0, 1);
    Unk_1515020(self, 0x5d564f3ac1732124, 0xe3fccad780ab2140);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1515cc0_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7101516eb0
void Unk_1516eb0(void* a0, void* a1) {
    Unk_1516eb0_Self_0** self = static_cast<Unk_1516eb0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_1516eb0_Self_0* p0 = *self;
    u32 v1;
    if (v0 == 0) {
        v1 = 2;
    } else {
        if (v0 != 1) {
            return;
        }
        v1 = 3;
    }
    p0->field_90 = v1;
}

// 0x71015180b0
void Unk_15180b0(void* a0, void* a1) {
    Unk_15180b0_Self_0** self = static_cast<Unk_15180b0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_15180b0_Self_0* p0 = *self;
    u32 v1;
    if (v0 == 0) {
        v1 = 2;
    } else {
        if (v0 != 1) {
            return;
        }
        v1 = 3;
    }
    p0->field_90 = v1;
}

// 0x7101518430
Unk_1518430_Local40_18* Unk_1518430(void* a0) {
    Unk_1518430_Self* self = static_cast<Unk_1518430_Self*>(a0);
    Unk_1518430_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_1518430_Local40 l0;
    l0.field_0 = 0x1e5b5b2eb6bc8833;
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447498* r1 = p4->Unk_a7bb80<Unk_2447498>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1518430_Local40_18* p5 = l0.field_18;
    Unk_1518430_Local40_18* p6;
    if (p5 != nullptr) {
        Unk_1518430_Local40_18* r2 =
            reinterpret_cast<Unk_1518430_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
        p6 = r2;
    } else {
        p6 = p5;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        return p6;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), false, true);
    return reinterpret_cast<Unk_1518430_Local40_18*>(
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 0, 1));
}

// 0x710151a410
u64 Unk_151a410(u64) {
    return reinterpret_cast<u64>(&Unk_1f365a8);
}

// 0x710151b940
void Unk_151b940(void* a0) {
    Unk_151b940_Self* self = static_cast<Unk_151b940_Self*>(a0);
    new (self) Unk_2447a88;
    new (reinterpret_cast<u8*>(self) + 0x28) Unk_2447ac8;
    Unk_27f1ce8 = 0;
    if (self->field_40 != 0) {
        self->field_30->vf23();
    }
    if (self->field_60 != 0) {
        self->field_50->vf23();
    }
    if (self->field_80 != 0) {
        self->field_70->vf23();
    }
    if (self->field_a0 != 0) {
        self->field_90->vf23();
    }
    if (self->field_c0 != 0) {
        self->field_b0->vf23();
    }
    reinterpret_cast<Unk_236d228*>(self->field_28)->~Unk_236d228();
    new (self) Unk_23daca0;
}

// 0x710151bbf0
void Unk_151bbf0(void* a0, u64 a1) {
    Unk_151bbf0_Self* self = static_cast<Unk_151bbf0_Self*>(a0);
    if (a1 == 0 || self->field_d8 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l0;
    l0 = 0;
    Unk_151be30(self->field_d0, &l0, a1, self->field_8);
}
